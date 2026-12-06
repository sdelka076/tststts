//
// Group: CachedFontFormatter
// Total functions: 19
//

//----- (00000000002C6048) ----------------------------------------------------
float __fastcall CachedFontFormatter::getTextWidth(__int64 a1)
{
  return *(a1 + 48);
}

//----- (00000000002E7A00) ----------------------------------------------------
__int64 __fastcall CachedFontFormatter::getLineLength(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 40);
}

//----- (00000000003669A8) ----------------------------------------------------
float __fastcall CachedFontFormatter::getLineWidth(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 24);
}

//----- (00000000003A4D44) ----------------------------------------------------
__int64 __fastcall CachedFontFormatter::isColor(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 22);
}

//----- (00000000003AC3DC) ----------------------------------------------------
__int64 __fastcall CachedFontFormatter::isBaseDirRTL(__int64 a1)
{
  return *(a1 + 72);
}

//----- (00000000003AE7A4) ----------------------------------------------------
__int64 __fastcall CachedFontFormatter::getModifierRange(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000003FE008) ----------------------------------------------------
float __fastcall CachedFontFormatter::getTextLeft(__int64 a1)
{
  return *(a1 + 44);
}

//----- (000000000053F980) ----------------------------------------------------
__int64 __fastcall CachedFontFormatter::getLineBegin(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 36);
}

//----- (00000000005C7F94) ----------------------------------------------------
float __fastcall CachedFontFormatter::getLineHeight(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 28);
}

//----- (00000000006BBA2C) ----------------------------------------------------
float __fastcall CachedFontFormatter::getTextHeight(__int64 a1)
{
  return *(a1 + 52);
}

//----- (000000000072DD70) ----------------------------------------------------
float __fastcall CachedFontFormatter::getLineAscent(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 32);
}

