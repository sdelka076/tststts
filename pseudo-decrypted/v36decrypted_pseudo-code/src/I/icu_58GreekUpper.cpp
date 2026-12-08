//
// Group: icu_58GreekUpper
// Total functions: 4
//

//----- (00000000002CBB64) ----------------------------------------------------
__int64 __fastcall icu_58::GreekUpper::toUpper(__int64 *a1, __int64 a2, int a3, __int64 a4, int a5, int *a6)
{
  __int64 *v9; // x23
  int v10; // w27
  bool v11; // w19
  int v12; // w28
  signed int v13; // w26
  __int64 v14; // x25
  int v15; // w8
  int TypeOrIgnorable_58; // w0
  bool v17; // w11
  int v18; // w19
  __int64 v19; // x8
  bool v20; // w10
  unsigned __int16 *v21; // x8
  unsigned int v22; // w24
  int v23; // w12
  int v24; // w23
  bool v25; // w26
  unsigned int DiacriticData; // w0
  char v27; // w8
  __int64 v28; // x26
  int v29; // w8
  int v30; // w0
  unsigned __int64 v31; // x1
  __int64 v32; // x19
  int v33; // w9
  unsigned __int16 *v34; // x8
  int v35; // w8
  __int64 v36; // x15
  __int16 *v37; // x9
  int v38; // w11
  unsigned int v39; // w10
  __int64 result; // x0
  __int64 v41; // x11
  __int64 v42; // x10
  __int64 v43; // x10
  __int16 v44; // t1
  __int64 v45; // x9
  __int64 v46; // x10
  __int16 v47; // w9
  _BOOL4 v48; // w8
  int v49; // w8
  bool v50; // cc
  __int128 *v51; // x13
  _OWORD *v52; // x12
  __int64 v53; // x14
  __int128 v54; // q0
  __int128 v55; // q1
  int v56; // w8
  __int64 v57; // [xsp+0h] [xbp-B0h]
  __int64 v58; // [xsp+8h] [xbp-A8h]
  bool v60; // [xsp+20h] [xbp-90h]
  int v61; // [xsp+24h] [xbp-8Ch]
  _BYTE *v62; // [xsp+28h] [xbp-88h]
  __int16 *v66; // [xsp+48h] [xbp-68h] BYREF
  int v67; // [xsp+54h] [xbp-5Ch] BYREF
  __int64 v68; // [xsp+58h] [xbp-58h]

  v68 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v67 = 4;
  if ( a5 >= 1 )
  {
    v62 = a1 + 2;
    v58 = a2 + 2;
    v9 = a1;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v57 = a2 + 16;
    while ( 1 )
    {
      v13 = *(a4 + 2LL * v12);
      v14 = v12 + 1LL;
      if ( v14 != a5 && (v13 & 0xFC00) == 0xD800 )
      {
        v15 = *(a4 + 2 * v14);
        if ( (v15 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v14) = v12 + 2;
          v13 = (v13 << 10) - 56613888 + v15;
        }
      }
      TypeOrIgnorable_58 = _ucase_getTypeOrIgnorable_58(*v9, v13);
      v17 = v11;
      v18 = v11;
      v19 = v13 - 880LL;
      if ( (TypeOrIgnorable_58 & 4) != 0 )
        v20 = v18;
      else
        v20 = TypeOrIgnorable_58 != 0;
      if ( v19 <= 0x1DB6 && (v13 - 1024) >> 8 >= 0x1B )
      {
        if ( v13 > 1023 )
        {
          if ( v13 >= 0x2000 )
          {
            if ( v13 == 8486 )
            {
              v22 = 5033;
              v23 = 937;
              if ( (v17 & 2) == 0 )
                goto LABEL_19;
LABEL_15:
              if ( (v22 & 0x1000) != 0 && (v23 == 933 || v23 == 921) )
                v22 |= 0x8000u;
              goto LABEL_19;
            }
          }
          else
          {
            v34 = &icu_58::GreekUpper::data1F00[v13 - 7936];
            v22 = *v34;
            if ( *v34 )
            {
LABEL_14:
              v23 = v22 & 0x3FF;
              if ( (v17 & 2) != 0 )
                goto LABEL_15;
LABEL_19:
              v24 = (v22 >> 13) & 1;
              v61 = v23;
              if ( v14 < a5 )
              {
                v25 = v20;
                v14 = v14;
                do
                {
                  DiacriticData = icu_58::GreekUpper::getDiacriticData(*(a4 + 2 * v14));
                  if ( !DiacriticData )
                    break;
                  ++v14;
                  v22 |= DiacriticData;
                  v24 += (DiacriticData >> 13) & 1;
                }
                while ( a5 != v14 );
                v23 = v61;
                v20 = v25;
              }
              if ( (v22 & 0xD000) == 0x5000 )
                v27 = v20 | 2;
              else
                v27 = v20;
              v60 = v27;
              if ( v23 != 919 || (v22 & 0x4000) == 0 || v24 | v18 )
                goto LABEL_87;
              v28 = *a1;
              v29 = v14;
              if ( v14 >= a5 )
                goto LABEL_93;
              while ( 1 )
              {
                v31 = *(a4 + 2LL * v29);
                v32 = v29 + 1LL;
                if ( v32 != a5 && (v31 & 0xFC00) == 0xD800 )
                {
                  v33 = *(a4 + 2 * v32);
                  if ( (v33 & 0xFC00) == 0xDC00 )
                  {
                    LODWORD(v32) = v29 + 2;
                    v31 = ((v31 << 10) - 56613888 + v33);
                  }
                }
                v30 = _ucase_getTypeOrIgnorable_58(v28, v31);
                v29 = v32;
                if ( (v30 & 4) == 0 )
                  break;
                if ( v32 >= a5 )
                  goto LABEL_93;
              }
              if ( !v30 )
              {
LABEL_93:
                if ( v12 == v14 )
                  v47 = 905;
                else
                  v47 = 919;
                v46 = a2;
                v11 = v60;
                v48 = v12 != v14;
LABEL_97:
                if ( v10 < a3 )
                  goto LABEL_98;
              }
              else
              {
LABEL_87:
                if ( (v22 & 0x8000) == 0 )
                {
                  v46 = a2;
                  v11 = v60;
                  v47 = v61;
                  v48 = 0;
                  goto LABEL_97;
                }
                v11 = v60;
                v47 = v61;
                v46 = a2;
                if ( v61 != 933 )
                {
                  if ( v61 == 921 )
                  {
                    v22 = 0;
                    v48 = 0;
                    v47 = 938;
                    if ( v10 >= a3 )
                      goto LABEL_100;
                  }
                  else
                  {
                    v48 = 0;
                    if ( v10 >= a3 )
                      goto LABEL_100;
                  }
LABEL_98:
                  *(v46 + 2LL * v10) = v47;
LABEL_101:
                  result = v10 + 1LL;
                  if ( (result & 0x80000000) == 0 && (v22 & 0x18000) != 0 )
                  {
                    if ( result >= a3 )
                    {
                      if ( v10 == 2147483646 )
                        goto LABEL_133;
                    }
                    else
                    {
                      *(v46 + 2 * result) = 776;
                    }
                    result = (v10 + 2);
                  }
                  if ( v48 && (result & 0x80000000) == 0 )
                  {
                    if ( result >= a3 )
                    {
                      if ( result == 0x7FFFFFFF )
                        goto LABEL_133;
                    }
                    else
                    {
                      *(v46 + 2LL * result) = 769;
                    }
                    result = (result + 1);
                  }
                  if ( (result & 0x80000000) == 0 )
                  {
                    v49 = v24 - 1;
                    if ( v24 >= 1 )
                    {
                      result = result;
                      do
                      {
                        if ( result >= a3 )
                        {
                          if ( result == 0x7FFFFFFF )
                            goto LABEL_133;
                        }
                        else
                        {
                          *(v46 + 2 * result) = 921;
                        }
                        v50 = result++ < -1;
                        if ( v50 )
                          break;
                        v50 = v49-- <= 0;
                      }
                      while ( !v50 );
                    }
                  }
                  goto LABEL_122;
                }
                v22 = 0;
                v48 = 0;
                v47 = 939;
                if ( v10 < a3 )
                  goto LABEL_98;
              }
LABEL_100:
              if ( v10 == 0x7FFFFFFF )
                goto LABEL_133;
              goto LABEL_101;
            }
          }
        }
        else
        {
          v21 = &icu_58::GreekUpper::data0370[v19];
          v22 = *v21;
          if ( *v21 )
            goto LABEL_14;
        }
      }
      v11 = v20;
      v35 = _ucase_toFullUpper_58(*v9, v13, 0, 0, &v66, v62, &v67);
      if ( v10 >= a3 )
      {
        v37 = v66;
        v36 = a2;
        if ( v35 < 0 )
        {
          v39 = ~v35;
LABEL_60:
          if ( v35 > 0xFFFEFFFF )
            v35 = 1;
          else
            v35 = 2;
          goto LABEL_63;
        }
        if ( v35 < 32 )
          goto LABEL_54;
      }
      else
      {
        v36 = a2;
        if ( v35 < 0 )
        {
          v39 = ~v35;
          if ( v35 > -65537 )
          {
            LOWORD(v35) = ~v35;
LABEL_57:
            result = (v10 + 1);
            *(a2 + 2LL * v10) = v35;
            goto LABEL_123;
          }
          v37 = v66;
          goto LABEL_60;
        }
        if ( (v35 - 32) >> 5 < 0x7FF )
          goto LABEL_57;
        v37 = v66;
        if ( v35 < 32 )
        {
LABEL_54:
          v39 = -1;
          goto LABEL_63;
        }
      }
      if ( v35 < 0x10000 )
        v38 = 1;
      else
        v38 = 2;
      v39 = v35;
      v35 = v38;
LABEL_63:
      if ( v35 > 0x7FFFFFFF - v10 )
        goto LABEL_133;
      if ( v10 >= a3 )
      {
        result = (v35 + v10);
        if ( (result & 0x80000000) != 0 )
          goto LABEL_133;
        goto LABEL_123;
      }
      if ( (v39 & 0x80000000) == 0 )
      {
        if ( HIWORD(v39) )
        {
          if ( HIWORD(v39) > 0x10u || (v45 = v10 + 1LL, v45 >= a3) )
          {
            result = (v35 + v10);
            if ( (result & 0x80000000) != 0 )
              goto LABEL_133;
          }
          else
          {
            *(v36 + 2LL * v10) = (v39 >> 10) - 10304;
            result = (v10 + 2);
            *(v36 + 2 * v45) = v39 & 0x3FF | 0xDC00;
            if ( (result & 0x80000000) != 0 )
              goto LABEL_133;
          }
        }
        else
        {
          result = (v10 + 1);
          *(v36 + 2LL * v10) = v39;
          if ( (result & 0x80000000) != 0 )
            goto LABEL_133;
        }
        goto LABEL_123;
      }
      result = (v35 + v10);
      if ( result > a3 )
        goto LABEL_122;
      v41 = (v35 - 1);
      if ( v35 >= 1 )
      {
        v42 = v41 + 1;
        if ( (v41 + 1) < 0x10 || v36 + 2LL * v10 < &v37[v41 + 1] && v37 < v58 + 2 * (v10 + v41) )
        {
          result = v10;
          goto LABEL_77;
        }
        v51 = (v37 + 8);
        result = (v42 & 0x1FFFFFFF0LL) + v10;
        v35 -= v42 & 0xFFFFFFF0;
        v37 += v42 & 0x1FFFFFFF0LL;
        v52 = (v57 + 2LL * v10);
        v53 = v42 & 0x1FFFFFFF0LL;
        do
        {
          v54 = *(v51 - 1);
          v55 = *v51;
          v53 -= 16;
          v51 += 2;
          *(v52 - 1) = v54;
          *v52 = v55;
          v52 += 2;
        }
        while ( v53 );
        if ( v42 != (v42 & 0x1FFFFFFF0LL) )
        {
LABEL_77:
          v43 = result;
          do
          {
            v44 = *v37++;
            result = v43 + 1;
            --v35;
            *(v36 + 2 * v43++) = v44;
          }
          while ( v35 > 0 );
        }
LABEL_122:
        if ( (result & 0x80000000) != 0 )
          goto LABEL_133;
        goto LABEL_123;
      }
      result = v10;
      if ( v10 < 0 )
      {
LABEL_133:
        result = 0;
        v56 = 8;
        goto LABEL_137;
      }
LABEL_123:
      v9 = a1;
      v10 = result;
      v12 = v14;
      if ( v14 >= a5 )
        goto LABEL_135;
    }
  }
  result = 0;
LABEL_135:
  if ( result > a3 )
  {
    v56 = 15;
LABEL_137:
    *a6 = v56;
  }
  return result;
}
// D8A9C0: using guessed type unsigned __int16 icu_58::GreekUpper::data1F00[256];
// DDBD32: using guessed type unsigned __int16 icu_58::GreekUpper::data0370[144];

