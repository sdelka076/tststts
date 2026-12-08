//
// Group: u_strFromUTF8Lenient_58
// Total functions: 1
//

//----- (00000000003B4774) ----------------------------------------------------
unsigned __int64 __fastcall _u_strFromUTF8Lenient_58(
        unsigned __int64 a1,
        int a2,
        _DWORD *a3,
        unsigned __int8 *a4,
        int a5,
        int *a6)
{
  unsigned __int64 v6; // x19
  int v7; // w8
  unsigned __int8 *v9; // x9
  int v10; // w15
  unsigned __int64 v11; // x10
  int v12; // w9
  _WORD *v13; // x8
  unsigned int v14; // w9
  int v15; // w15
  unsigned int v16; // w9
  unsigned __int64 v17; // x11
  unsigned int v18; // w15
  unsigned __int8 *v19; // x16
  __int16 v20; // w16
  __int16 v21; // w16
  __int16 v22; // w17
  unsigned int v23; // w15
  unsigned int v24; // w14
  unsigned __int8 *v25; // x15
  __int16 v26; // w15
  __int64 v27; // x15
  __int16 v28; // w15
  __int16 v29; // w16
  unsigned int v30; // w14
  unsigned __int8 *v31; // x9
  int v33; // w10
  __int64 v34; // x11
  unsigned int v35; // w8

  if ( !a6 || *a6 > 0 )
    return 0;
  if ( a2 < 0 || a5 < -1 || a4 == 0 && a5 != 0 || (v6 = a1) == 0 && a2 >= 1 )
  {
    v7 = 1;
LABEL_10:
    v6 = 0;
    *a6 = v7;
    return v6;
  }
  if ( (a5 & 0x80000000) == 0 )
  {
    if ( a4 )
      v9 = &a4[a5];
    else
      v9 = 0;
    if ( a2 >= a5 )
    {
      if ( v9 - a4 < 4 )
      {
        v13 = a1;
      }
      else
      {
        v17 = (v9 - 3);
        v13 = a1;
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v19 = a4 + 1;
                v18 = *a4;
                if ( v18 > 0xBF )
                  break;
                *v13++ = v18;
                ++a4;
                if ( v19 >= v17 )
                  goto LABEL_56;
              }
              if ( v18 > 0xDF )
                break;
              v20 = a4[1];
              a4 += 2;
              *v13++ = v20 + (v18 << 6) - 12416;
              if ( a4 >= v17 )
                goto LABEL_56;
            }
            if ( v18 > 0xEF )
              break;
            v21 = a4[1];
            v22 = a4[2];
            a4 += 3;
            *v13++ = (v21 << 6) + (v18 << 12) + v22 - 8320;
            if ( a4 >= v17 )
              goto LABEL_56;
          }
          v23 = (v18 << 18) - 63447168 + (a4[1] << 12) + (a4[2] << 6) + a4[3];
          a4 += 4;
          *v13 = (v23 >> 10) - 10304;
          v13[1] = v23 & 0x3FF | 0xDC00;
          v13 += 2;
        }
        while ( a4 < v17 );
      }
LABEL_56:
      if ( a4 >= v9 )
      {
LABEL_70:
        v12 = 0;
      }
      else
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v25 = a4 + 1;
                v24 = *a4;
                if ( v24 > 0xBF )
                  break;
                *v13++ = v24;
                ++a4;
                if ( v25 >= v9 )
                  goto LABEL_70;
              }
              if ( v24 > 0xDF )
                break;
              if ( v25 >= v9 )
                goto LABEL_79;
              v26 = a4[1];
              a4 += 2;
              *v13++ = v26 + (v24 << 6) - 12416;
              if ( a4 >= v9 )
                goto LABEL_70;
            }
            v27 = v9 - v25;
            if ( v24 > 0xEF )
              break;
            if ( v27 < 2 )
              goto LABEL_79;
            v28 = a4[1];
            v29 = a4[2];
            a4 += 6;
            *v13++ = (v28 << 6) + (v24 << 12) + v29 - 8320;
            if ( a4 >= v9 )
              goto LABEL_70;
          }
          if ( v27 < 3 )
            break;
          v30 = (v24 << 18) - 63447168 + (a4[1] << 12) + (a4[2] << 6) + a4[3];
          *v13 = (v30 >> 10) - 10304;
          v13[1] = v30 & 0x3FF | 0xDC00;
          v13 += 2;
          a4 += 8;
          if ( a4 >= v9 )
            goto LABEL_70;
        }
