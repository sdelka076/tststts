//
// Group: shallowTextClone
// Total functions: 1
//

//----- (0000000000914E04) ----------------------------------------------------
_OWORD *__fastcall shallowTextClone(__int64 a1, unsigned __int64 a2, int *a3)
{
  _OWORD *v3; // x19
  int v4; // w21
  _OWORD *v7; // x0
  int v8; // w8
  int v9; // w8
  void *v10; // x22
  int v11; // w23
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x10
  unsigned __int64 v14; // x8
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x10
  unsigned __int64 v17; // x8
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x10
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x8
  unsigned __int64 v22; // x10
  unsigned __int64 v23; // x8
  unsigned __int64 v24; // x8
  unsigned __int64 v25; // x10
  unsigned __int64 v26; // x8

  if ( *a3 <= 0 )
  {
    v4 = *(a2 + 24);
    v7 = _utext_setup_58(a1, v4, a3);
    v8 = *a3;
    v3 = v7;
    if ( v8 > 0 )
      return v3;
    v9 = *(a2 + 12);
    v10 = *(v7 + 8);
    v11 = *(v7 + 1);
    if ( v9 > *(v7 + 3) )
      v9 = *(v7 + 3);
    __memcpy(v7, a2, v9);
    *(v3 + 8) = v10;
    *(v3 + 1) = v11;
    if ( v4 >= 1 )
      __memcpy(v10, *(a2 + 64), v4);
    v12 = *(v3 + 9);
    v13 = *(a2 + 64);
    if ( v12 < v13 || v12 >= v13 + *(a2 + 24) )
    {
      if ( v12 < a2 || v12 >= a2 + *(a2 + 12) )
      {
LABEL_15:
        v15 = *(v3 + 10);
        v16 = *(a2 + 64);
        if ( v15 < v16 || v15 >= v16 + *(a2 + 24) )
        {
          if ( v15 < a2 || v15 >= a2 + *(a2 + 12) )
          {
LABEL_22:
            v18 = *(v3 + 11);
            v19 = *(a2 + 64);
            if ( v18 < v19 || v18 >= v19 + *(a2 + 24) )
            {
              if ( v18 < a2 || v18 >= a2 + *(a2 + 12) )
              {
LABEL_29:
                v21 = *(v3 + 12);
                v22 = *(a2 + 64);
                if ( v21 < v22 || v21 >= v22 + *(a2 + 24) )
                {
                  if ( v21 < a2 || v21 >= a2 + *(a2 + 12) )
                  {
LABEL_36:
                    v24 = *(v3 + 6);
                    v25 = *(a2 + 64);
                    if ( v24 < v25 || v24 >= v25 + *(a2 + 24) )
                    {
                      if ( v24 < a2 || v24 >= a2 + *(a2 + 12) )
                        goto LABEL_43;
                      v26 = v3 + v24 - a2;
                    }
                    else
                    {
                      v26 = *(v3 + 8) + v24 - v25;
                    }
                    *(v3 + 6) = v26;
LABEL_43:
                    *(v3 + 2) &= ~0x20u;
                    return v3;
                  }
                  v23 = v3 + v21 - a2;
                }
                else
                {
                  v23 = *(v3 + 8) + v21 - v22;
                }
                *(v3 + 12) = v23;
                goto LABEL_36;
              }
              v20 = v3 + v18 - a2;
            }
            else
            {
              v20 = *(v3 + 8) + v18 - v19;
            }
            *(v3 + 11) = v20;
            goto LABEL_29;
          }
          v17 = v3 + v15 - a2;
        }
        else
        {
          v17 = *(v3 + 8) + v15 - v16;
        }
        *(v3 + 10) = v17;
        goto LABEL_22;
      }
      v14 = v3 + v12 - a2;
    }
    else
    {
      v14 = *(v3 + 8) + v12 - v13;
    }
    *(v3 + 9) = v14;
    goto LABEL_15;
  }
  return 0;
}
