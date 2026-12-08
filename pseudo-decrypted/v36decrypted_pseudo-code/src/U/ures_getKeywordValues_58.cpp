//
// Group: ures_getKeywordValues_58
// Total functions: 1
//

//----- (00000000006ECC00) ----------------------------------------------------
_QWORD *__fastcall _ures_getKeywordValues_58(const char *a1, const char *a2, int *a3)
{
  void **v6; // x0
  void **v8; // x22
  __int64 _58; // x0
  char *v10; // x2
  int v11; // w27
  char *v12; // x25
  const char **NextResource_58; // x0
  const char *v14; // x26
  __int64 v15; // x28
  const char **v16; // x20
  int v17; // w0
  __int64 v18; // x20
  char *v19; // x0
  int v20; // [xsp+10h] [xbp-1A10h]
  int v21; // [xsp+18h] [xbp-1A08h] BYREF
  _BYTE v22[4]; // [xsp+1Ch] [xbp-1A04h] BYREF
  _OWORD v23[12]; // [xsp+20h] [xbp-1A00h] BYREF
  __int64 v24; // [xsp+E0h] [xbp-1940h]
  _QWORD p[25]; // [xsp+F0h] [xbp-1930h] BYREF
  _QWORD v26[512]; // [xsp+1B8h] [xbp-1868h] BYREF
  _WORD v27[1024]; // [xsp+11B8h] [xbp-868h] BYREF
  __int64 v28; // [xsp+19B8h] [xbp-68h]

  v28 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memset(p, 0, sizeof(p));
  memset(v23, 0, sizeof(v23));
  v24 = 0;
  v6 = _ures_openAvailableLocales_58(a1, a3);
  if ( *a3 < 1 )
  {
    v8 = v6;
    v27[0] = 0;
    _58 = _uenum_next_58(v6, v22, a3);
    if ( _58 )
    {
      v10 = _58;
      v11 = 0;
      v20 = 0;
      do
      {
        v21 = 0;
        v12 = ures_openWithType(0, a1, v10, 2, &v21);
        _ures_getByKey_58(v12, a2, p, &v21);
        if ( v12 )
        {
          if ( v21 <= 0 )
          {
            NextResource_58 = _ures_getNextResource_58(p, v23, &v21);
            if ( NextResource_58 )
            {
              if ( v21 <= 0 )
              {
                do
                {
                  v14 = *NextResource_58;
                  if ( *NextResource_58
                    && *v14
                    && __strcmp(*NextResource_58, "default")
                    && __strncmp(v14, "private-", 8u) )
                  {
                    if ( v11 < 1 )
                    {
LABEL_18:
                      v17 = __strlen(v14);
                      if ( v11 <= 510 && (v18 = v20 + v17, v18 < 2046) )
                      {
                        v19 = v27 + v20;
                        v20 = v18 + 1;
                        v26[v11++] = __strcpy(v19, v14);
                        *(v27 + v18) = 0;
                      }
                      else
                      {
                        *a3 = 1;
                      }
                    }
                    else
                    {
                      v15 = v11;
                      v16 = v26;
                      while ( __strcmp(*v16, v14) )
                      {
                        --v15;
                        ++v16;
                        if ( !v15 )
                          goto LABEL_18;
                      }
                    }
                  }
                  NextResource_58 = _ures_getNextResource_58(p, v23, &v21);
                }
                while ( NextResource_58 && v21 < 1 );
              }
            }
          }
        }
        _ures_close_58(v12);
        v10 = _uenum_next_58(v8, v22, a3);
      }
      while ( v10 );
    }
    else
    {
      v20 = 0;
    }
    *(v27 + v20) = 0;
    _ures_close_58(p);
    _ures_close_58(v23);
    _uenum_close_58(v8);
    return _uloc_openKeywordList_58(v27, v20 + 1, a3);
  }
  else
  {
    _ures_close_58(p);
    _ures_close_58(v23);
    return 0;
  }
}