//----- (00000000007B7B34) ----------------------------------------------------
// Alternative name is '_ZN19CachedFontFormatterC1EP13FontFormatteri'
__int64 __fastcall CachedFontFormatter::CachedFontFormatter(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v4; // x22
  float v5; // s12
  float v6; // s11
  float v7; // s10
  float v8; // s14
  float v9; // s8
  float v10; // s13
  float v11; // s9
  float v12; // s12
  float v13; // s6
  float v14; // s4
  float v15; // s2
  __int64 v16; // x28
  __int16 v17; // w26
  __int16 v18; // w19
  __int16 v19; // w24
  __int16 v20; // w27
  float v21; // s10
  float v22; // s11
  float v23; // s14
  int v24; // w25
  int v25; // w23
  int v26; // s15
  int v27; // s12
  char v28; // w0
  __int64 v29; // x8
  __int64 v30; // x9
  float v31; // w13
  float v32; // w14
  int v33; // w15
  int v34; // w16
  char v35; // w17
  char v36; // w1
  void *v37; // x24
  signed __int64 v38; // x25
  unsigned __int64 v39; // x27
  unsigned __int64 v40; // x9
  __int64 v41; // x22
  unsigned __int64 v42; // x9
  int v43; // w23
  int v44; // w21
  char v45; // w26
  char v46; // w28
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x23
  __int64 v50; // x21
  __int64 v51; // x22
  float v52; // w8
  float v53; // w9
  float v54; // w10
  float v55; // w11
  float v56; // w12
  float v57; // w13
  float v58; // w14
  _QWORD *v59; // x19
  _QWORD *v60; // x0
  _QWORD *v61; // x19
  _QWORD *v62; // x20
  _QWORD *v63; // x0
  _QWORD *v65; // [xsp+10h] [xbp-100h]
  void **v66; // [xsp+18h] [xbp-F8h]
  int v67; // [xsp+20h] [xbp-F0h]
  int v68; // [xsp+24h] [xbp-ECh]
  __int64 v69; // [xsp+28h] [xbp-E8h]
  __int16 v70; // [xsp+34h] [xbp-DCh]
  float v71; // [xsp+38h] [xbp-D8h]
  float v72; // [xsp+3Ch] [xbp-D4h]
  float v73; // [xsp+40h] [xbp-D0h]
  float v74; // [xsp+44h] [xbp-CCh]
  float v75; // [xsp+48h] [xbp-C8h]
  float v76; // [xsp+4Ch] [xbp-C4h]
  __int16 v77; // [xsp+50h] [xbp-C0h]
  __int16 v78; // [xsp+54h] [xbp-BCh]
  int v79; // [xsp+58h] [xbp-B8h]
  __int16 v80; // [xsp+5Ch] [xbp-B4h]
  __int64 v81; // [xsp+60h] [xbp-B0h] BYREF
  __int16 v82; // [xsp+68h] [xbp-A8h]
  __int16 v83; // [xsp+6Ah] [xbp-A6h]
  __int16 v84; // [xsp+6Ch] [xbp-A4h]
  __int16 v85; // [xsp+6Eh] [xbp-A2h]
  int v86; // [xsp+70h] [xbp-A0h]
  __int16 v87; // [xsp+74h] [xbp-9Ch]

  *(a1 + 73) = 0;
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  *a1 = &off_D26CC0;
  *(a1 + 76) = 0u;
  *(a1 + 92) = 0u;
  *(a1 + 104) = 0u;
  v4 = a1;
  *(a1 + 16) = *(a2 + 16);
  v66 = (a1 + 96);
  std::vector<CachedFontFormatter::CachedGlyph>::reserve(a1 + 96, a3);
  if ( !(**a2)(a2, &v81) )
  {
    v53 = 0.0;
    v52 = 0.0;
LABEL_21:
    v54 = 0.0;
    v55 = 0.0;
    v56 = 0.0;
    v57 = 0.0;
    v58 = 0.0;
    goto LABEL_22;
  }
  v5 = -100000.0;
  v6 = 100000.0;
  v7 = 0.0;
  v8 = 100000.0;
  v9 = -100000.0;
  v10 = 100000.0;
  v11 = 0.0;
  v65 = v4;
  do
  {
    v73 = v5;
    v74 = v8;
    v75 = v6;
    v76 = v7;
    v79 = v86;
    v80 = v87;
    v16 = v81;
    v17 = v82;
    v18 = v83;
    v19 = v84;
    v20 = v85;
    LODWORD(v21) = COERCE_UNSIGNED_INT128((*(*a2 + 40LL))(a2));
    LODWORD(v22) = COERCE_UNSIGNED_INT128((*(*a2 + 48LL))(a2));
    LODWORD(v23) = COERCE_UNSIGNED_INT128((*(*a2 + 56LL))(a2));
    v24 = (*(*a2 + 80LL))(a2);
    v25 = (*(*a2 + 88LL))(a2);
    v26 = COERCE_UNSIGNED_INT128((*(*a2 + 64LL))(a2));
    v27 = COERCE_UNSIGNED_INT128((*(*a2 + 72LL))(a2));
    v28 = (*(*a2 + 96LL))(a2);
    v29 = v4[13];
    v30 = v4[14];
    v31 = *(a2 + 8);
    v32 = *(a2 + 12);
    v33 = *(a2 + 20);
    v34 = *(a2 + 24);
    v35 = *(a2 + 28);
    v36 = v28 & 1;
    v77 = v17;
    v78 = v19;
    if ( v29 == v30 )
    {
      v67 = v25;
      v68 = v24;
      v37 = *v66;
      v70 = v20;
      v38 = v29 - *v66;
      v39 = 0xF0F0F0F0F0F0F0F1LL * (v38 >> 2);
      v69 = v16;
      if ( v39 + 1 > 0x3C3C3C3C3C3C3C3LL )
        __abort();
      v40 = 0xF0F0F0F0F0F0F0F1LL * ((v30 - v37) >> 2);
      v41 = 0x3C3C3C3C3C3C3C3LL;
      v71 = *(a2 + 12);
      v72 = *(a2 + 8);
      if ( v40 > 0x1E1E1E1E1E1E1E0LL || ((v42 = 2 * v40, v42 >= v39 + 1) ? (v41 = v42) : (v41 = v39 + 1), v41) )
      {
        v43 = *(a2 + 20);
        v44 = *(a2 + 24);
        v45 = *(a2 + 28);
        v46 = v28 & 1;
        v47 = ___Znwm(68 * v41);
        v32 = v71;
        v31 = v72;
        v36 = v46;
        v35 = v45;
        v34 = v44;
        v33 = v43;
      }
      else
      {
        v47 = 0;
      }
      v48 = v47 + 4 * (v38 >> 2);
      v49 = v47 + 68 * v41;
      v20 = v70;
      *(v48 + 10) = v18;
      *v48 = v69;
      *(v48 + 14) = v70;
      v50 = v48 + 68;
      v13 = v21;
      *(v48 + 8) = v77;
      v15 = v22;
      v14 = v23;
      v51 = v48 - v38;
      *(v48 + 12) = v78;
      *(v48 + 24) = v21;
      *(v48 + 28) = v22;
      *(v48 + 22) = v36;
      *(v48 + 23) = v35;
      *(v48 + 32) = v23;
      *(v48 + 36) = v68;
      *(v48 + 44) = v26;
      *(v48 + 48) = v31;
      *(v48 + 52) = v32;
      *(v48 + 56) = v33;
      *(v48 + 60) = v34;
      *(v48 + 40) = v67;
      *(v48 + 64) = v27;
      *(v48 + 20) = v80;
      *(v48 + 16) = v79;
      if ( v38 >= 1 )
      {
        __memcpy((v48 - v38), v37, v38);
        v32 = v71;
        v31 = v72;
        v15 = v22;
        v14 = v23;
        v13 = v21;
      }
      v65[12] = v51;
      v65[13] = v50;
      v12 = v73;
      v4 = v65;
      v65[14] = v49;
      if ( v37 )
      {
        ___ZdlPv(v37);
        v32 = v71;
        v31 = v72;
        v15 = v22;
        v14 = v23;
        v13 = v21;
      }
    }
    else
    {
      *v29 = v16;
      *(v29 + 8) = v17;
      *(v29 + 10) = v18;
      *(v29 + 12) = v19;
      *(v29 + 14) = v20;
      *(v29 + 24) = v21;
      *(v29 + 28) = v22;
      *(v29 + 36) = v24;
      *(v29 + 40) = v25;
      *(v29 + 48) = v31;
      *(v29 + 52) = v32;
      *(v29 + 56) = v33;
      *(v29 + 60) = v34;
      *(v29 + 64) = v27;
      v12 = v73;
      *(v29 + 22) = v36;
      *(v29 + 23) = v35;
      *(v29 + 32) = v23;
      *(v29 + 44) = v26;
      *(v29 + 20) = v80;
      *(v29 + 16) = v79;
      v4[13] = v29 + 68;
      v13 = v21;
      v14 = v23;
      v15 = v22;
    }
    v10 = fminf(v31 + v77, v10);
    v9 = fmaxf(v9, v31 + v78);
    v8 = fminf((v14 + v32) + v18, v74);
    v11 = fmaxf(v11, (v15 + v32) - *(v4 + 4));
    v5 = fmaxf(v12, (v14 + v32) + v20);
    v7 = fmaxf(v76, v13);
    v6 = fminf(v75, v31);
  }
  while ( (**a2)(a2, &v81) );
  v52 = v11;
  v53 = v7;
  if ( v6 == 100000.0 )
    goto LABEL_21;
  v54 = v5;
  v55 = v9;
  v56 = v10;
  v57 = v8;
  v58 = v6;
LABEL_22:
  *(v4 + 11) = v58;
  *(v4 + 12) = v53;
  *(v4 + 15) = v55;
  *(v4 + 16) = v57;
  *(v4 + 13) = v52;
  *(v4 + 14) = v56;
  *(v4 + 17) = v54;
  *(v4 + 72) = (*(*a2 + 104LL))(a2) & 1;
  v4[4] = 0;
  v59 = *(a2 + 32);
  if ( v59 )
  {
    v60 = ___Znwm(0x10u);
    v4[4] = v60;
    *v60 = *v59;
    v60[1] = 0;
    v61 = v59[1];
    if ( v61 )
    {
      v62 = v60;
      do
      {
        v63 = ___Znwm(0x10u);
        v62[1] = v63;
        v62 = v63;
        *v63 = *v61;
        v63[1] = 0;
        v61 = v61[1];
      }
      while ( v61 );
    }
  }
  return (*(*v4 + 8LL))(v4);
}
// D26CC0: using guessed type __int64 (__fastcall *off_D26CC0)();

