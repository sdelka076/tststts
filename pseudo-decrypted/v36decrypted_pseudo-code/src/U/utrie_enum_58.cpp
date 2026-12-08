//
// Group: utrie_enum_58
// Total functions: 1
//

//----- (0000000000905214) ----------------------------------------------------
__int64 __fastcall _utrie_enum_58(
        __int64 result,
        __int64 (__fastcall *a2)(__int64 a1, unsigned int a2),
        unsigned __int8 (__fastcall *a3)(__int64, _QWORD, _QWORD, _QWORD),
        __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, unsigned int); // x9
  __int64 v5; // x26
  int v6; // w20
  __int64 v7; // x19
  unsigned int v8; // w23
  int v9; // w21
  unsigned int v10; // w24
  unsigned int v11; // w22
  int v12; // w25
  __int64 v13; // x8
  int v14; // w27
  __int64 v15; // x22
  __int64 v16; // x20
  __int64 v17; // x28
  __int64 v18; // x1
  unsigned int v19; // w0
  unsigned int v20; // w25
  bool v21; // zf
  int v22; // w21
  unsigned int v23; // w21
  unsigned int v24; // w19
  unsigned int v25; // w22
  __int64 v26; // x8
  int v27; // w26
  __int64 v28; // x8
  __int64 v29; // x0
  int v30; // w0
  __int64 v31; // x21
  __int64 v32; // x9
  __int64 v34; // x8
  int v35; // w27
  __int64 v36; // x22
  __int64 v37; // x20
  __int64 v38; // x28
  __int64 v39; // x1
  unsigned int v40; // w0
  unsigned int v41; // w25
  unsigned int v42; // w21
  unsigned int v43; // w19
  int v44; // [xsp+0h] [xbp-A0h]
  __int64 v45; // [xsp+8h] [xbp-98h]
  __int64 v46; // [xsp+10h] [xbp-90h]
  int v47; // [xsp+1Ch] [xbp-84h]
  __int64 v48; // [xsp+20h] [xbp-80h]
  unsigned int v49; // [xsp+28h] [xbp-78h]
  unsigned int v50; // [xsp+2Ch] [xbp-74h]
  unsigned int v51; // [xsp+2Ch] [xbp-74h]
  __int64 v53; // [xsp+38h] [xbp-68h]
  __int64 (__fastcall *v54)(__int64, unsigned int); // [xsp+40h] [xbp-60h]

  v46 = result;
  if ( result )
  {
    result = a3;
    if ( a3 )
    {
      v48 = *v46;
      if ( *v46 )
      {
        v4 = enumSameValue;
        v5 = *(v46 + 8);
        if ( a2 )
          v4 = a2;
        v54 = v4;
        v49 = v4(a4, *(v46 + 32));
        if ( v5 )
          v6 = 0;
        else
          v6 = *(v46 + 24);
        v7 = v48;
        v8 = v49;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = v6;
        v53 = v5;
        v47 = v6;
LABEL_13:
        if ( v11 == 56320 )
          v9 = 1760;
        while ( 1 )
        {
          v13 = *(v7 + 2LL * v9);
          v14 = 4 * v13;
          if ( 4 * v13 == v12 )
          {
            v11 += 32;
          }
          else
          {
            v50 = v11;
            if ( v14 == v6 )
            {
              if ( v8 == v49 )
              {
                LODWORD(result) = v10;
              }
              else
              {
                LODWORD(result) = v11;
                v12 = v6;
                if ( v10 < v11 )
                {
                  v12 = v47;
                  v21 = a3(a4, v10, v11, v8) == 0;
                  result = v11;
                  if ( v21 )
                    return result;
                }
              }
              v8 = v49;
              v7 = v48;
              v5 = v53;
              v10 = result;
              v11 += 32;
            }
            else
            {
              v15 = 0;
              v16 = v7 + 8 * v13;
              v17 = v5 + 16 * v13;
              if ( !v5 )
              {
LABEL_28:
                v18 = *(v16 + 2 * v15);
                goto LABEL_29;
              }
              while ( 1 )
              {
                v18 = *(v17 + 4 * v15);
LABEL_29:
                v19 = v54(a4, v18);
                if ( v19 != v8 )
                {
                  v20 = v19;
                  if ( v10 < (v50 + v15) )
                  {
                    result = (a3)(a4, v10, v50 + v15, v8);
                    if ( !result )
                      return result;
                  }
                  v10 = v50 + v15;
                  v5 = v53;
                  if ( v15 )
                    v14 = -1;
                  v8 = v20;
                }
                if ( ++v15 == 32 )
                  break;
                if ( !v5 )
                  goto LABEL_28;
              }
              v7 = v48;
              v12 = v14;
              v11 = v50 + 32;
            }
            v6 = v47;
          }
          ++v9;
          if ( v11 >= 0x10000 )
            break;
          if ( v11 != 55296 )
            goto LABEL_13;
          v9 = 2048;
        }
        v22 = 55296;
        do
        {
          v26 = 4LL * *(v7 + 2LL * (v22 >> 5));
          if ( v26 == v6 )
          {
            v27 = v22;
            if ( v8 == v49 )
            {
              v23 = v11;
              v24 = v10;
            }
            else
            {
              v23 = v11;
              v24 = v11;
              v12 = v6;
              if ( v10 < v11 )
              {
                v24 = v11;
                result = (a3)(a4, v10, v11, v8);
                v12 = v47;
                if ( !result )
                  return result;
              }
            }
            v25 = v23;
            v22 = v27 + 32;
            v8 = v49;
            v10 = v24;
            v7 = v48;
            v5 = v53;
            v6 = v47;
            v11 = v25 + 0x8000;
          }
          else
          {
            v28 = v26 + (v22 & 0x1F);
            if ( v5 )
              v29 = *(v5 + 4 * v28);
            else
              v29 = *(v7 + 2 * v28);
            v30 = (*(v46 + 16))(v29);
            v44 = v22;
            if ( v30 >= 1 )
            {
              v31 = v30;
              v32 = v30 + 31;
              v45 = v32;
              while ( 1 )
              {
                v34 = *(v7 + 2 * v31);
                v35 = 4 * v34;
                if ( 4 * v34 == v12 )
                {
                  v11 += 32;
                }
                else
                {
                  v51 = v11;
                  if ( v35 == v6 )
                  {
                    if ( v8 == v49 )
                    {
                      LODWORD(result) = v10;
                    }
                    else
                    {
                      LODWORD(result) = v11;
                      v12 = v6;
                      if ( v10 < v11 )
                      {
                        v12 = v47;
                        v21 = a3(a4, v10, v11, v8) == 0;
                        result = v11;
                        if ( v21 )
                          return result;
                      }
                    }
                    v8 = v49;
                    v7 = v48;
                    v5 = v53;
                    v10 = result;
                    v11 += 32;
                  }
                  else
                  {
                    v36 = 0;
                    v37 = v7 + 8 * v34;
                    v38 = v5 + 16 * v34;
                    if ( !v5 )
                    {
LABEL_67:
                      v39 = *(v37 + 2 * v36);
                      goto LABEL_68;
                    }
                    while ( 1 )
                    {
                      v39 = *(v38 + 4 * v36);
LABEL_68:
                      v40 = v54(a4, v39);
                      if ( v40 != v8 )
                      {
                        v41 = v40;
                        if ( v10 < (v51 + v36) )
                        {
                          result = (a3)(a4, v10, v51 + v36, v8);
                          if ( !result )
                            return result;
                        }
                        v10 = v51 + v36;
                        v5 = v53;
                        if ( v36 )
                          v35 = -1;
                        v8 = v41;
                      }
                      if ( ++v36 == 32 )
                        break;
                      if ( !v5 )
                        goto LABEL_67;
                    }
                    v7 = v48;
                    v12 = v35;
                    v11 = v51 + 32;
                  }
                  v6 = v47;
                  v32 = v45;
                }
                if ( v31++ >= v32 )
                  goto LABEL_82;
              }
            }
            if ( v8 == v49 )
            {
              v42 = v11;
              v43 = v10;
            }
            else
            {
              v42 = v11;
              v43 = v11;
              v12 = v6;
              if ( v10 < v11 )
              {
                v43 = v11;
                result = (a3)(a4, v10, v11, v8);
                v12 = v47;
                if ( !result )
                  return result;
              }
            }
            v8 = v49;
            v10 = v43;
            v7 = v48;
            v5 = v53;
            v6 = v47;
            v11 = v42 + 1024;
LABEL_82:
            v22 = v44 + 1;
          }
        }
        while ( v22 < 56320 );
        return (a3)(a4, v10, v11, v8);
      }
    }
  }
  return result;
}
