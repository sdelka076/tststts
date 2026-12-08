//
// Group: sub_37EB60
// Total functions: 1
//

//----- (000000000037EB60) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_37EB60(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x19
  __int64 v5; // x24
  __int64 v6; // x25
  __int64 v7; // x27
  __int64 v8; // x30
  __int64 v9; // x8
  unsigned __int64 v10; // x9
  int v11; // w8
  int v12; // w8
  char v13; // w8
  int v14; // w8
  __int64 v15; // x8
  unsigned __int64 v16; // x9
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  unsigned __int64 v20; // x8
  __int64 v21; // x9
  bool v22; // w11
  bool v23; // w9
  char v24; // w8
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x9
  int v28; // w8
  char v29; // w8
  int v30; // w8
  int v31; // w8
  int v32; // w8
  __int64 v34; // x8
  __int64 v35; // x8

  *(v7 + 840) = v2;
  *(v7 + 824) = v3;
  *(v7 + 608) = v4 + 43936;
  *(v7 + 600) = v4 + 43872;
  if ( !*(v4 + 1224) )
  {
LABEL_51:
    v34 = 3;
    if ( *(v6 + 3588) )
      v34 = 1;
    *(v7 + 704) = v34;
    v35 = ~v34;
    v27 = (_sub_3828C8 & v35) - v3;
    if ( (_sub_3828C8 & v35) == 0 )
      v27 -= v3;
    return ((v27 + v3))();
  }
  *(v8 + 456) = 0;
  *(v8 + 448) = *(a2 + 16);
  v16 = *(v4 + 1224);
  if ( v16 > 0x3F )
  {
    *(v7 + 388) = 2;
    for ( *(v7 + 736) = 3; ; *(v7 + 736) = 4 )
    {
      v30 = *(v7 + 736);
      *(v7 + 744) = v30;
      if ( v30 - 1 >= 3 )
        break;
      v31 = *(v7 + 388);
      *(v7 + 592) = v31;
      if ( v31 == 1 )
        v32 = 2;
      else
        v32 = 1;
      *(v7 + 742) = v32 == 1;
    }
    v13 = *(v7 + 742);
    *(v7 + 743) = v13;
    if ( (v13 & 1) == 0 )
    {
      *(v6 + 3616) = 0;
      return ((((&off_38284C + &byte_4) ^ *(v6 + 3616)) + 2 * ((&off_38284C + &byte_4) & *(v6 + 3616))))();
    }
    *(v7 + 392) = v4 + 43944;
    v10 = *(v4 + 1224) - 64LL;
    *(v7 + 400) = v10;
    *(v7 + 416) = v10;
    *(v7 + 408) = v10 >> 6;
    *(v7 + 424) = v4 + 43945;
    *(v7 + 432) = v4 + 43946;
    *(v7 + 440) = v4 + 43947;
    *(v7 + 448) = v4 + 43948;
    *(v7 + 456) = v4 + 43949;
    *(v7 + 752) = v4 + 43950;
    *(v7 + 748) = 3;
    v28 = *(v7 + 748);
    *(v7 + 780) = v28;
    if ( v28 - 1 < 3 )
    {
      *(v7 + 464) = *(v7 + 752);
      *(v7 + 472) = v4 + 43951;
      *(v7 + 480) = v4 + 43945;
      *(v7 + 488) = v4 + 43946;
      *(v7 + 496) = v4 + 43947;
      *(v7 + 504) = v4 + 43948;
      v3 = v4 + 43949;
      *(v7 + 512) = v4 + 43949;
      *(v7 + 520) = v4 + 43950;
      *(v7 + 528) = v4 + 43951;
      *(v7 + 536) = v4 + 43936;
      *(v7 + 760) = v4 + 43872;
      v25 = 3;
      if ( *(v6 + 3612) )
        v25 = 1;
      *(v7 + 792) = v25;
      v26 = ~v25;
      v27 = (&loc_380C44 & v26) - v3;
      if ( (&loc_380C44 & v26) == 0 )
        v27 -= v3;
      return ((v27 + v3))();
    }
    *(v6 + 3560) = 0;
    return ((((&off_37EDC4 + &byte_4) ^ *(v6 + 3560)) + 2 * ((&off_37EDC4 + &byte_4) & *(v6 + 3560))))();
  }
  else
  {
    *(v7 + 656) = v5;
    *(v7 + 640) = v16;
    *(v7 + 624) = v5;
    *(v7 + 596) = 2;
    for ( *(v7 + 812) = 1; ; *(v7 + 812) = 2 )
    {
      v14 = *(v7 + 812);
      *(v7 + 820) = v14;
      if ( v14 != 1 )
        break;
      v11 = *(v7 + 596);
      *(v7 + 676) = v11;
      if ( v11 == 1 )
        v12 = 2;
      else
        v12 = 1;
      *(v7 + 818) = v12 == 1;
    }
    v24 = *(v7 + 818);
    *(v7 + 819) = v24;
    if ( (v24 & 1) == 0 )
    {
      v29 = *(v7 + 621);
      *(v7 + 623) = v29;
      if ( (v29 & 1) != 0 )
      {
        v9 = 0;
        if ( (*(v7 + 622) & 1) == 0 )
          JUMPOUT(0x380D0C);
        do
        {
          v3 = *(v7 + 624);
          *(v3 + v9) = *(v4 + 43872 + v9);
          ++v9;
        }
        while ( v9 != *(v7 + 640) );
      }
      else
      {
        v15 = 0;
        if ( (*(v7 + 622) & 1) == 0 )
        {
          v20 = *(v7 + 624);
          v21 = *(v7 + 640);
          v22 = v20 < *(v7 + 656) + v21 && *(v7 + 656) < v20 + v21;
          v23 = v20 < v4 + 43872 + v21 && v4 + 43872 < v20 + v21;
          v15 = 0;
          if ( !v22 && !v23 )
          {
            *(v6 + 3600) = 0;
            return ((((&off_37EF34 + &byte_4) ^ *(v6 + 3600)) + 2 * ((&off_37EF34 + &byte_4) & *(v6 + 3600))))();
          }
        }
        do
        {
          v3 = *(v7 + 624);
          *(v3 + v15) = *(v4 + 43872 + v15) ^ *(*(v7 + 656) + v15);
          ++v15;
        }
        while ( v15 != *(v7 + 640) );
      }
      goto LABEL_51;
    }
    v17 = 3;
    if ( *(v6 + 3788) )
      v17 = 1;
    *(v7 + 2552) = v17;
    v18 = ~v17;
    v19 = (&loc_37F0A0 & v18) - v5;
    if ( (&loc_37F0A0 & v18) == 0 )
      v19 -= v5;
    return ((v19 + v5))();
  }
}
// 37EB64: positive sp value 8 has been found
// 380D08: control flows out of bounds to 380D0C
// 37EB64: variable 'v2' is possibly undefined
// 37EB64: variable 'v7' is possibly undefined
// 37EB68: variable 'v3' is possibly undefined
// 37EB70: variable 'v4' is possibly undefined
// 382820: variable 'v6' is possibly undefined
// 37F038: variable 'v8' is possibly undefined
// 37ED14: variable 'v5' is possibly undefined
// 4: using guessed type char byte_4;
// 37EDC4: using guessed type _UNKNOWN *__ptr32 off_37EDC4;
// 37EF34: using guessed type _UNKNOWN *__ptr32 off_37EF34;
// 38284C: using guessed type _UNKNOWN *__ptr32 off_38284C;
