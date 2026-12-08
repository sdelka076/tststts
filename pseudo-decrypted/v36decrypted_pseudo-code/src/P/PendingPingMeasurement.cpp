//
// Group: PendingPingMeasurement
// Total functions: 1
//

//----- (00000000001BF958) ----------------------------------------------------
__int64 __fastcall PendingPingMeasurement::onResponse(__int64 result, __int64 a2)
{
  __int64 v2; // x19

  if ( !*(result + 16) )
  {
    v2 = result;
    if ( *(a2 + 148) >= *result )
    {
      result = xTimer::getNativeTime();
      *(v2 + 16) = result;
    }
  }
  return result;
}