//----- (00000000007CAE74) ----------------------------------------------------
float __fastcall CachedFontFormatter::getGlyphAdvance(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 44);
}

//----- (00000000007D7634) ----------------------------------------------------
bool __fastcall CachedFontFormatter::nextGlyph(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  int v4; // w8
  __int128 *v5; // x9
  __int128 v6; // q0
  int v7; // w11

  v2 = *(a1 + 96);
  v3 = *(a1 + 40) + 1LL;
  v4 = -252645135 * ((*(a1 + 104) - v2) >> 2);
  *(a1 + 40) = v3;
  if ( v3 >= v4 )
    return 0;
  v5 = (v2 + 68 * v3);
  v6 = *v5;
  *(a2 + 14) = *(v5 + 14);
  *a2 = v6;
  v7 = *(a1 + 40);
  *(a1 + 8) = *(v5 + 6);
  *(a1 + 20) = *(v5 + 7);
  *(a1 + 28) = *(v5 + 23);
  return v7 < v4;
}

//----- (000000000096FF24) ----------------------------------------------------
float __fastcall CachedFontFormatter::getGlyphFontSize(__int64 a1)
{
  return *(*(a1 + 96) + 68LL * *(a1 + 40) + 64);
}

//----- (00000000009A1EB0) ----------------------------------------------------
_QWORD *__fastcall CachedFontFormatter::~CachedFontFormatter(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *result; // x0
  _QWORD *v4; // x19

  v2 = a1[12];
  *a1 = &off_D26CC0;
  if ( v2 )
  {
    a1[13] = v2;
    ___ZdlPv(v2);
  }
  result = a1[4];
  *a1 = &off_D3E4B8;
  if ( result )
  {
    do
    {
      v4 = result[1];
      ___ZdlPv(result);
      result = v4;
    }
    while ( v4 );
  }
  return result;
}
// D26CC0: using guessed type __int64 (__fastcall *off_D26CC0)();
// D3E4B8: using guessed type _UNKNOWN *off_D3E4B8;

//----- (00000000009ED9C8) ----------------------------------------------------
float CachedFontFormatter::getLineCharacterOffset()
{
  return 0.0;
}

//----- (00000000009ED9E8) ----------------------------------------------------
void __fastcall CachedFontFormatter::~CachedFontFormatter(_QWORD *a1)
{
  void *v2; // x0
  _QWORD *v3; // x0
  _QWORD *v4; // x20

  v2 = a1[12];
  *a1 = &off_D26CC0;
  if ( v2 )
  {
    a1[13] = v2;
    ___ZdlPv(v2);
  }
  v3 = a1[4];
  *a1 = &off_D3E4B8;
  if ( v3 )
  {
    do
    {
      v4 = v3[1];
      ___ZdlPv(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  ___ZdlPv(a1);
}
// D26CC0: using guessed type __int64 (__fastcall *off_D26CC0)();
// D3E4B8: using guessed type _UNKNOWN *off_D3E4B8;

//----- (00000000009F1910) ----------------------------------------------------
__int64 __fastcall CachedFontFormatter::reset(__int64 result)
{
  *(result + 40) = -1;
  return result;
}
