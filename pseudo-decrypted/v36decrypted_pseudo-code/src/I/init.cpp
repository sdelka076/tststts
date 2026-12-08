//
// Group: init
// Total functions: 2
//

//----- (0000000000481D60) ----------------------------------------------------
void init()
{
  int v0; // w0
  int v1; // w19
  int v2; // w0
  char v3[16]; // [xsp+0h] [xbp-30h] BYREF
  __int16 v4; // [xsp+10h] [xbp-20h]
  __int64 v5; // [xsp+18h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !libg_end )
  {
    strcpy(v3, "/proc/self/maps");
    v4 = 4097;
    v0 = __openat(-100, v3, 0x80000, 0);
    if ( (v0 & 0x80000000) == 0 )
    {
      v1 = v0;
      for_each_line_in_fd(v0, parse_proc_maps, 0);
      v2 = linux_eabi_syscall(__NR_close, v1);
    }
  }
}
// 11EF158: using guessed type __int64 libg_end;

//----- (00000000006EA770) ----------------------------------------------------
bool init()
{
  unsigned int v0; // w8
  char *v1; // x20
  _QWORD *v2; // x21
  _QWORD *v3; // x22
  _QWORD *v4; // x23
  _QWORD *v5; // x24
  _QWORD *v6; // x0
  __int64 v7; // x25
  _QWORD *v8; // x0
  __int64 v9; // x25
  _QWORD *v10; // x0
  __int64 v11; // x25
  _QWORD *NextResource_58; // x0
  unsigned __int16 *v14; // x25
  const char *Key_58; // x28
  unsigned __int16 *String_58; // x0
  unsigned __int16 *v17; // x25
  _BYTE *v18; // x0
  __int64 v19; // x28
  void *v20; // x0
  const char *v21; // x25
  __int64 v22; // x0
  _QWORD *v23; // x8
  __int64 v24; // x0
  _QWORD *v25; // x8
  _QWORD *v26; // x0
  int v27; // w28
  unsigned __int16 *v28; // x25
  int v29; // w8
  __int64 v30; // x28
  unsigned __int16 *v31; // x0
  const char *v32; // x27
  __int64 v33; // x28
  size_t v34; // x0
  _BYTE *v35; // x0
  __int64 i; // x8
  int v37; // w9
  void *v38; // x0
  unsigned __int16 *v39; // x0
  unsigned __int16 *v40; // x27
  _BYTE *v41; // x0
  void *v42; // x0
  char **v43; // x0
  char **v44; // x27
  void *v45; // x0
  int v46; // w8
  unsigned __int16 *v47; // x28
  unsigned __int16 *v48; // x0
  int v49; // w27
  const char *v50; // x0
  const char *v51; // x27
  __int64 v52; // x1
  size_t v53; // x0
  __int64 v54; // x8
  int v55; // w9
  void *v56; // x0
  bool v57; // w0
  __int64 v58; // x0
  unsigned __int16 *v59; // x28
  unsigned __int16 *v60; // x0
  int v61; // w27
  __int64 v62; // x0
  bool hasNext_58; // w0
  _QWORD *v64; // x28
  _QWORD *v65; // x28
  int v66; // w25
  void *v67; // x0
  __int64 v68; // x25
  void *v69; // x0
  _BYTE *v70; // [xsp+8h] [xbp-D8h]
  __int64 v71; // [xsp+10h] [xbp-D0h]
  char *v72; // [xsp+18h] [xbp-C8h]
  char *v73; // [xsp+20h] [xbp-C0h]
  int32x2_t *v74; // [xsp+28h] [xbp-B8h]
  int v75; // [xsp+34h] [xbp-ACh]
  _QWORD *p; // [xsp+38h] [xbp-A8h]
  _QWORD *v77; // [xsp+40h] [xbp-A0h]
  _QWORD *v78; // [xsp+48h] [xbp-98h]
  const char *v79; // [xsp+50h] [xbp-90h]
  const char *v80; // [xsp+58h] [xbp-88h]
  _QWORD *v81; // [xsp+60h] [xbp-80h]
  _QWORD *v82; // [xsp+60h] [xbp-80h]
  int v83; // [xsp+6Ch] [xbp-74h]
  int v84; // [xsp+70h] [xbp-70h] BYREF
  int v85; // [xsp+74h] [xbp-6Ch] BYREF
  int v86; // [xsp+78h] [xbp-68h] BYREF
  int v87; // [xsp+7Ch] [xbp-64h] BYREF
  int v88; // [xsp+80h] [xbp-60h] BYREF
  int v89; // [xsp+84h] [xbp-5Ch] BYREF
  __int64 v90; // [xsp+88h] [xbp-58h]

  v90 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v84 = 0;
  v0 = atomic_load(&gLocExtKeyMapInitOnce);
  if ( v0 == 2 || !icu_58::umtx_initImplPreInit(&gLocExtKeyMapInitOnce) )
  {
    if ( dword_120AD04 >= 1 )
      v84 = dword_120AD04;
    return v84 < 1;
  }
  _ucln_common_registerCleanup_58(4, uloc_key_type_cleanup);
  gLocExtKeyMap = _uhash_open_58(_uhash_hashIChars_58, _uhash_compareIChars_58, 0, &v84);
  v1 = _ures_openDirect_58(0, "keyTypeData", &v84);
  v2 = _ures_getByKey_58(v1, "keyMap", 0, &v84);
  v3 = _ures_getByKey_58(v1, "typeMap", 0, &v84);
  if ( v84 > 0 )
    goto LABEL_18;
  v89 = 0;
  v4 = _ures_getByKey_58(v1, "typeAlias", 0, &v89);
  v89 = 0;
  v5 = _ures_getByKey_58(v1, "bcpTypeAlias", 0, &v89);
  v6 = icu_58::UMemory::operator new(0x28u);
  if ( !v6 )
  {
    gKeyTypeStringPool = 0;
    if ( v84 > 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
  v7 = v6;
  icu_58::UVector::UVector(v6, uloc_deleteKeyTypeStringPoolEntry, 0, &v84);
  gKeyTypeStringPool = v7;
  if ( v84 > 0 )
    goto LABEL_14;
  v8 = icu_58::UMemory::operator new(0x28u);
  if ( !v8 )
  {
    gLocExtKeyDataEntries = 0;
    if ( v84 > 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
  v9 = v8;
  icu_58::UVector::UVector(v8, uloc_deleteKeyDataEntry, 0, &v84);
  gLocExtKeyDataEntries = v9;
  if ( v84 > 0 )
    goto LABEL_14;
  v10 = icu_58::UMemory::operator new(0x28u);
  if ( !v10 )
  {
    gLocExtTypeEntries = 0;
    if ( v84 > 0 )
      goto LABEL_14;
LABEL_27:
    v84 = 7;
    if ( v5 )
      goto LABEL_15;
    goto LABEL_16;
  }
  v11 = v10;
  icu_58::UVector::UVector(v10, uloc_deleteTypeEntry, 0, &v84);
  gLocExtTypeEntries = v11;
  if ( v84 > 0 )
    goto LABEL_14;
  v78 = 0;
  while ( 1 )
  {
    if ( !_ures_hasNext_58(v2) )
      goto LABEL_157;
    NextResource_58 = _ures_getNextResource_58(v2, v78, &v84);
    v78 = NextResource_58;
    if ( v84 > 0 )
      goto LABEL_157;
    v14 = NextResource_58;
    Key_58 = _ures_getKey_58(NextResource_58);
    v88 = 0;
    String_58 = _ures_getString_58(v14, &v88, &v84);
    if ( v84 > 0 )
      goto LABEL_157;
    v79 = Key_58;
    v80 = Key_58;
    if ( v88 >= 1 )
      break;
LABEL_36:
    v75 = __strcmp(Key_58, "timezone");
    v74 = _uhash_open_58(_uhash_hashIChars_58, _uhash_compareIChars_58, 0, &v84);
    if ( v84 > 0 )
      goto LABEL_157;
    if ( v4 )
    {
      v21 = v79;
      v89 = 0;
      v22 = _ures_getByKey_58(v4, v79, 0, &v89);
      if ( v89 >= 1 )
        v23 = 0;
      else
        v23 = v22;
      v77 = v23;
    }
    else
    {
      v21 = v79;
      v77 = 0;
    }
    if ( v5 )
    {
      v89 = 0;
      v24 = _ures_getByKey_58(v5, v80, 0, &v89);
      if ( v89 >= 1 )
        v25 = 0;
      else
        v25 = v24;
      p = v25;
    }
    else
    {
      p = 0;
    }
    v89 = 0;
    v26 = _ures_getByKey_58(v3, v21, 0, &v89);
    v27 = 0;
    if ( v89 > 0 )
      goto LABEL_133;
    v28 = 0;
    v83 = 0;
    v81 = v26;
LABEL_53:
    while ( 2 )
    {
      v30 = v26;
      if ( !_ures_hasNext_58(v26) )
      {
        v26 = v30;
        if ( v28 )
          goto LABEL_131;
        goto LABEL_132;
      }
      v31 = _ures_getNextResource_58(v30, v28, &v84);
      v28 = v31;
      if ( v84 > 0 )
      {
        v26 = v81;
        goto LABEL_130;
      }
      v32 = _ures_getKey_58(v31);
      if ( !__strcmp(v32, "CODEPOINTS") )
      {
        v29 = v83 | 1;
LABEL_52:
        v26 = v81;
        v83 = v29;
        continue;
      }
      break;
    }
    if ( !__strcmp(v32, "REORDER_CODE") )
    {
      v29 = v83 | 2;
      goto LABEL_52;
    }
    if ( !__strcmp(v32, "RG_KEY_VALUE") )
    {
      v29 = v83 | 4;
      goto LABEL_52;
    }
    if ( v75 || !__strchr(v32, 58) )
    {
      v33 = v32;
      goto LABEL_70;
    }
    v34 = __strlen(v32);
    v35 = _uprv_malloc_58(((v34 << 32) + 0x100000000LL) >> 32);
    if ( v35 )
    {
      v33 = v35;
      for ( i = 0; ; ++i )
      {
        v37 = v32[i];
        if ( v37 == 58 )
        {
          LOBYTE(v37) = 47;
        }
        else if ( !v32[i] )
        {
          v38 = gKeyTypeStringPool;
          *(v33 + i) = 0;
          icu_58::UVector::addElement(v38, v33, &v84);
          if ( v84 > 0 )
            goto LABEL_152;
LABEL_70:
          v87 = 0;
          v39 = _ures_getString_58(v28, &v87, &v84);
          if ( v84 > 0 )
            goto LABEL_81;
          v73 = v33;
          if ( v87 < 1 )
            goto LABEL_74;
          v40 = v39;
          v41 = _uprv_malloc_58(v87 + 1LL);
          if ( !v41 )
            goto LABEL_80;
          v33 = v41;
          _u_UCharsToChars_58(v40, v41, v87);
          v42 = gKeyTypeStringPool;
          *(v33 + v87) = 0;
          icu_58::UVector::addElement(v42, v33, &v84);
          if ( v84 > 0 )
            goto LABEL_81;
LABEL_74:
          v43 = _uprv_malloc_58(0x10u);
          if ( !v43 )
          {
LABEL_80:
            v84 = 7;
            goto LABEL_81;
          }
          v44 = v43;
          v45 = gLocExtTypeEntries;
          *v44 = v73;
          v44[1] = v33;
          icu_58::UVector::addElement(v45, v44, &v84);
          if ( v84 > 0 )
            goto LABEL_81;
          _uhash_put_58(v74, v73, v44, &v84);
          if ( v33 != v73 )
            _uhash_put_58(v74, v33, v44, &v84);
          v26 = v81;
          if ( v84 > 0 )
          {
            v46 = 5;
            goto LABEL_83;
          }
          v71 = v44;
          v72 = v33;
          if ( !v77 )
            goto LABEL_111;
          _ures_resetIterator_58(v77);
          if ( !_ures_hasNext_58(v77) || v84 > 0 )
          {
            if ( v84 >= 1 )
              goto LABEL_81;
LABEL_111:
            if ( p )
            {
              _ures_resetIterator_58(p);
              if ( _ures_hasNext_58(p) && v84 <= 0 )
              {
                v58 = p;
                v59 = 0;
                do
                {
                  v59 = _ures_getNextResource_58(v58, v59, &v84);
                  v60 = _ures_getString_58(v59, &v85, &v84);
                  v61 = v84;
                  if ( v84 > 0 )
                    break;
                  if ( !_uprv_compareInvAscii_58(0, v72, -1, v60, v85) )
                  {
                    v62 = _ures_getKey_58(v59);
                    _uhash_put_58(v74, v62, v71, &v84);
                  }
                  hasNext_58 = _ures_hasNext_58(p);
                  v61 = v84;
                  if ( !hasNext_58 )
                    break;
                  v58 = p;
                }
                while ( v84 <= 0 );
                if ( v59 )
                {
                  _ures_close_58(v59);
                  if ( v61 >= 1 )
                    goto LABEL_81;
                }
                else if ( v61 > 0 )
                {
                  goto LABEL_81;
                }
              }
              else if ( v84 >= 1 )
              {
                goto LABEL_81;
              }
            }
            v46 = 0;
            goto LABEL_82;
          }
          v47 = 0;
          while ( 1 )
          {
            v47 = _ures_getNextResource_58(v77, v47, &v84);
            v48 = _ures_getString_58(v47, &v86, &v84);
            v49 = v84;
            if ( v84 > 0 )
              goto LABEL_104;
            if ( !_uprv_compareInvAscii_58(0, v73, -1, v48, v86) )
              break;
LABEL_102:
            v57 = _ures_hasNext_58(v77);
            v49 = v84;
            if ( !v57 || v84 >= 1 )
              goto LABEL_104;
          }
          v50 = _ures_getKey_58(v47);
          v51 = v50;
          if ( v75 || !__strchr(v50, 58) )
          {
            v52 = v51;
            goto LABEL_101;
          }
          v53 = __strlen(v51);
          v70 = _uprv_malloc_58(((v53 << 32) + 0x100000000LL) >> 32);
          if ( !v70 )
          {
            v49 = 7;
            v84 = 7;
            if ( v47 )
              goto LABEL_105;
LABEL_110:
            if ( v49 <= 0 )
              goto LABEL_111;
            goto LABEL_81;
          }
          v54 = 0;
          while ( 2 )
          {
            v55 = v51[v54];
            if ( v55 == 58 )
            {
              LOBYTE(v55) = 47;
LABEL_97:
              v70[v54++] = v55;
              continue;
            }
            break;
          }
          if ( v51[v54] )
            goto LABEL_97;
          v56 = gKeyTypeStringPool;
          v70[v54] = 0;
          icu_58::UVector::addElement(v56, v70, &v84);
          v49 = v84;
          v52 = v70;
          if ( v84 <= 0 )
          {
LABEL_101:
            _uhash_put_58(v74, v52, v71, &v84);
            goto LABEL_102;
          }
LABEL_104:
          if ( !v47 )
            goto LABEL_110;
LABEL_105:
          _ures_close_58(v47);
          if ( v49 < 1 )
            goto LABEL_111;
LABEL_81:
          v46 = 5;
LABEL_82:
          v26 = v81;
LABEL_83:
          if ( v46 == 5 )
          {
LABEL_130:
            if ( v28 )
              goto LABEL_131;
            goto LABEL_132;
          }
          goto LABEL_53;
        }
        v35[i] = v37;
      }
    }
    v84 = 7;
LABEL_152:
    v26 = v81;
    if ( v28 )
    {
LABEL_131:
      v64 = v26;
      _ures_close_58(v28);
      v26 = v64;
    }
LABEL_132:
    v27 = v83;
LABEL_133:
    if ( v84 <= 0 )
    {
      v82 = v26;
      v67 = _uprv_malloc_58(0x20u);
      if ( v67 )
      {
        v68 = v67;
        v69 = gLocExtKeyDataEntries;
        *(v68 + 24) = v27;
        *v68 = v79;
        *(v68 + 8) = v80;
        *(v68 + 16) = v74;
        icu_58::UVector::addElement(v69, v68, &v84);
        if ( v84 <= 0 )
        {
          _uhash_put_58(gLocExtKeyMap, v79, v68, &v84);
          if ( v79 != v80 )
            _uhash_put_58(gLocExtKeyMap, v80, v68, &v84);
          if ( v84 >= 1 )
            v66 = 3;
          else
            v66 = 0;
        }
        else
        {
          v66 = 3;
        }
      }
      else
      {
        v84 = 7;
        v66 = 3;
      }
      v65 = v77;
      v26 = v82;
      if ( !v82 )
        goto LABEL_136;
LABEL_135:
      _ures_close_58(v26);
      goto LABEL_136;
    }
    v65 = v77;
    v66 = 3;
    if ( v26 )
      goto LABEL_135;
LABEL_136:
    if ( p )
      _ures_close_58(p);
    if ( v65 )
      _ures_close_58(v65);
    if ( v66 )
      goto LABEL_157;
  }
  v17 = String_58;
  v18 = _uprv_malloc_58(v88 + 1LL);
  if ( v18 )
  {
    v19 = v18;
    _u_UCharsToChars_58(v17, v18, v88);
    v20 = gKeyTypeStringPool;
    *(v19 + v88) = 0;
    v80 = v19;
    icu_58::UVector::addElement(v20, v19, &v84);
    Key_58 = v79;
    if ( v84 > 0 )
      goto LABEL_157;
    goto LABEL_36;
  }
  v84 = 7;
LABEL_157:
  if ( !v78 )
  {
LABEL_14:
    if ( v5 )
      goto LABEL_15;
    goto LABEL_16;
  }
  _ures_close_58(v78);
  if ( !v5 )
    goto LABEL_16;
LABEL_15:
  _ures_close_58(v5);
LABEL_16:
  if ( v4 )
    _ures_close_58(v4);
LABEL_18:
  if ( v3 )
    _ures_close_58(v3);
  if ( v2 )
    _ures_close_58(v2);
  if ( v1 )
    _ures_close_58(v1);
  dword_120AD04 = v84;
  icu_58::umtx_initImplPostInit(&gLocExtKeyMapInitOnce);
  return v84 < 1;
}
// 11EEB08: using guessed type __int64 gKeyTypeStringPool;
// 11F7220: using guessed type __int64 gLocExtKeyDataEntries;
// 11F8030: using guessed type __int64 gLocExtTypeEntries;
// 120A890: using guessed type char **gLocExtKeyMap;
// 120AD00: using guessed type unsigned int gLocExtKeyMapInitOnce;
// 120AD04: using guessed type int dword_120AD04;
