//
// Group: icu_58UDataPathIterator
// Total functions: 2
//

//----- (0000000000479BB0) ----------------------------------------------------
__int64 __fastcall icu_58::UDataPathIterator::next(__int64 a1, int *a2)
{
  __int64 *v5; // x20
  const char *v6; // x24
  char *v7; // x0
  size_t v8; // x23
  _BYTE *v9; // x8
  const char *v10; // x24
  char *v11; // x0
  size_t v12; // x22
  const char *v13; // x25
  char *v14; // x0
  int v15; // w26
  const char *v16; // x0
  __int64 v17; // x24
  int v18; // w8
  int v19; // w25
  char *v20; // x1
  const char *v21; // [xsp+8h] [xbp-68h] BYREF
  int v22; // [xsp+10h] [xbp-60h]
  __int64 v23; // [xsp+18h] [xbp-58h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a2 > 0 )
    return 0;
  v5 = (a1 + 104);
  v6 = *(a1 + 8);
  if ( !v6 )
    return 0;
  while ( 1 )
  {
    if ( v6 == *(a1 + 40) )
    {
      *(a1 + 8) = *a1;
LABEL_12:
      v8 = __strlen(v6);
      if ( !v8 )
        goto LABEL_5;
      goto LABEL_13;
    }
    v7 = __strchr(v6, 58);
    *(a1 + 8) = v7;
    if ( !v7 )
      goto LABEL_12;
    v8 = v7 - v6;
    *(a1 + 8) = v7 + 1;
    if ( v7 == v6 )
      goto LABEL_5;
LABEL_13:
    v9 = *(a1 + 104);
    *(a1 + 160) = 0;
    *v9 = 0;
    icu_58::CharString::append(v5, v6, v8, a2);
    v10 = *(a1 + 104);
    v11 = __strrchr(v10, 47);
    if ( v11 )
      v10 = v11 + 1;
    v12 = v8 << 32;
    if ( v8 >= 4 && *(a1 + 232) == 1 )
    {
      v13 = *(a1 + 104);
      if ( !__strncmp(&v13[(v12 - 0x400000000LL) >> 32], *(a1 + 24), 4u) )
      {
        v14 = __strrchr(v13, 47);
        v15 = *(a1 + 32);
        v16 = v14 ? v14 + 1 : v13;
        if ( !__strncmp(v16, *(a1 + 16), *(a1 + 32)) && __strlen(v10) == v15 + 4 )
          return *v5;
      }
    }
    v17 = *v5;
    if ( *(*v5 + ((v12 - 0x100000000LL) >> 32)) == 47 )
      goto LABEL_31;
    if ( v8 < 4 || __strncmp((v17 + ((v12 - 0x400000000LL) >> 32)), ".dat", 4u) )
      break;
LABEL_5:
    if ( *a1 )
    {
      v6 = *(a1 + 8);
      if ( v6 )
        continue;
    }
    return 0;
  }
  v18 = *(a1 + 224);
  if ( v18 )
  {
    if ( v18 < v8 )
    {
      v19 = *(a1 + 224);
      if ( !__strcmp((v17 + v8 - v18), *(a1 + 168)) )
        icu_58::CharString::truncate(v5, v8 - v19);
    }
  }
  icu_58::CharString::append(v5, 47, a2);
LABEL_31:
  icu_58::CharString::append(v5, (*(a1 + 168) + 1LL), *(a1 + 224) - 1, a2);
  v20 = *(a1 + 24);
  if ( *v20 )
  {
    icu_58::StringPiece::StringPiece(&v21, v20);
    icu_58::CharString::append(v5, v21, v22, a2);
  }
  return *v5;
}

//----- (000000000095B3A8) ----------------------------------------------------
// Alternative name is '_ZN6icu_5817UDataPathIteratorC1EPKcS2_S2_S2_aP10UErrorCode'
__int64 __fastcall icu_58::UDataPathIterator::UDataPathIterator(
        __int64 a1,
        __int64 DataDirectory_58,
        char *a3,
        char *a4,
        void *a5,
        char a6,
        int *a7)
{
  __int64 *v7; // x23
  __int64 v14; // x26
  char *v15; // x0
  const char *v16; // x25
  __int64 result; // x0
  __int64 v18; // x8
  void *v19; // x9
  const char *v20; // [xsp+8h] [xbp-68h] BYREF
  int v21; // [xsp+10h] [xbp-60h]
  __int64 v22; // [xsp+18h] [xbp-58h]

  v22 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 40) = a1 + 53;
  v7 = (a1 + 40);
  *(a1 + 48) = 40;
  *(a1 + 52) = 0;
  *(a1 + 96) = 0;
  *(a1 + 112) = 40;
  *(a1 + 116) = 0;
  *(a1 + 160) = 0;
  *(a1 + 104) = a1 + 117;
  *(a1 + 168) = a1 + 181;
  v14 = a1 + 168;
  *(a1 + 176) = 40;
  *(a1 + 180) = 0;
  *(a1 + 224) = 0;
  if ( !DataDirectory_58 )
    DataDirectory_58 = _u_getDataDirectory_58();
  *a1 = DataDirectory_58;
  if ( a3 )
  {
    icu_58::CharString::append(v14, 47, a7);
    icu_58::StringPiece::StringPiece(&v20, a3);
    icu_58::CharString::append(v14, v20, v21, a7);
  }
  v15 = __strrchr(a4, 47);
  if ( v15 )
    v16 = v15 + 1;
  else
    v16 = a4;
  *(a1 + 16) = v16;
  result = __strlen(v16);
  *(a1 + 32) = result;
  if ( v16 == a4 )
    v7 = a1;
  else
    result = icu_58::CharString::append(v7, a4, v16 - a4, a7);
  v18 = *v7;
  v19 = &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17753;
  if ( a5 )
    v19 = a5;
  *(a1 + 232) = a6;
  *(a1 + 24) = v19;
  *(a1 + 8) = v18;
  return result;
}
