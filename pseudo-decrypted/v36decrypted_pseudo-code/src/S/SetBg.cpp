//
// Group: SetBg
// Total functions: 1
//

//----- (00000000009E223C) ----------------------------------------------------
__int64 __fastcall SetBg::handle(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  int v3; // w1

  v2 = *(a2 + 16);
  v3 = LogicData::getInstanceID(*(*(a2 + 24) + 8LL)) & 1;
  return MovieClip::gotoAndStopFrameIndex(v2, v3);
}