//----- (0000000000408B1C) ----------------------------------------------------
__int64 __fastcall icu_58::GreekUpper::getLetterData(int a1)
{
  unsigned int v1; // w8

  v1 = 0;
  if ( (a1 - 880) <= 0x1DB6 && (a1 - 1024) >> 8 >= 0x1B )
  {
    if ( a1 <= 1023 )
      return icu_58::GreekUpper::data0370[a1 - 880];
    if ( a1 < 0x2000 )
      return icu_58::GreekUpper::data1F00[a1 - 7936];
    if ( a1 == 8486 )
      return 5033;
    else
      return 0;
  }
  return v1;
}
// D8A9C0: using guessed type unsigned __int16 icu_58::GreekUpper::data1F00[256];
// DDBD32: using guessed type unsigned __int16 icu_58::GreekUpper::data0370[144];

//----- (000000000041F280) ----------------------------------------------------
bool __fastcall icu_58::GreekUpper::isFollowedByCasedLetter(__int64 a1, __int64 a2, int a3, int a4)
{
  int TypeOrIgnorable_58; // w0
  unsigned __int64 v8; // x1
  __int64 v9; // x25
  int v10; // w8

  if ( a3 >= a4 )
    return 0;
  while ( 1 )
  {
    v8 = *(a2 + 2LL * a3);
    v9 = a3 + 1LL;
    if ( v9 != a4 && (v8 & 0xFC00) == 0xD800 )
    {
      v10 = *(a2 + 2 * v9);
      if ( (v10 & 0xFC00) == 0xDC00 )
      {
        LODWORD(v9) = a3 + 2;
        v8 = (v10 + (v8 << 10) - 56613888);
      }
    }
    TypeOrIgnorable_58 = _ucase_getTypeOrIgnorable_58(a1, v8);
    a3 = v9;
    if ( (TypeOrIgnorable_58 & 4) == 0 )
      break;
    if ( v9 >= a4 )
      return 0;
  }
  return TypeOrIgnorable_58 != 0;
}

//----- (000000000042AFF4) ----------------------------------------------------
__int64 __fastcall icu_58::GreekUpper::getDiacriticData(int a1)
{
  int v1; // w8
  __int64 result; // x0

  v1 = a1 - 768;
  result = 0x4000;
  switch ( v1 )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 17:
    case 66:
      return result;
    case 4:
    case 6:
    case 19:
    case 20:
    case 67:
      result = 0x20000;
      break;
    case 8:
      result = 0x10000;
      break;
    case 68:
      result = 81920;
      break;
    case 69:
      result = 0x2000;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
