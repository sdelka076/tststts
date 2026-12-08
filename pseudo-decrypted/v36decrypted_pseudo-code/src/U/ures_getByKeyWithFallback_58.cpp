//
// Group: ures_getByKeyWithFallback_58
// Total functions: 1
//

//----- (0000000000563100) ----------------------------------------------------
_QWORD *__fastcall _ures_getByKeyWithFallback_58(__int64 a1, char *a2, _QWORD *a3, int *a4)
{
  unsigned int v7; // w24
  const char *v8; // x26
  __int64 TableItemByKey_58; // x0
  unsigned int v10; // w25
  __int64 v11; // x24
  __int64 inited; // x20
  _QWORD *v13; // x23
  char *v14; // x25
  char v15; // w8
  unsigned int v16; // w9
  char *v17; // x0
  char *v18; // x26
  const char *v19; // x25
  int v20; // w26
  __int64 v21; // x24
  unsigned int v22; // w27
  unsigned int v23; // w28
  int v25; // w21
  const char *v26; // x22
  const char *Default_58; // x0
  int v28; // w8
  _QWORD *v29; // [xsp+8h] [xbp-138h]
  char *v30; // [xsp+10h] [xbp-130h]
  char *v31; // [xsp+10h] [xbp-130h]
  const char *v32; // [xsp+18h] [xbp-128h] BYREF
  int v33; // [xsp+24h] [xbp-11Ch] BYREF
  const char *v34; // [xsp+28h] [xbp-118h] BYREF
  char *v35; // [xsp+30h] [xbp-110h] BYREF
  int v36; // [xsp+3Ch] [xbp-104h] BYREF
  const char *v37; // [xsp+40h] [xbp-100h] BYREF
  int v38; // [xsp+48h] [xbp-F8h]
  void *p; // [xsp+50h] [xbp-F0h] BYREF
  int v40; // [xsp+58h] [xbp-E8h]
  __int16 v41; // [xsp+5Ch] [xbp-E4h] BYREF
  int v42; // [xsp+88h] [xbp-B8h]
  const char *v43; // [xsp+90h] [xbp-B0h] BYREF
  int v44; // [xsp+98h] [xbp-A8h]
  char *v45; // [xsp+A0h] [xbp-A0h] BYREF
  int v46; // [xsp+A8h] [xbp-98h]
  __int16 v47; // [xsp+ACh] [xbp-94h] BYREF
  int v48; // [xsp+D8h] [xbp-68h]
  __int64 v49; // [xsp+E0h] [xbp-60h]

  v49 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a4 && *a4 <= 0 )
  {
    if ( a1 )
    {
      v7 = *(a1 + 172);
      if ( v7 >> 28 > 5 || ((1 << (v7 >> 28)) & 0x34) == 0 )
      {
        v13 = 0;
        *a4 = 17;
        goto LABEL_44;
      }
      v8 = a2;
      v47 = 0;
      v48 = 0;
      v46 = 40;
      v45 = &v47 + 1;
      v36 = 0;
      icu_58::StringPiece::StringPiece(&v43, a2);
      TableItemByKey_58 = icu_58::CharString::append(&v45, v43, v44, &v36);
      if ( v36 <= 0 )
      {
        v14 = v45;
        v30 = v8;
        v15 = *v45;
        if ( v7 != -1 && *v45 )
        {
          do
          {
            v16 = v7 >> 28;
            if ( (v7 >> 28 > 5 || ((1 << v16) & 0x34) == 0) && (v16 | 1) != 9 )
              break;
            v17 = __strchr(v14, 47);
            if ( v17 )
            {
              *v17 = 0;
              v18 = v17 + 1;
            }
            else
            {
              v18 = &v14[__strlen(v14)];
            }
            v35 = v14;
            TableItemByKey_58 = _res_getTableItemByKey_58(a1 + 40, v7, &v33, &v35);
            v15 = *v18;
            v7 = TableItemByKey_58;
            if ( TableItemByKey_58 == -1 )
              break;
            v14 = v18;
          }
          while ( *v18 );
        }
        v8 = v30;
        if ( v15 )
          v10 = -1;
        else
          v10 = v7;
        if ( !v47 )
        {
LABEL_9:
          v34 = v8;
          v11 = *(a1 + 8);
          if ( v10 != -1 )
          {
            inited = init_resb_result((a1 + 40), v10, v8, 0xFFFFFFFF, *(a1 + 8), a1, 0, a3, a4);
            v13 = 0;
LABEL_11:
            a3 = inited;
LABEL_44:
            _ures_close_58(v13);
            return a3;
          }
          v29 = a3;
          v31 = v8;
          v41 = 0;
          v42 = 0;
          v32 = 0;
          v40 = 40;
          p = &v41 + 1;
          v19 = *(a1 + 32);
          v20 = *(a1 + 168);
          v13 = 0;
          v21 = *(v11 + 16);
          if ( v21 )
          {
            while ( 1 )
            {
              if ( !*(v21 + 112) )
              {
                v23 = *(v21 + 72);
                v42 = 0;
                *p = 0;
                if ( v20 >= 1 )
                  icu_58::CharString::append(&p, v19, v20, a4);
                icu_58::StringPiece::StringPiece(&v37, v31);
                icu_58::CharString::append(&p, v37, v38, a4);
                if ( *a4 < 1 )
                {
                  v34 = v31;
                  v32 = p;
                  while ( 1 )
                  {
                    TableItemByKey_58 = _res_findResource_58(v21 + 40, v23, &v32, &v34);
                    v22 = TableItemByKey_58;
                    if ( TableItemByKey_58 >> 28 == 3 && *v32 )
                    {
                      TableItemByKey_58 = init_resb_result(
                                            (v21 + 40),
                                            TableItemByKey_58,
                                            0,
                                            0xFFFFFFFF,
                                            v21,
                                            a1,
                                            0,
                                            v13,
                                            a4);
                      v13 = TableItemByKey_58;
                      if ( !TableItemByKey_58 )
                        goto LABEL_31;
                      v21 = *(TableItemByKey_58 + 8);
                      v20 = *(TableItemByKey_58 + 168);
                      v23 = *(TableItemByKey_58 + 172);
                      v19 = *(TableItemByKey_58 + 32);
                    }
                    if ( !*v32 )
                      goto LABEL_31;
                  }
                }
                _ures_close_58(v13);
                v25 = 1;
                goto LABEL_52;
              }
              v22 = -1;
LABEL_31:
              if ( v22 != -1 )
                break;
              v21 = *(v21 + 16);
              if ( !v21 )
                goto LABEL_46;
            }
            v26 = *v21;
            Default_58 = _uloc_getDefault_58(TableItemByKey_58);
            if ( !__strcmp(v26, Default_58) )
            {
              v28 = -127;
            }
            else if ( !__strcmp(*v21, "root") )
            {
              v28 = -127;
            }
            else
            {
              v28 = -128;
            }
            *a4 = v28;
            a3 = v29;
            inited = init_resb_result((v21 + 40), v22, v31, 0xFFFFFFFF, v21, a1, 0, v29, a4);
            v25 = 0;
            if ( !v41 )
              goto LABEL_57;
          }
          else
          {
LABEL_46:
            v25 = 0;
            *a4 = 2;
LABEL_52:
            inited = a3;
            if ( !v41 )
            {
LABEL_57:
              if ( v25 )
                return a3;
              goto LABEL_11;
            }
          }
          _uprv_free_58(p);
          goto LABEL_57;
        }
      }
      else
      {
        v10 = -1;
        if ( !v47 )
          goto LABEL_9;
      }
      _uprv_free_58(v45);
      goto LABEL_9;
    }
    *a4 = 1;
  }
  return a3;
}
// 563484: variable 'TableItemByKey_58' is possibly undefined
// 495BBC: using guessed type __int64 __fastcall _uloc_getDefault_58(_QWORD);
