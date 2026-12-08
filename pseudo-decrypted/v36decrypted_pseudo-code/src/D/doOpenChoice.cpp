//
// Group: doOpenChoice
// Total functions: 1
//

//----- (000000000085ED44) ----------------------------------------------------
_OWORD *__fastcall doOpenChoice(
        char *a1,
        char *a2,
        char *a3,
        unsigned __int8 (__fastcall *a4)(__int64, __int64, __int64, __int64),
        __int64 a5,
        int *a6)
{
  char *v11; // x25
  size_t v12; // x0
  size_t v13; // x0
  _BOOL4 v14; // w24
  char *v15; // x26
  char *v16; // x27
  unsigned __int8 v17; // w0
  char *v18; // x0
  int v19; // w27
  const char *v20; // x1
  int v21; // w2
  __int64 v22; // x28
  __int64 v23; // x27
  __int64 v24; // x26
  char *v25; // x26
  _BYTE *DataDirectory_58; // x27
  unsigned int v27; // w8
  _OWORD *v28; // x28
  unsigned __int8 (__fastcall *v29)(__int64, __int64, __int64, __int64); // x6
  __int64 v30; // x10
  _BYTE *TimeZoneFilesDirectory_58; // x0
  int v33; // w8
  unsigned __int8 (__fastcall *v34)(__int64, __int64, __int64, __int64); // [xsp+18h] [xbp-248h]
  __int64 v35; // [xsp+20h] [xbp-240h]
  int v36; // [xsp+2Ch] [xbp-234h] BYREF
  const char *v37; // [xsp+30h] [xbp-230h] BYREF
  int v38; // [xsp+38h] [xbp-228h]
  const char *v39; // [xsp+40h] [xbp-220h] BYREF
  int v40; // [xsp+48h] [xbp-218h]
  const char *v41; // [xsp+50h] [xbp-210h] BYREF
  int v42; // [xsp+58h] [xbp-208h]
  const char *v43; // [xsp+60h] [xbp-200h] BYREF
  int v44; // [xsp+68h] [xbp-1F8h]
  const char *v45; // [xsp+70h] [xbp-1F0h] BYREF
  int v46; // [xsp+78h] [xbp-1E8h]
  const char *v47; // [xsp+80h] [xbp-1E0h] BYREF
  int v48; // [xsp+88h] [xbp-1D8h]
  const char *v49; // [xsp+90h] [xbp-1D0h] BYREF
  int v50; // [xsp+98h] [xbp-1C8h]
  const char *v51; // [xsp+A0h] [xbp-1C0h] BYREF
  int v52; // [xsp+A8h] [xbp-1B8h]
  const char *v53; // [xsp+B0h] [xbp-1B0h] BYREF
  int v54; // [xsp+B8h] [xbp-1A8h]
  const char *v55; // [xsp+C0h] [xbp-1A0h] BYREF
  int v56; // [xsp+C8h] [xbp-198h]
  const char *v57; // [xsp+D0h] [xbp-190h] BYREF
  int v58; // [xsp+D8h] [xbp-188h]
  const char *v59; // [xsp+E0h] [xbp-180h] BYREF
  int v60; // [xsp+E8h] [xbp-178h]
  const char *v61; // [xsp+F0h] [xbp-170h] BYREF
  int v62; // [xsp+F8h] [xbp-168h]
  char *v63; // [xsp+100h] [xbp-160h] BYREF
  int v64; // [xsp+108h] [xbp-158h]
  __int16 v65; // [xsp+10Ch] [xbp-154h] BYREF
  int v66; // [xsp+138h] [xbp-128h]
  char *v67; // [xsp+140h] [xbp-120h] BYREF
  int v68; // [xsp+148h] [xbp-118h]
  __int16 v69; // [xsp+14Ch] [xbp-114h] BYREF
  int v70; // [xsp+178h] [xbp-E8h]
  char *v71; // [xsp+180h] [xbp-E0h] BYREF
  int v72; // [xsp+188h] [xbp-D8h]
  __int16 v73; // [xsp+18Ch] [xbp-D4h] BYREF
  int v74; // [xsp+1B8h] [xbp-A8h]
  void *v75; // [xsp+1C0h] [xbp-A0h] BYREF
  int v76; // [xsp+1C8h] [xbp-98h]
  __int16 v77; // [xsp+1CCh] [xbp-94h] BYREF
  int v78; // [xsp+1F8h] [xbp-68h]
  __int64 v79; // [xsp+200h] [xbp-60h]

  v11 = a1;
  v79 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v36 = 0;
  v14 = 1;
  if ( a1 )
  {
    if ( __strcmp(a1, "ICUDATA") )
    {
      v12 = ____strlen_chk("icudt58l-", 0xAu);
      if ( __strncmp(v11, "icudt58l-", v12) )
      {
        v13 = ____strlen_chk("ICUDATA-", 9u);
        if ( __strncmp(v11, "ICUDATA-", v13) )
          v14 = 0;
      }
    }
  }
  v75 = &v77 + 1;
  v71 = &v73 + 1;
  v67 = &v69 + 1;
  v76 = 40;
  v77 = 0;
  v78 = 0;
  v72 = 40;
  v73 = 0;
  v74 = 0;
  v68 = 40;
  v69 = 0;
  v70 = 0;
  v63 = &v65 + 1;
  v64 = 40;
  v65 = 0;
  v66 = 0;
  v34 = a4;
  v35 = a5;
  if ( v11 )
  {
    v15 = __strrchr(v11, 47);
    v16 = __strchr(v11, 47);
    v17 = _uprv_pathIsAbsolute_58(v11);
    if ( v15 != v16 || v17 )
    {
      if ( v15 )
      {
        icu_58::StringPiece::StringPiece(&v59, v15 + 1);
        v20 = v59;
        v21 = v60;
      }
      else
      {
        icu_58::StringPiece::StringPiece(&v57, v11);
        v20 = v57;
        v21 = v58;
      }
    }
    else
    {
      v18 = __strchr(v11, 45);
      if ( v18 )
      {
        v19 = v18;
        icu_58::StringPiece::StringPiece(&v55, v18 + 1);
        icu_58::CharString::append(&v63, v55, v56, a6);
        if ( !v14 )
        {
          icu_58::CharString::append(&v67, v11, v19 - v11, a6);
          if ( !v15 )
            v11 = v67;
          goto LABEL_24;
        }
        icu_58::StringPiece::StringPiece(&v53, "icudt58l");
        v20 = v53;
        v21 = v54;
      }
      else if ( v14 )
      {
        icu_58::StringPiece::StringPiece(&v51, "icudt58l");
        v20 = v51;
        v21 = v52;
      }
      else
      {
        icu_58::StringPiece::StringPiece(&v49, v11);
        v20 = v49;
        v21 = v50;
      }
    }
  }
  else
  {
    icu_58::StringPiece::StringPiece(&v61, "icudt58l");
    v20 = v61;
    v21 = v62;
  }
  icu_58::CharString::append(&v67, v20, v21, a6);
LABEL_24:
  icu_58::CharString::append(&v75, v67, v70, a6);
  icu_58::CharString::append(&v71, v67, v70, a6);
  v22 = v78;
  if ( v66 )
  {
    icu_58::CharString::append(&v75, 47, a6);
    icu_58::CharString::append(&v75, v63, v66, a6);
    icu_58::CharString::append(&v71, 47, a6);
    icu_58::CharString::append(&v71, v63, v66, a6);
  }
  icu_58::CharString::append(&v75, 47, a6);
  icu_58::StringPiece::StringPiece(&v47, a3);
  icu_58::CharString::append(&v75, v47, v48, a6);
  icu_58::CharString::append(&v71, 47, a6);
  icu_58::StringPiece::StringPiece(&v45, a3);
  icu_58::CharString::append(&v71, v45, v46, a6);
  if ( a2 && *a2 )
  {
    icu_58::StringPiece::StringPiece(&v43, ".");
    v23 = icu_58::CharString::append(&v75, v43, v44, a6);
    icu_58::StringPiece::StringPiece(&v41, a2);
    icu_58::CharString::append(v23, v41, v42, a6);
    icu_58::StringPiece::StringPiece(&v39, ".");
    v24 = icu_58::CharString::append(&v71, v39, v40, a6);
    icu_58::StringPiece::StringPiece(&v37, a2);
    icu_58::CharString::append(v24, v37, v38, a6);
  }
  if ( !v11 )
    v11 = "icudt58l";
  v25 = &v71[v22];
  DataDirectory_58 = _u_getDataDirectory_58();
  if ( v14
    && !__strcmp(a2, "res")
    && (!__strcmp(a3, "zoneinfo64")
     || !__strcmp(a3, "timezoneTypes")
     || !__strcmp(a3, "windowsZones")
     || !__strcmp(a3, "metaZones")) )
  {
    TimeZoneFilesDirectory_58 = _u_getTimeZoneFilesDirectory_58(a6);
    if ( *TimeZoneFilesDirectory_58 )
    {
      v28 = doLoadFromIndividualFiles(
              &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17753,
              TimeZoneFilesDirectory_58,
              v25,
              &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17753,
              a2,
              a3,
              v34,
              v35,
              &v36,
              a6);
      if ( v28 )
        goto LABEL_61;
      if ( *a6 > 0 )
        goto LABEL_73;
    }
  }
  v27 = gDataFileAccess;
  if ( gDataFileAccess == 2 )
  {
    v28 = doLoadFromCommonData(v14, v75, v11, a2, a3, v34, v35, &v36, a6);
    if ( v28 )
      goto LABEL_61;
    if ( *a6 > 0 )
      goto LABEL_73;
    v27 = gDataFileAccess;
  }
  v29 = v34;
  v30 = v35;
  if ( (v27 & 0xFFFFFFFD) == 0 && (DataDirectory_58 && *DataDirectory_58 || !v14) )
  {
    v28 = doLoadFromIndividualFiles(v67, DataDirectory_58, v25, v11, a2, a3, v34, v35, &v36, a6);
    if ( v28 )
      goto LABEL_61;
    if ( *a6 <= 0 )
    {
      v27 = gDataFileAccess;
      v29 = v34;
      v30 = v35;
      if ( gDataFileAccess > 1 )
        goto LABEL_45;
      goto LABEL_42;
    }
LABEL_73:
    v28 = 0;
    if ( !v65 )
      goto LABEL_63;
    goto LABEL_62;
  }
  if ( v27 > 1 )
    goto LABEL_45;
LABEL_42:
  v28 = doLoadFromCommonData(v14, v75, v11, a2, a3, v29, v30, &v36, a6);
  if ( v28 )
    goto LABEL_61;
  if ( *a6 > 0 )
    goto LABEL_73;
  v27 = gDataFileAccess;
  v29 = v34;
  v30 = v35;
LABEL_45:
  if ( v27 != 3 )
  {
    if ( *a6 <= 0 )
      goto LABEL_70;
    v28 = 0;
    if ( !v65 )
      goto LABEL_63;
LABEL_62:
    _uprv_free_58(v63);
    goto LABEL_63;
  }
  v28 = doLoadFromCommonData(v14, v75, v11, a2, a3, v29, v30, &v36, a6);
  if ( v28 )
  {
LABEL_61:
    if ( !v65 )
      goto LABEL_63;
    goto LABEL_62;
  }
  if ( *a6 >= 1 )
    goto LABEL_73;
LABEL_70:
  v33 = v36;
  v28 = 0;
  if ( v36 <= 0 )
    v33 = 4;
  *a6 = v33;
  if ( v65 )
    goto LABEL_62;
LABEL_63:
  if ( v69 )
    _uprv_free_58(v67);
  if ( v73 )
    _uprv_free_58(v71);
  if ( v77 )
    _uprv_free_58(v75);
  return v28;
}
// 11F07B0: using guessed type int gDataFileAccess;