LABEL_79:
        v12 = 0;
        *v13++ = -3;
      }
      goto LABEL_97;
    }
    if ( a3 )
      *a3 = a5;
    v7 = 15;
    goto LABEL_10;
  }
  v10 = *a4;
  if ( a1 )
    v11 = a1 + 2LL * a2;
  else
    v11 = 0;
  v12 = 0;
  if ( v11 <= a1 )
  {
    v13 = a1;
    if ( *a4 )
      goto LABEL_84;
    goto LABEL_97;
  }
  if ( *a4 )
  {
    v13 = a1;
    while ( 1 )
    {
      v14 = v10;
      if ( v10 > 0xBFu )
      {
        if ( v10 > 0xDFu )
        {
          v15 = a4[1];
          if ( v14 > 0xEF )
          {
            if ( !a4[1] || !a4[2] || !a4[3] )
            {
LABEL_76:
              *v13 = -3;
              v31 = a4 + 1;
              while ( *v31++ )
                ;
              v12 = 0;
              ++v13;
              goto LABEL_97;
            }
            v16 = (v14 << 18) - 63447168 + (v15 << 12) + (a4[2] << 6) + a4[3];
            *v13 = (v16 >> 10) - 10304;
            a4 += 4;
            if ( (v13 + 1) >= v11 )
            {
              LOBYTE(v10) = *a4;
              v12 = 1;
              ++v13;
              if ( *a4 )
              {
                while ( 1 )
                {
LABEL_84:
                  if ( v10 <= 0xBFu )
                  {
                    v33 = 1;
                    v34 = 1;
                  }
                  else if ( v10 > 0xDFu )
                  {
                    if ( v10 > 0xEFu )
                    {
                      if ( !a4[1] || !a4[2] || !a4[3] )
                      {
LABEL_96:
                        ++v12;
                        goto LABEL_97;
                      }
                      v33 = 2;
                      v34 = 4;
                    }
                    else
                    {
                      if ( !a4[1] || !a4[2] )
                        goto LABEL_96;
                      v33 = 1;
                      v34 = 3;
                    }
                  }
                  else
                  {
                    if ( !a4[1] )
                      goto LABEL_96;
                    v33 = 1;
                    v34 = 2;
                  }
                  a4 += v34;
                  LOBYTE(v10) = *a4;
                  v12 += v33;
                  if ( !*a4 )
                    goto LABEL_97;
                }
              }
              goto LABEL_97;
            }
            v13[1] = v16 & 0x3FF | 0xDC00;
            v13 += 2;
          }
          else
          {
            if ( !a4[1] || !a4[2] )
              goto LABEL_76;
            *v13++ = (v15 << 6) + (v14 << 12) + a4[2] - 8320;
            a4 += 3;
          }
        }
        else
        {
          if ( !a4[1] )
            goto LABEL_76;
          *v13++ = a4[1] + (v10 << 6) - 12416;
          a4 += 2;
        }
      }
      else
      {
        *v13++ = v10;
        ++a4;
      }
      v10 = *a4;
      v12 = 0;
      if ( v13 >= v11 || !*a4 )
        goto LABEL_74;
    }
  }
  v13 = a1;
LABEL_74:
  if ( v10 )
    goto LABEL_84;
LABEL_97:
  v35 = v12 + ((v13 - a1) >> 1);
  if ( a3 )
    *a3 = v35;
  _u_terminateUChars_58(a1, a2, v35, a6);
  return v6;
}
