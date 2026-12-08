//
// Group: lzhamlzcompressorstate_base
// Total functions: 1
//

//----- (0000000000582908) ----------------------------------------------------
__int64 __fastcall lzham::lzcompressor::state_base::partial_advance(__int64 result, _DWORD *a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x9
  unsigned int v5; // w10
  int v6; // w9
  unsigned int v7; // w8
  int v8; // w9
  int v9; // w8
  int v10; // w9
  unsigned int v11; // w8

  v2 = a2[1];
  if ( v2 )
  {
    v3 = a2[2];
    if ( (v3 & 0x80000000) == 0 )
    {
      v4 = *(result + 8);
      v5 = *(result + 4);
      *(result + 20) = *(result + 16);
      *(result + 12) = v4;
      if ( v5 >= 7 )
        v6 = 10;
      else
        v6 = 7;
      *(result + 8) = a2[2];
      goto LABEL_7;
    }
    switch ( v3 )
    {
      case -3:
        v10 = *(result + 16);
        *(result + 12) = *(result + 8);
        *(result + 8) = v10;
        break;
      case -2:
        *(result + 8) = vrev64_s32(*(result + 8));
        break;
      case -1:
        if ( v2 == 1 )
          v8 = 9;
        else
          v8 = 8;
        if ( *(result + 4) >= 7u )
          v9 = 11;
        else
          v9 = v8;
        goto LABEL_27;
      default:
        *(result + 8) = vextq_s8(*(result + 8), *(result + 8), 0xCu);
        break;
    }
    if ( *(result + 4) >= 7u )
      v9 = 11;
    else
      v9 = 8;
  }
  else
  {
    v7 = *(result + 4);
    v6 = v7 - 3;
    if ( v7 <= 3 )
    {
      *(result + 4) = 0;
      goto LABEL_28;
    }
    if ( v7 <= 9 )
    {
LABEL_7:
      *(result + 4) = v6;
      goto LABEL_28;
    }
    v9 = v7 - 6;
  }
LABEL_27:
  *(result + 4) = v9;
LABEL_28:
  v11 = a2[1];
  if ( v11 <= 1 )
    v11 = 1;
  *result = v11 + *a2;
  return result;
}
