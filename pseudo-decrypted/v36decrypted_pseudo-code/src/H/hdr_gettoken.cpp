//
// Group: hdr_gettoken
// Total functions: 1
//

//----- (000000000043CE58) ----------------------------------------------------
__int64 __fastcall hdr_gettoken(__int64 a1, __int64 a2)
{
  char v4; // w21
  __int64 v5; // x22

  v4 = get8(a1);
  v5 = 0;
  if ( !at_eof(a1) && v4 != 10 )
  {
    v5 = 0;
    while ( 1 )
    {
      *(a2 + v5) = v4;
      if ( v5 == 1022 )
        break;
      ++v5;
      v4 = get8(a1);
      if ( at_eof(a1) || v4 == 10 )
        goto LABEL_11;
    }
    v5 = 1023;
    while ( !at_eof(a1) && get8(a1) != 10 )
      ;
  }
LABEL_11:
  *(a2 + v5) = 0;
  return a2;
}
