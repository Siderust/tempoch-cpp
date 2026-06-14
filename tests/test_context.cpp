#include <gtest/gtest.h>
#include <tempoch/tempoch.hpp>

using namespace tempoch;

TEST(FfiCore, CheckStatusTranslatesKnownErrors) {
  EXPECT_NO_THROW(check_status(TEMPOCH_STATUS_T_OK, "ok"));
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_NULL_POINTER, "op"), NullPointerError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_UTC_CONVERSION_FAILED, "op"), UtcConversionError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_INVALID_PERIOD, "op"), InvalidPeriodError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_NO_INTERSECTION, "op"), NoIntersectionError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_INVALID_SCALE_ID, "op"), InvalidScaleIdError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_INVALID_DURATION_UNIT, "op"),
               InvalidDurationUnitError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_CONVERSION_FAILED, "op"), ConversionFailedError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_INVALID_FORMAT_ID, "op"), InvalidFormatIdError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_INTERNAL_PANIC, "op"), InternalPanicError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_UT1_HORIZON_EXCEEDED, "op"),
               Ut1HorizonExceededError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_PERIOD_LIST_UNSORTED, "op"),
               PeriodListUnsortedError);
  EXPECT_THROW(check_status(TEMPOCH_STATUS_T_PERIOD_LIST_OVERLAPPING, "op"),
               PeriodListOverlappingError);

  const auto unknown_status =
      static_cast<tempoch_status_t>(9999); // NOLINT(clang-analyzer-optin.core.EnumCastOutOfRange)
  EXPECT_THROW(check_status(unknown_status, "op"), TempochException);
}
