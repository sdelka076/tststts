//
// Group: FontManager
// Total functions: 20
//

//----- (00000000001BA05C) ----------------------------------------------------
void __fastcall FontManager::loadFonts(__int64 a1, _QWORD *a2)
{
  int v3; // w20
  char *v4; // x1
  __int64 v5; // [xsp+0h] [xbp-30h] BYREF
  char *v6; // [xsp+8h] [xbp-28h] BYREF

  v3 = 0;
  while ( 1 )
  {
    String::format(&v5, "font/font_%d.fnt");
    if ( !ResourceManager::doesFileExist(&v5, 0) )
      break;
    if ( SHIDWORD(v5) >= 8 )
      v4 = v6;
    else
      v4 = &v6;
    ResourceListener::addFile(a2, v4, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
    String::~String(&v5);
    if ( ++v3 == 1000 )
      return;
  }
  String::~String(&v5);
}

//----- (000000000025BB48) ----------------------------------------------------
void __fastcall FontManager::setSystemFont(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v8; // x24
  _QWORD *v14; // x27
  _BYTE *v15; // x20
  __int64 v16; // x25
  __int64 v17; // x23
  int v18; // w8
  int v19; // w8
  int v20; // w1
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x8
  __int64 v25; // x27
  const char *Name; // x0
  char *v27; // x0
  __int64 SystemFont; // x0
  _DWORD *v29; // x27
  char *v30; // x0
  __int64 v31; // x0
  unsigned int v32; // w24
  unsigned int v33; // w23
  _DWORD *v34; // x21
  int v35; // w23
  int v36; // w24
  __int64 v37; // x0
  unsigned __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x9
  unsigned __int64 v41; // x22
  __int64 v42; // x11
  int v43; // w9
  _QWORD *v44; // x10
  _BYTE *v45; // x22
  __int64 v46; // x9
  bool v47; // cc
  __int64 v48; // x10
  _OWORD *v49; // x14
  __int64 *v50; // x13
  __int128 *v51; // x8
  __int64 v52; // x15
  __int128 v53; // q0
  __int128 v54; // q1
  __int64 v55; // t1
  __int64 v56; // x8
  int v57; // w23
  int v58; // w24
  __int64 v59; // x0
  unsigned __int64 v60; // x0
  __int64 *v61; // x8
  __int64 v62; // x9
  unsigned __int64 v63; // x22
  __int64 v64; // x11
  int v65; // w9
  _QWORD *v66; // x10
  __int64 v67; // x9
  __int64 v68; // x10
  _OWORD *v69; // x14
  __int64 *v70; // x13
  __int128 *v71; // x8
  __int64 v72; // x15
  __int128 v73; // q0
  __int128 v74; // q1
  __int64 v75; // t1
  __int64 v76; // x8
  _QWORD v78[2]; // [xsp+10h] [xbp-A0h] BYREF
  _QWORD v79[2]; // [xsp+20h] [xbp-90h] BYREF
  _BYTE v80[16]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v81[16]; // [xsp+40h] [xbp-70h] BYREF
  unsigned int v82; // [xsp+58h] [xbp-58h]
  unsigned int v83; // [xsp+5Ch] [xbp-54h]

  v8 = *(a1 + 76);
  v14 = (a1 + 64);
  v83 = a7;
  v82 = a6;
  if ( v8 < 1 )
  {
LABEL_5:
    if ( !*a2 )
      return;
    goto LABEL_6;
  }
  v15 = v81;
  v16 = 32 * v8 - 16;
  while ( 1 )
  {
    v17 = *v14 + v16;
    String::String(v80, v17 - 16);
    String::String(v81, v17);
    if ( String::equalsIgnoreCase(v80, a3) )
      break;
    --v8;
    String::~String(v81);
    String::~String(v80);
    v16 -= 32;
    if ( v8 <= 0 )
      goto LABEL_5;
  }
  if ( String::equalsIgnoreCase(v81, a2) )
  {
    v45 = v80;
LABEL_73:
    String::~String(v15);
    String::~String(v45);
    return;
  }
  FontManager::removeSystemFontByName(a1, a3);
  String::~String(v81);
  String::~String(v80);
  if ( *a2 )
  {
LABEL_6:
    String::String(v78);
    v15 = v79;
    String::String(v79);
    String::operator=(v78, a3);
    String::operator=(v79, a2);
    v18 = *(a1 + 76);
    if ( v18 == *(a1 + 72) )
    {
      v19 = 2 * v18;
      if ( v19 )
        v20 = v19;
      else
        v20 = 5;
      LogicArrayList<GameFontMapping>::ensureCapacity(v14, v20);
      v18 = *(a1 + 76);
    }
    v21 = *(a1 + 64) + 32LL * v18;
    *(a1 + 76) = v18 + 1;
    v22 = String::operator=(v21, v78);
    String::operator=(v22 + 16, v79);
    v23 = *(a1 + 44);
    if ( v23 >= 1 )
    {
      while ( 1 )
      {
        v24 = *(a1 + 32) + 8 * v23;
        v25 = *(v24 - 8);
        if ( v25 )
        {
          Name = NativeFont::getName(*(v24 - 8));
          if ( String::equalsIgnoreCase(a2, Name) && (*(*v25 + 120LL))(v25) == a8 )
            break;
        }
        if ( --v23 <= 0 )
          goto LABEL_18;
      }
    }
    else
    {
LABEL_18:
      if ( *(a2 + 4) >= 8 )
        v27 = *(a2 + 8);
      else
        v27 = (a2 + 8);
      SystemFont = NativeFont::loadSystemFont(v27, 0, a8);
      if ( SystemFont )
      {
        v29 = SystemFont;
        if ( *(a2 + 4) >= 8 )
          v30 = *(a2 + 8);
        else
          v30 = (a2 + 8);
        v31 = NativeFont::loadSystemFont(v30, 1, a8);
        v32 = v82;
        v33 = v83;
        v34 = v31;
        NativeFont::setGlyphMargin(v29, a4, a5, v82, v83, a8);
        NativeFont::setGlyphMargin(v34, a4, a5, v32, v33, a8);
        v35 = *(a1 + 44);
        if ( v35 != *(a1 + 40) )
          goto LABEL_51;
        v36 = 2 * v35 ? 2 * v35 : 5;
        if ( v35 >= v36 )
          goto LABEL_51;
        if ( v36 >> 61 )
          v37 = -1;
        else
          v37 = 8LL * v36;
        v38 = ___Znam(v37);
        v39 = *(a1 + 32);
        v40 = (v35 - 1);
        v41 = v38;
        if ( v35 < 1 )
        {
LABEL_48:
          if ( v39 )
          {
            ___ZdaPv(v39);
            v35 = *(a1 + 44);
          }
          *(a1 + 32) = v41;
          *(a1 + 40) = v36;
LABEL_51:
          v56 = *(a1 + 32);
          *(a1 + 44) = v35 + 1;
          *(v56 + 8LL * v35) = v29;
          v57 = *(a1 + 60);
          if ( v57 != *(a1 + 56) )
            goto LABEL_72;
          v58 = 2 * v57 ? 2 * v57 : 5;
          if ( v57 >= v58 )
            goto LABEL_72;
          if ( v58 >> 61 )
            v59 = -1;
          else
            v59 = 8LL * v58;
          v60 = ___Znam(v59);
          v61 = *(a1 + 48);
          v62 = (v57 - 1);
          v63 = v60;
          if ( v57 < 1 )
          {
LABEL_69:
            if ( v61 )
            {
              ___ZdaPv(v61);
              v57 = *(a1 + 60);
            }
            *(a1 + 48) = v63;
            *(a1 + 56) = v58;
LABEL_72:
            v76 = *(a1 + 48);
            v45 = v78;
            *(a1 + 60) = v57 + 1;
            *(v76 + 8LL * v57) = v34;
            goto LABEL_73;
          }
          v64 = v62 + 1;
          if ( (v62 + 1) >= 4 )
          {
            v67 = 8 * v62 + 8;
            if ( v60 >= v61 + v67 || (v47 = v60 + v67 > v61, v65 = v57, v66 = v60, !v47) )
            {
              v68 = v64 & 0x1FFFFFFFCLL;
              v69 = (v60 + 16);
              v65 = v57 - (v64 & 0xFFFFFFFC);
              v70 = &v61[v68];
              v66 = (v60 + v68 * 8);
              v71 = (v61 + 2);
              v72 = v64 & 0x1FFFFFFFCLL;
              do
              {
                v73 = *(v71 - 1);
                v74 = *v71;
                v72 -= 4;
                v71 += 2;
                *(v69 - 1) = v73;
                *v69 = v74;
                v69 += 2;
              }
              while ( v72 );
              v61 = v70;
              if ( v64 == (v64 & 0x1FFFFFFFCLL) )
                goto LABEL_68;
            }
          }
          else
          {
            v65 = v57;
            v66 = v60;
          }
          do
          {
            v75 = *v61++;
            --v65;
            *v66++ = v75;
          }
          while ( v65 > 0 );
LABEL_68:
          v61 = *(a1 + 48);
          goto LABEL_69;
        }
        v42 = v40 + 1;
        if ( (v40 + 1) >= 4 )
        {
          v46 = 8 * v40 + 8;
          if ( v38 >= v39 + v46 || (v47 = v38 + v46 > v39, v43 = v35, v44 = v38, !v47) )
          {
            v48 = v42 & 0x1FFFFFFFCLL;
            v49 = (v38 + 16);
            v43 = v35 - (v42 & 0xFFFFFFFC);
            v50 = &v39[v48];
            v44 = (v38 + v48 * 8);
            v51 = (v39 + 2);
            v52 = v42 & 0x1FFFFFFFCLL;
            do
            {
              v53 = *(v51 - 1);
              v54 = *v51;
              v52 -= 4;
              v51 += 2;
              *(v49 - 1) = v53;
              *v49 = v54;
              v49 += 2;
            }
            while ( v52 );
            v39 = v50;
            if ( v42 == (v42 & 0x1FFFFFFFCLL) )
              goto LABEL_47;
          }
        }
        else
        {
          v43 = v35;
          v44 = v38;
        }
        do
        {
          v55 = *v39++;
          --v43;
          *v44++ = v55;
        }
        while ( v43 > 0 );
LABEL_47:
        v39 = *(a1 + 32);
        goto LABEL_48;
      }
    }
    v45 = v78;
    goto LABEL_73;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000356200) ----------------------------------------------------
// Alternative name is '_ZN11FontManagerC1Ev'
__int64 __fastcall FontManager::FontManager(__int64 a1)
{
  __int64 v1; // x20

  v1 = a1 + 80;
  *(a1 + 48) = 0u;
  *(a1 + 64) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  String::String((a1 + 80));
  String::String((a1 + 96));
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 76) = 0;
  *(a1 + 28) = 0;
  *(a1 + 12) = 0;
  String::operator=(v1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
  return String::operator=(a1 + 96, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
}

//----- (000000000035C20C) ----------------------------------------------------
__int64 __fastcall FontManager::getFontAt(_QWORD *a1, int a2)
{
  return *(*a1 + 8LL * a2);
}

//----- (0000000000463FEC) ----------------------------------------------------
__int64 __fastcall FontManager::getSystemFont(__int64 a1, const char *a2, char a3)
{
  __int64 v6; // x24
  __int64 v7; // x25
  __int64 v8; // x23
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x19
  const char *Name; // x0
  bool v14; // w0
  _BYTE v16[16]; // [xsp+0h] [xbp-70h] BYREF
  _BYTE v17[16]; // [xsp+10h] [xbp-60h] BYREF
  _DWORD v18[4]; // [xsp+20h] [xbp-50h] BYREF

  String::String(v18, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
  v6 = *(a1 + 76);
  if ( v6 < 1 )
  {
LABEL_5:
    if ( !v18[0] )
      goto LABEL_15;
    goto LABEL_8;
  }
  v7 = 32 * v6 - 16;
  while ( 1 )
  {
    v8 = *(a1 + 64) + v7;
    String::String(v16, v8 - 16);
    String::String(v17, v8);
    if ( String::equalsIgnoreCase(v16, a2) )
      break;
    --v6;
    String::~String(v17);
    String::~String(v16);
    v7 -= 32;
    if ( v6 <= 0 )
      goto LABEL_5;
  }
  String::operator=(v18, v17);
  String::~String(v17);
  String::~String(v16);
  if ( v18[0] )
  {
LABEL_8:
    if ( (a3 & 1) != 0 )
      v9 = a1 + 48;
    else
      v9 = a1 + 32;
    v10 = *(v9 + 12);
    while ( 1 )
    {
      v11 = v10 - 1;
      if ( v10 < 1 )
        break;
      v12 = *(*v9 + 8 * v10 - 8);
      Name = NativeFont::getName(v12);
      v14 = String::equalsIgnoreCase(v18, Name);
      v10 = v11;
      if ( v14 )
        goto LABEL_16;
    }
  }
LABEL_15:
  v12 = 0;
LABEL_16:
  String::~String(v18);
  return v12;
}

//----- (0000000000594FD8) ----------------------------------------------------
__int64 __fastcall FontManager::getFontCount(__int64 a1)
{
  return *(a1 + 12);
}

//----- (000000000065C14C) ----------------------------------------------------
__int64 __fastcall FontManager::setForcedFontName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 96, a2);
}

//----- (000000000066BAB0) ----------------------------------------------------
void __fastcall FontManager::removeSystemFontByName(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 v6; // x24
  __int64 v7; // x24
  int v8; // w8
  int v9; // w24
  int *v10; // x22
  __int64 v11; // x22
  __int64 v12; // x21
  int v13; // w23
  __int64 v14; // x24
  int v15; // w25
  __int64 v16; // x20
  const char *Name; // x0
  int v18; // w9
  __int64 v19; // x8
  unsigned __int64 v20; // x10
  __int64 v21; // x11
  int v22; // w8
  __int64 v23; // x15
  __int64 v24; // x13
  _OWORD *v25; // x11
  __int128 v26; // q1
  _QWORD *v27; // x9
  __int64 v28; // x22
  __int64 v29; // x21
  int v30; // w23
  __int64 v31; // x24
  int v32; // w25
  __int64 v33; // x20
  const char *v34; // x0
  int v35; // w9
  __int64 v36; // x8
  unsigned __int64 v37; // x10
  __int64 v38; // x11
  int v39; // w8
  __int64 v40; // x15
  __int64 v41; // x13
  _OWORD *v42; // x11
  __int128 v43; // q1
  _QWORD *v44; // x9
  _BYTE v45[16]; // [xsp+0h] [xbp-90h] BYREF
  _BYTE v46[16]; // [xsp+10h] [xbp-80h] BYREF
  _BYTE v47[16]; // [xsp+20h] [xbp-70h] BYREF
  _BYTE v48[16]; // [xsp+30h] [xbp-60h] BYREF
  _QWORD v49[2]; // [xsp+40h] [xbp-50h] BYREF

  String::String(v49);
  v4 = *(a1 + 76);
  if ( v4 < 1 )
  {
LABEL_5:
    if ( LODWORD(v49[0]) )
      goto LABEL_12;
  }
  else
  {
    v5 = 32 * v4;
    while ( 1 )
    {
      v6 = *(a1 + 64) + v5;
      String::String(v47, v6 - 32);
      String::String(v48, v6 - 16);
      if ( String::equalsIgnoreCase(v47, a2) )
        break;
      --v4;
      String::~String(v48);
      String::~String(v47);
      v5 -= 32;
      if ( v4 <= 0 )
        goto LABEL_5;
    }
    String::operator=(v49, v48);
    v7 = *(a1 + 64) + v5;
    String::String(v45, v7 - 32);
    String::String(v46, v7 - 16);
    v8 = *(a1 + 76);
    *(a1 + 76) = v8 - 1;
    if ( v8 > v4 )
    {
      v9 = v8 - v4;
      if ( v8 - v4 >= 1 )
      {
        v10 = (*(a1 + 64) + v5);
        do
        {
          --v9;
          String::operator=(v10 - 8, v10);
          String::operator=(v10 - 4, v10 + 4);
          v10 += 8;
        }
        while ( v9 > 0 );
      }
    }
    String::~String(v46);
    String::~String(v45);
    String::~String(v48);
    String::~String(v47);
    if ( LODWORD(v49[0]) )
    {
LABEL_12:
      v11 = *(a1 + 44);
      v12 = 0;
      v13 = ~v11;
      v14 = -8 * v11;
      v15 = -2 - v11;
      do
      {
        if ( v11 + v12 < 1 )
          goto LABEL_27;
        v16 = *(*(a1 + 32) + 8 * v11 + 8 * v12 - 8);
        Name = NativeFont::getName(v16);
        v14 += 8;
        --v12;
        ++v15;
      }
      while ( !String::equalsIgnoreCase(v49, Name) );
      v18 = *(a1 + 44);
      v19 = *(a1 + 32);
      *(a1 + 44) = v18 - 1;
      if ( v18 > v11 + v12 + 1 && v18 + v13 - v12 >= 1 )
      {
        v20 = (v18 - v11 - v12 - 2) + 1LL;
        v21 = v19 - v14;
        if ( v20 <= 3 )
        {
          v22 = v18 + v13 - v12;
          goto LABEL_23;
        }
        v23 = v19 + ((8LL * (v18 + v15) + 8) & 0xFFFFFFFE0LL);
        v24 = ((v18 - v11 - v12 - 2) + 1LL) & 0x1FFFFFFFCLL;
        v22 = v18 - ((v18 + v15 + 1) & 0xFFFFFFFC) + v13 - v12;
        v25 = (v21 + 16);
        do
        {
          v26 = *(v25 + 8);
          v24 -= 4;
          *(v25 - 1) = *(v25 - 8);
          *v25 = v26;
          v25 += 2;
        }
        while ( v24 );
        if ( v20 != (v20 & 0x1FFFFFFFCLL) )
        {
          v21 = v23 - v14;
LABEL_23:
          v27 = (v21 + 8);
          do
          {
            --v22;
            *(v27 - 1) = *v27;
            ++v27;
          }
          while ( v22 > 0 );
        }
      }
      if ( v16 )
        (*(*v16 + 8LL))(v16);
LABEL_27:
      v28 = *(a1 + 60);
      v29 = 0;
      v30 = ~v28;
      v31 = -8 * v28;
      v32 = -2 - v28;
      do
      {
        if ( v28 + v29 < 1 )
          goto LABEL_42;
        v33 = *(*(a1 + 48) + 8 * v28 + 8 * v29 - 8);
        v34 = NativeFont::getName(v33);
        v31 += 8;
        --v29;
        ++v32;
      }
      while ( !String::equalsIgnoreCase(v49, v34) );
      v35 = *(a1 + 60);
      v36 = *(a1 + 48);
      *(a1 + 60) = v35 - 1;
      if ( v35 > v28 + v29 + 1 && v35 + v30 - v29 >= 1 )
      {
        v37 = (v35 - v28 - v29 - 2) + 1LL;
        v38 = v36 - v31;
        if ( v37 <= 3 )
        {
          v39 = v35 + v30 - v29;
          goto LABEL_38;
        }
        v40 = v36 + ((8LL * (v35 + v32) + 8) & 0xFFFFFFFE0LL);
        v41 = ((v35 - v28 - v29 - 2) + 1LL) & 0x1FFFFFFFCLL;
        v39 = v35 - ((v35 + v32 + 1) & 0xFFFFFFFC) + v30 - v29;
        v42 = (v38 + 16);
        do
        {
          v43 = *(v42 + 8);
          v41 -= 4;
          *(v42 - 1) = *(v42 - 8);
          *v42 = v43;
          v42 += 2;
        }
        while ( v41 );
        if ( v37 != (v37 & 0x1FFFFFFFCLL) )
        {
          v38 = v40 - v31;
LABEL_38:
          v44 = (v38 + 8);
          do
          {
            --v39;
            *(v44 - 1) = *v44;
            ++v44;
          }
          while ( v39 > 0 );
        }
      }
      if ( v33 )
        (*(*v33 + 8LL))(v33);
    }
  }
LABEL_42:
  String::~String(v49);
}

//----- (0000000000695D6C) ----------------------------------------------------
// Alternative name is '_ZN11FontManagerD1Ev'
void __fastcall FontManager::~FontManager(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x8
  __int64 v8; // x23
  void *v9; // x0
  void *v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  void *v13; // x20
  __int64 v14; // x22
  __int64 v15; // x23

  if ( *(a1 + 44) >= 1 )
  {
    v2 = 0;
    do
    {
      v3 = *(*(a1 + 32) + 8 * v2);
      if ( v3 )
        (*(*v3 + 8LL))(v3);
      v4 = *(*(a1 + 48) + 8 * v2);
      if ( v4 )
        (*(*v4 + 8LL))(v4);
      ++v2;
    }
    while ( v2 < *(a1 + 44) );
  }
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 76) = 0;
  *(a1 + 28) = 0;
  *(a1 + 12) = 0;
  String::operator=(a1 + 80, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
  v5 = String::operator=(a1 + 96, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
  String::~String(v5);
  String::~String(a1 + 80);
  v6 = *(a1 + 64);
  if ( v6 )
  {
    v7 = *(v6 - 8);
    if ( v7 )
    {
      v8 = 32 * v7;
      do
      {
        String::~String(v6 + v8 - 16);
        String::~String(v6 + v8 - 32);
        v8 -= 32;
      }
      while ( v8 );
    }
    ___ZdaPv((v6 - 8));
  }
  *(a1 + 64) = 0;
  *(a1 + 72) = 0;
  v9 = *(a1 + 48);
  if ( v9 )
    ___ZdaPv(v9);
  *(a1 + 48) = 0;
  *(a1 + 56) = 0;
  v10 = *(a1 + 32);
  if ( v10 )
    ___ZdaPv(v10);
  *(a1 + 32) = 0;
  *(a1 + 40) = 0;
  v11 = *(a1 + 16);
  if ( v11 )
  {
    v13 = (v11 - 8);
    v12 = *(v11 - 8);
    if ( v12 )
    {
      v14 = 16 * v12;
      v15 = v11 - 16;
      do
      {
        String::~String(v15 + v14);
        v14 -= 16;
      }
      while ( v14 );
    }
    ___ZdaPv(v13);
  }
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  if ( *a1 )
    ___ZdaPv(*a1);
  *a1 = 0;
  *(a1 + 8) = 0;
}

//----- (000000000069B4B0) ----------------------------------------------------
__int64 __fastcall FontManager::setCurrentSystemFontName(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 80, a2);
}

//----- (00000000007BDAD8) ----------------------------------------------------
void __fastcall FontManager::addFont(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // w8
  int v7; // w8
  __int64 v8; // x0
  int v9; // w1
  __int64 v10; // x9
  int v11; // w22
  int v12; // w23
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x9
  unsigned __int64 v17; // x21
  __int64 v18; // x11
  int v19; // w9
  _QWORD *v20; // x10
  __int64 v21; // x9
  bool v22; // cc
  __int64 v23; // x10
  _OWORD *v24; // x14
  __int64 *v25; // x13
  __int128 *v26; // x8
  __int64 v27; // x15
  __int128 v28; // q0
  __int128 v29; // q1
  __int64 v30; // t1
  __int64 *v31; // x8

  v3 = *(a1 + 28);
  if ( v3 == *(a1 + 24) )
  {
    v7 = 2 * v3;
    v8 = a1 + 16;
    if ( v7 )
      v9 = v7;
    else
      v9 = 5;
    LogicArrayList<String>::ensureCapacity(v8, v9);
    v3 = *(a1 + 28);
  }
  v10 = *(a1 + 16);
  *(a1 + 28) = v3 + 1;
  String::operator=(v10 + 16LL * v3, a3);
  v11 = *(a1 + 12);
  if ( v11 == *(a1 + 8) )
  {
    v12 = 2 * v11 ? 2 * v11 : 5;
    if ( v11 < v12 )
    {
      if ( v12 >> 61 )
        v13 = -1;
      else
        v13 = 8LL * v12;
      v14 = ___Znam(v13);
      v15 = *a1;
      v16 = (v11 - 1);
      v17 = v14;
      if ( v11 < 1 )
      {
LABEL_24:
        if ( v15 )
        {
          ___ZdaPv(v15);
          v11 = *(a1 + 12);
        }
        *a1 = v17;
        *(a1 + 8) = v12;
        goto LABEL_27;
      }
      v18 = v16 + 1;
      if ( (v16 + 1) >= 4 )
      {
        v21 = 8 * v16 + 8;
        if ( v14 >= v15 + v21 || (v22 = v14 + v21 > v15, v19 = v11, v20 = v14, !v22) )
        {
          v23 = v18 & 0x1FFFFFFFCLL;
          v24 = (v14 + 16);
          v19 = v11 - (v18 & 0xFFFFFFFC);
          v25 = &v15[v23];
          v20 = (v14 + v23 * 8);
          v26 = (v15 + 2);
          v27 = v18 & 0x1FFFFFFFCLL;
          do
          {
            v28 = *(v26 - 1);
            v29 = *v26;
            v27 -= 4;
            v26 += 2;
            *(v24 - 1) = v28;
            *v24 = v29;
            v24 += 2;
          }
          while ( v27 );
          v15 = v25;
          if ( v18 == (v18 & 0x1FFFFFFFCLL) )
            goto LABEL_23;
        }
      }
      else
      {
        v19 = v11;
        v20 = v14;
      }
      do
      {
        v30 = *v15++;
        --v19;
        *v20++ = v30;
      }
      while ( v19 > 0 );
LABEL_23:
      v15 = *a1;
      goto LABEL_24;
    }
  }
LABEL_27:
  v31 = *a1;
  *(a1 + 12) = v11 + 1;
  v31[v11] = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007F9690) ----------------------------------------------------
__int64 __fastcall FontManager::getFontByFileName(__int64 a1, const char *a2)
{
  __int64 v2; // x21
  __int64 v5; // x22
  bool v7; // w0

  if ( a2 )
  {
    v2 = *(a1 + 28);
    v5 = 16 * v2 - 16;
    while ( v2-- >= 1 )
    {
      v7 = String::equalsIgnoreCase(*(a1 + 16) + v5, a2);
      v5 -= 16;
      if ( v7 )
        return *(*a1 + 8 * v2);
    }
  }
  return 0;
}

//----- (000000000086B850) ----------------------------------------------------
char *__usercall FontManager::getFontPathByFontName@<X0>(__int64 a1@<X0>, const char *a2@<X1>, __int64 a3@<X8>)
{
  __int64 v4; // x8
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x0
  const char *v10; // x0
  int v11; // w0

  if ( a2 )
  {
    v4 = *(a1 + 12);
    v7 = 16 * v4;
    while ( 1 )
    {
      v8 = v4 - 1;
      if ( v4 < 1 )
        break;
      v9 = *(*a1 + 8 * v4 - 8);
      v10 = (*(*v9 + 88LL))(v9);
      v11 = __strcmp(a2, v10);
      v7 -= 16;
      v4 = v8;
      if ( !v11 )
        return String::String(a3, *(a1 + 16) + v7);
    }
  }
  return String::String(a3, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
}

//----- (000000000087382C) ----------------------------------------------------
void FontManager::constructInstance()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19

  if ( !FontManager::sm_pInstance )
  {
    v0 = ___Znwm(0x70u);
    v1 = v0 + 80;
    v2 = v0;
    *v0 = 0u;
    *(v0 + 16) = 0u;
    *(v0 + 32) = 0u;
    *(v0 + 48) = 0u;
    *(v0 + 64) = 0u;
    String::String((v0 + 80));
    String::String((v2 + 96));
    *(v2 + 44) = 0;
    *(v2 + 60) = 0;
    *(v2 + 76) = 0;
    *(v2 + 28) = 0;
    *(v2 + 12) = 0;
    String::operator=(v1, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
    String::operator=(v2 + 96, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12289);
    FontManager::sm_pInstance = v2;
  }
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (00000000008A7908) ----------------------------------------------------
void __fastcall FontManager::freeFonts(__int64 a1)
{
  int v1; // w20
  bool v3; // zf
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = *(a1 + 28);
  while ( v1 )
  {
    ResourceManager::freeResource(*(a1 + 16));
    v3 = v1 == *(a1 + 28);
    v1 = *(a1 + 28);
    if ( v3 )
    {
      Debugger::error("Font removal didn't affect font file name count.");
      break;
    }
  }
  v4 = *(a1 + 44);
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  if ( v4 >= 1 )
  {
    v5 = 0;
    do
    {
      v6 = *(*(a1 + 32) + 8 * v5);
      if ( v6 )
        (*(*v6 + 8LL))(v6);
      v7 = *(*(a1 + 48) + 8 * v5);
      if ( v7 )
        (*(*v7 + 8LL))(v7);
      ++v5;
    }
    while ( v5 < *(a1 + 44) );
  }
  *(a1 + 44) = 0;
  *(a1 + 60) = 0;
  *(a1 + 76) = 0;
}

//----- (00000000008C6FE4) ----------------------------------------------------
int *__fastcall FontManager::freeSystemFonts(int *result)
{
  int *v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0

  v1 = result;
  if ( result[11] >= 1 )
  {
    v2 = 0;
    do
    {
      v3 = *(*(v1 + 4) + 8 * v2);
      if ( v3 )
        (*(*v3 + 8LL))(v3);
      result = *(*(v1 + 6) + 8 * v2);
      if ( result )
        result = (*(*result + 8LL))(result);
      ++v2;
    }
    while ( v2 < v1[11] );
  }
  v1[11] = 0;
  v1[15] = 0;
  v1[19] = 0;
  return result;
}

//----- (00000000008F0260) ----------------------------------------------------
__int64 __fastcall FontManager::getFont(__int64 a1, const char *a2, int a3, int a4, int a5)
{
  __int64 v5; // x26
  __int64 v11; // x28
  const char **v12; // x27
  __int64 v13; // x24
  const char *v14; // x0
  int v15; // w0
  const char *v16; // x25
  const char *v17; // x0
  int v18; // w25
  int v19; // w0

  if ( !a2 )
    return 0;
  v5 = *(a1 + 12);
  if ( v5 < 1 )
    return 0;
  v11 = 0;
  v12 = (a1 + 104);
  do
  {
    v13 = *(*a1 + 8 * v5 - 8);
    v14 = (*(*v13 + 88LL))(v13);
    v15 = __strcmp(a2, v14);
    if ( *(a1 + 96) >= 1 )
    {
      v16 = (a1 + 104);
      if ( *(a1 + 100) >= 8 )
        v16 = *v12;
      v17 = (*(*v13 + 88LL))(v13);
      v15 = __strcmp(v16, v17);
    }
    v18 = v15;
    if ( (((*(*v13 + 64LL))(v13) ^ a4) & 1) == 0 )
    {
      v19 = (*(*v13 + 72LL))(v13);
      if ( !v18 && ((v19 ^ a5) & 1) == 0 )
      {
        v11 = v13;
        if ( (((*(*v13 + 56LL))(v13) ^ a3) & 1) == 0 )
          break;
      }
    }
    --v5;
    v13 = v11;
  }
  while ( v5 > 0 );
  return v13;
}

//----- (000000000093C930) ----------------------------------------------------
void FontManager::destructInstance()
{
  void *v0; // x19

  v0 = FontManager::sm_pInstance;
  if ( FontManager::sm_pInstance )
  {
    FontManager::~FontManager(FontManager::sm_pInstance);
    ___ZdlPv(v0);
  }
  FontManager::sm_pInstance = 0;
}
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3290: using guessed type __int64 FontManager::sm_pInstance;

//----- (0000000000979BCC) ----------------------------------------------------
__int64 __fastcall FontManager::getFontByName(__int64 a1, const char *a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21
  const char *v7; // x0
  int v8; // w0

  if ( a2 )
  {
    v2 = *(a1 + 12);
    while ( 1 )
    {
      v5 = v2 - 1;
      if ( v2 < 1 )
        break;
      v6 = *(*a1 + 8 * v2 - 8);
      v7 = (*(*v6 + 88LL))(v6);
      v8 = __strcmp(a2, v7);
      v2 = v5;
      if ( !v8 )
        return v6;
    }
  }
  return 0;
}

//----- (000000000097B838) ----------------------------------------------------
void __fastcall FontManager::removeFont(__int64 *a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v5; // x10
  __int64 v6; // x20
  int v7; // w12
  __int64 v8; // x21
  int v9; // w10
  unsigned __int64 v10; // x14
  __int64 v11; // x13
  __int64 v12; // x8
  _OWORD *v13; // x9
  __int128 v14; // q1
  _QWORD *v15; // x8
  int v16; // w8
  int v17; // w20
  int *v18; // x0
  int *v19; // x19
  _BYTE v20[16]; // [xsp+0h] [xbp-30h] BYREF

  v2 = *(a1 + 3);
  if ( v2 >= 1 )
  {
    v3 = *a1;
    v5 = 0;
    v6 = 0;
    v7 = v2 - 2;
    while ( *(v3 + 8 * v6) != a2 )
    {
      ++v6;
      --v7;
      v5 += 0x100000000LL;
      if ( v2 == v6 )
        return;
    }
    if ( v6 != -1 )
    {
      v8 = v5 >> 32;
      *(a1 + 3) = v2 - 1;
      if ( v2 - 1 > v6 )
      {
        v9 = v2 - 1 - v6;
        if ( v9 >= 1 )
        {
          v10 = (v2 - v6 - 2) + 1LL;
          v11 = v3 + 8 * v8;
          if ( v10 <= 3 )
            goto LABEL_13;
          v11 += 8 * (v10 & 0x1FFFFFFFCLL);
          v9 = (~(v7 + 1) | 3) + v2 - v6;
          v12 = ((v2 - 2 - v6) + 1LL) & 0x1FFFFFFFCLL;
          v13 = (v3 + 8LL * v6 + 16);
          do
          {
            v14 = *(v13 + 8);
            v12 -= 4;
            *(v13 - 1) = *(v13 - 8);
            *v13 = v14;
            v13 += 2;
          }
          while ( v12 );
          if ( v10 != (v10 & 0x1FFFFFFFCLL) )
          {
LABEL_13:
            v15 = (v11 + 8);
            do
            {
              --v9;
              *(v15 - 1) = *v15;
              ++v15;
            }
            while ( v9 > 0 );
          }
        }
      }
      String::String(v20, a1[2] + 16 * v8);
      v16 = *(a1 + 7);
      *(a1 + 7) = v16 - 1;
      if ( v16 - 1 > v6 )
      {
        v17 = ~v6 + v16;
        if ( v17 >= 1 )
        {
          v18 = (a1[2] + 16 * v8);
          do
          {
            v19 = v18 + 4;
            --v17;
            String::operator=(v18, v18 + 4);
            v18 = v19;
          }
          while ( v17 > 0 );
        }
      }
      String::~String(v20);
    }
  }
}
