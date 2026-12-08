//
// Group: SkinPreviewSkinPreviewvoid_0
// Total functions: 1
//

//----- (000000000025A6E8) ----------------------------------------------------
__int64 __fastcall SkinPreview::SkinPreview(void)::$_0::operator()(__int64 a1, __int64 a2)
{
  unsigned int v4; // w19
  _QWORD *ItemName; // x0
  const char *v6; // x0
  const char *v7; // x8
  const char *v8; // t1
  int v9; // w9
  const char *v10; // x22
  size_t v11; // x0
  size_t v12; // x21
  char *v13; // x23
  unsigned __int64 v14; // x24
  _QWORD *v15; // x0
  const char *v16; // x0
  const char *v17; // x8
  const char *v18; // t1
  int v19; // w9
  const char *v20; // x22
  size_t v21; // x0
  size_t v22; // x21
  char *v23; // x23
  unsigned __int64 v24; // x24
  unsigned __int64 v25; // x10
  size_t v26; // x8
  size_t v27; // x9
  size_t v28; // x11
  int v29; // w21
  _QWORD *Name; // x0
  char *v32; // x0
  char *v33; // x8
  char *v34; // t1
  char *v35; // x1
  _QWORD *v36; // x0
  char *v37; // x0
  char *v38; // x8
  char *v39; // t1
  char *v40; // x1
  char v41; // w20
  unsigned __int64 v42; // x22
  size_t v43; // x23
  size_t v44; // x2
  char *v45; // x0
  char *v46; // x1
  unsigned int v47; // w19
  __int64 v49; // [xsp+8h] [xbp-78h] BYREF
  unsigned __int64 v50; // [xsp+10h] [xbp-70h]
  void *v51; // [xsp+18h] [xbp-68h]
  __int64 v52; // [xsp+20h] [xbp-60h] BYREF
  size_t v53; // [xsp+28h] [xbp-58h]
  void *v54; // [xsp+30h] [xbp-50h]
  __int64 v55; // [xsp+38h] [xbp-48h]

  v55 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a1 && !a2 )
    return 1;
  if ( !a1 )
    return 0;
  if ( !LogicCharacterData::isHero(a1) || LogicCharacterData::isHero(a2) )
  {
    if ( !LogicCharacterData::isHero(a2) || LogicCharacterData::isHero(a1) )
    {
      ItemName = LogicCharacterData::getItemName(a1);
      v8 = ItemName[1];
      v6 = (ItemName + 1);
      v7 = v8;
      v9 = *(v6 - 1);
      v53 = 0;
      v54 = 0;
      v52 = 0;
      if ( v9 >= 8 )
        v10 = v7;
      else
        v10 = v6;
      v11 = __strlen(v10);
      if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
        goto LABEL_70;
      v12 = v11;
      if ( v11 >= 0x17 )
      {
        v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
        v13 = ___Znwm(v14);
        v52 = v14 | 1;
        v53 = v12;
        v54 = v13;
      }
      else
      {
        v13 = &v52 + 1;
        LOBYTE(v52) = 2 * v11;
        if ( !v11 )
        {
LABEL_19:
          v13[v12] = 0;
          v15 = LogicCharacterData::getItemName(a2);
          v18 = v15[1];
          v16 = (v15 + 1);
          v17 = v18;
          v19 = *(v16 - 1);
          v50 = 0;
          v51 = 0;
          v49 = 0;
          if ( v19 >= 8 )
            v20 = v17;
          else
            v20 = v16;
          v21 = __strlen(v20);
          if ( v21 < 0xFFFFFFFFFFFFFFF0LL )
          {
            v22 = v21;
            if ( v21 >= 0x17 )
            {
              v24 = (v21 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v23 = ___Znwm(v24);
              v49 = v24 | 1;
              v50 = v22;
              v51 = v23;
            }
            else
            {
              v23 = &v49 + 1;
              LOBYTE(v49) = 2 * v21;
              if ( !v21 )
              {
LABEL_28:
                v25 = v52;
                v26 = v53;
                v23[v22] = 0;
                v27 = v25 >> 1;
                if ( (v25 & 1) != 0 )
                  v28 = v26;
                else
                  v28 = v25 >> 1;
                v29 = v25 & 1;
                if ( !v28 && !((v49 & 1) != 0 ? v50 : v49 >> 1) )
                {
                  Name = LogicData::getName(a1);
                  v34 = Name[1];
                  v32 = (Name + 1);
                  v33 = v34;
                  if ( *(v32 - 1) >= 8 )
                    v35 = v33;
                  else
                    v35 = v32;
                  std::string::assign(&v52, v35);
                  v36 = LogicData::getName(a2);
                  v39 = v36[1];
                  v37 = (v36 + 1);
                  v38 = v39;
                  if ( *(v37 - 1) >= 8 )
                    v40 = v38;
                  else
                    v40 = v37;
                  std::string::assign(&v49, v40);
                  v26 = v53;
                  v29 = v52 & 1;
                  v27 = v52 >> 1;
                }
                v41 = v49;
                if ( (v49 & 1) != 0 )
                  v42 = v50;
                else
                  v42 = v49 >> 1;
                if ( v29 )
                  v43 = v26;
                else
                  v43 = v27;
                if ( v42 >= v43 )
                  v44 = v43;
                else
                  v44 = v42;
                if ( v44
                  && (v29 ? (v45 = v54) : (v45 = &v52 + 1),
                      (v49 & 1) != 0 ? (v46 = v51) : (v46 = &v49 + 1),
                      (v47 = __memcmp(v45, v46, v44)) != 0) )
                {
                  if ( (v41 & 1) == 0 )
                    goto LABEL_61;
                }
                else
                {
                  if ( v43 < v42 )
                    v47 = -1;
                  else
                    v47 = v42 < v43;
                  if ( (v41 & 1) == 0 )
                  {
LABEL_61:
                    v4 = v47 >> 31;
                    if ( !v29 )
                      return v4;
LABEL_62:
                    ___ZdlPv(v54);
                    return v4;
                  }
                }
                ___ZdlPv(v51);
                v4 = v47 >> 31;
                if ( (v52 & 1) == 0 )
                  return v4;
                goto LABEL_62;
              }
            }
            __memcpy(v23, v20, v22);
            goto LABEL_28;
          }
LABEL_70:
          __abort();
        }
      }
      __memcpy(v13, v10, v12);
      goto LABEL_19;
    }
    return 0;
  }
  return 1;
}
