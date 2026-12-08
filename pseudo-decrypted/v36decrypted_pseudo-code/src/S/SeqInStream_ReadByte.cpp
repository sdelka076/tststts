//
// Group: SeqInStream_ReadByte
// Total functions: 1
//

//----- (000000000040627C) ----------------------------------------------------
__int64 __fastcall _SeqInStream_ReadByte(__int64 (__fastcall **a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  __int64 result; // x0
  __int64 v3; // [xsp+8h] [xbp-8h] BYREF

  v3 = 1;
  result = (*a1)(a1, a2, &v3);
  if ( !result )
  {
    if ( v3 == 1 )
      return 0;
    else
      return 6;
  }
  return result;
}
