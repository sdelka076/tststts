//
// Group: SeqInStream_Read2
// Total functions: 1
//

//----- (000000000085DF1C) ----------------------------------------------------
__int64 __fastcall _SeqInStream_Read2(
        __int64 (__fastcall **a1)(_QWORD, __int64, __int64 *),
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v5; // x20
  unsigned int v8; // w0
  __int64 v10; // [xsp+8h] [xbp-28h] BYREF

  if ( a3 )
  {
    v5 = a3;
    while ( 1 )
    {
      v10 = v5;
      v8 = (*a1)(a1, a2, &v10);
      if ( v8 )
        break;
      if ( !v10 )
        return a4;
      v5 -= v10;
      a2 += v10;
      if ( !v5 )
        return 0;
    }
    return v8;
  }
  else
  {
    return 0;
  }
}
