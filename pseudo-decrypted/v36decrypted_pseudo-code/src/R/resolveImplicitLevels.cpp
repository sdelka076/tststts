//
// Group: resolveImplicitLevels
// Total functions: 1
//

//----- (000000000071E67C) ----------------------------------------------------
__int64 __fastcall _resolveImplicitLevels(__int64 result, int a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5)
{
  unsigned __int64 v5; // x15
  __int64 v7; // x26
  int *v8; // x8
  __int64 v9; // x10
  __int64 v10; // x9
  int *v11; // x11
  int v12; // t1
  int v13; // w8
  _BOOL4 v14; // w8
  __int64 v15; // x27
  __int64 *v16; // x8
  __int64 v17; // x8
  int v18; // w12
  __int64 v19; // x9
  int v20; // w3
  unsigned __int16 v21; // w22
  int v22; // w8
  unsigned __int64 v23; // x14
  __int64 v24; // x21
  int v25; // w23
  __int64 v26; // x24
  __int64 v27; // x20
  unsigned int v28; // w16
  bool v29; // cc
  unsigned int v30; // w8
  __int64 v31; // x8
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 v34; // x9
  char v35; // w10
  __int64 v36; // x11
  unsigned __int8 v37; // w8
  unsigned int v38; // w9
  int v39; // w8
  bool v40; // zf
  unsigned __int16 v41; // w11
  __int64 v42; // kr00_8
  unsigned __int16 v43; // w22
  unsigned int v44; // w22
  unsigned __int16 v45; // w22
  int v46; // w19
  __int64 v47; // x21
  __int64 v48; // x20
  int v49; // w8
  unsigned int v50; // w22
  int v51; // w9
  __int64 (__fastcall *v52)(_QWORD, _QWORD); // x8
  char v53; // w8
  unsigned __int8 v54; // w2
  __int64 v55; // x11
  __int64 v56; // x9
  __int64 v57; // x12
  char v58; // w11
  __int64 v59; // x13
  __int64 v60; // x9
  __int64 v61; // x8
  __int64 v62; // x8
  __int64 v63; // x21
  __int64 v64; // x20
  __int64 v65; // x8
  unsigned int v66; // w24
  __int64 v67; // x8
  int v68; // w9
  __int64 (__fastcall *v69)(_QWORD, _QWORD); // x8
  char v70; // w8
  int v71; // [xsp+14h] [xbp-BCh]
  int v72; // [xsp+18h] [xbp-B8h]
  unsigned int v73; // [xsp+20h] [xbp-B0h]
  unsigned __int16 v74; // [xsp+20h] [xbp-B0h]
  int v75; // [xsp+20h] [xbp-B0h]
  unsigned __int16 v76; // [xsp+20h] [xbp-B0h]
  __int64 v77; // [xsp+28h] [xbp-A8h]
  __int64 v78; // [xsp+30h] [xbp-A0h]
  _BOOL4 v79; // [xsp+3Ch] [xbp-94h]
  unsigned int v82; // [xsp+44h] [xbp-8Ch]
  unsigned int v83; // [xsp+44h] [xbp-8Ch]
  unsigned int v84; // [xsp+44h] [xbp-8Ch]
  int v85; // [xsp+44h] [xbp-8Ch]
  unsigned __int64 v86; // [xsp+48h] [xbp-88h]
  __int64 v87[2]; // [xsp+50h] [xbp-80h] BYREF
  int v88; // [xsp+60h] [xbp-70h]
  __int64 v89; // [xsp+64h] [xbp-6Ch]
  int v90; // [xsp+6Ch] [xbp-64h]
  int v91; // [xsp+70h] [xbp-60h]
  char v92; // [xsp+74h] [xbp-5Ch]
  __int64 v93; // [xsp+78h] [xbp-58h]

  v5 = result;
  v93 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *(result + 120);
  if ( *(result + 200) <= a2 )
    goto LABEL_5;
  if ( *(result + 150) )
  {
    v8 = *(result + 216);
    if ( *v8 <= a2 )
    {
      v9 = *(result + 208);
      if ( v9 >= 1 )
      {
        if ( *v8 > a2 )
        {
          LODWORD(v10) = 0;
          goto LABEL_14;
        }
        v10 = 0;
        v11 = v8 + 2;
        while ( v9 - 1 != v10 )
        {
          v12 = *v11;
          v11 += 2;
          ++v10;
          if ( v12 > a2 )
            goto LABEL_14;
        }
      }
      LODWORD(v10) = v9 - 1;
LABEL_14:
      if ( (v8[2 * v10 + 1] & 1) == 0 )
        goto LABEL_5;
LABEL_15:
      v13 = *(result + 140);
      v14 = v13 == 5 || v13 == 6;
      v79 = v14;
      goto LABEL_19;
    }
  }
  if ( (*(result + 149) & 1) != 0 )
    goto LABEL_15;
LABEL_5:
  v79 = 0;
LABEL_19:
  v89 = -1;
  v91 = a2;
  v15 = a2;
  v72 = a3;
  v92 = *(*(result + 128) + a2);
  v16 = (*(result + 184) + 8LL * (v92 & 1));
  v86 = result;
  v87[0] = *v16;
  v87[1] = v16[2];
  if ( !a2 )
  {
    LODWORD(v63) = *(result + 160);
    if ( v63 >= 1 )
    {
      v64 = *(result + 152);
      while ( 2 )
      {
        if ( v63 >= 1 )
        {
          v65 = v63;
          v63 = v63 - 1LL;
          v66 = *(v64 + 2 * v63);
          if ( v63 >= 1 && (v66 & 0xFC00) == 0xDC00 )
          {
            v67 = v65 - 2;
            v68 = *(v64 + 2 * v67);
            if ( (v68 & 0xFC00) == 0xD800 )
            {
              v66 = v66 - 56613888 + (v68 << 10);
              LODWORD(v63) = v67;
            }
          }
          v69 = *(v5 + 456);
          if ( !v69 || (result = v69(*(v5 + 464), v66), v5 = v86, result == 23) )
          {
            result = _ubidi_getClass_58(*(v5 + 8), v66);
            v5 = v86;
          }
          if ( result <= 0x16 )
            v70 = result;
          else
            v70 = 10;
          switch ( v70 )
          {
            case 0:
              goto LABEL_111;
            case 1:
            case 13:
              v70 = 1;
LABEL_111:
              a4 = v70;
              break;
            case 7:
              break;
            default:
              continue;
          }
        }
        break;
      }
    }
  }
  if ( *(v7 + a2) != 22 || (v17 = *(v5 + 332), (v17 & 0x80000000) != 0) )
  {
    v88 = -1;
    if ( *(v7 + a2) == 17 )
      v21 = a4 + 1;
    else
      v21 = 0;
    v90 = 0;
    result = _processPropertySeq(v5, v87, a4, a2, a2);
    v22 = v72;
    v18 = a2;
    v20 = a2;
  }
  else
  {
    v18 = a2;
    v19 = *(v5 + 336) + 16 * v17;
    v88 = *v19;
    v20 = *(v19 + 4);
    v21 = *(v19 + 12);
    v90 = *(v19 + 8);
    *(v5 + 332) = v17 - 1;
    v22 = v72;
  }
  if ( v18 > v22 )
  {
    v23 = v86;
LABEL_69:
    v41 = v21;
    goto LABEL_70;
  }
  v23 = v86;
  v24 = v22;
  v71 = -1;
  v25 = v18;
  v26 = v15;
  v78 = (v22 << 32) - 0x100000000LL;
  v27 = v15 + v7 + 1;
  v28 = 1;
  v77 = v22 - 1LL;
  if ( v15 < v22 )
    goto LABEL_35;
LABEL_49:
  v32 = v77;
  v33 = v78;
  do
  {
    v34 = v33;
    if ( v32 <= v15 )
      break;
    v35 = *(v7 + v32--);
    v36 = (1LL << v35) & 0x5D800;
    v33 = v34 - 0x100000000LL;
  }
  while ( v36 );
  v37 = a5;
  if ( (*(v7 + (v34 >> 32)) & 0xFE) == 0x14 )
    goto LABEL_69;
  while ( 1 )
  {
    v38 = impTabProps[16 * v21 + v37];
    v39 = v38 >> 5;
    if ( v38 >> 5 )
      v40 = 0;
    else
      v40 = v26 == v24;
    if ( v40 )
      v39 = 1;
    v41 = v38 & 0x1F;
    if ( v39 )
    {
      v42 = a3;
      a3 = impTabProps[16 * v21 + 15];
      switch ( v39 )
      {
        case 1:
          v73 = v18;
          v43 = v38 & 0x1F;
          v82 = v28;
          _processPropertySeq(v23, v87, a3, v20, v26);
          v28 = v82;
          v23 = v86;
          v41 = v43;
          result = v73;
          v20 = v26;
          break;
        case 2:
          result = v26;
          break;
        case 3:
          v44 = v18;
          v74 = v38 & 0x1F;
          v83 = v28;
          _processPropertySeq(v23, v87, a3, v20, v18);
          _processPropertySeq(v86, v87, 4u, v44, v26);
          v28 = v83;
          v41 = v74;
          v23 = v86;
          result = v44;
          v20 = v26;
          break;
        case 4:
          v75 = v18;
          v45 = v38 & 0x1F;
          v84 = v28;
          _processPropertySeq(v23, v87, a3, v20, v18);
          v28 = v84;
          v23 = v86;
          v41 = v45;
          result = v26;
          v20 = v75;
          break;
        default:
          a3 = v42;
          goto LABEL_31;
      }
    }
    else
    {
LABEL_31:
      result = v18;
    }
    v29 = v26++ < v24;
    ++v25;
    ++v27;
    v18 = result;
    v21 = v41;
    if ( !v29 )
      break;
    if ( v26 >= v24 )
      goto LABEL_49;
LABEL_35:
    v30 = *(v7 + v26);
    if ( v30 == 7 )
      *(v23 + 332) = -1;
    if ( v79 )
    {
      if ( v30 == 13 )
      {
        v30 = 1;
      }
      else if ( v30 == 2 )
      {
        if ( v26 < v71 )
        {
LABEL_46:
          if ( v28 == 13 )
            v30 = 5;
          else
            v30 = 2;
        }
        else
        {
          v31 = 0;
          while ( v26 + v31 + 1 < v24 )
          {
            v28 = *(v27 + v31++);
            if ( v28 <= 0xD && ((1 << v28) & 0x2003) != 0 )
            {
              v71 = v25 + v31;
              goto LABEL_46;
            }
          }
          v30 = 2;
          v28 = 1;
          v71 = v72;
        }
      }
    }
    v37 = groupProp[v30];
  }
LABEL_70:
  v85 = v20;
  v76 = v41;
  if ( *(v23 + 28) != v72 )
    goto LABEL_86;
  v46 = *(v23 + 176);
  if ( v46 < 1 )
    goto LABEL_86;
  v47 = *(v23 + 168);
  LODWORD(v48) = 0;
  while ( 2 )
  {
    if ( v48 < v46 )
    {
      v49 = v48;
      v50 = *(v47 + 2LL * v48);
      v48 = v48 + 1LL;
      if ( v48 != v46 && (v50 & 0xFC00) == 0xD800 )
      {
        v51 = *(v47 + 2 * v48);
        if ( (v51 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v48) = v49 + 2;
          v50 = (v50 << 10) - 56613888 + v51;
        }
      }
      v52 = *(v23 + 456);
      if ( !v52 || (result = v52(*(v23 + 464), v50), v23 = v86, result == 23) )
      {
        result = _ubidi_getClass_58(*(v23 + 8), v50);
        v23 = v86;
      }
      if ( result <= 0x16 )
        v53 = result;
      else
        v53 = 10;
      v54 = 1;
      switch ( v53 )
      {
        case 0:
          v54 = v53;
          break;
        case 1:
        case 13:
          break;
        case 2:
          v54 = 2;
          break;
        case 5:
          v54 = 3;
          break;
        default:
          continue;
      }
    }
    else
    {
LABEL_86:
      v54 = a5;
    }
    break;
  }
  v55 = (v72 << 32) - 0x100000000LL;
  v56 = v72 - 1LL;
  do
  {
    v57 = v55;
    if ( v56 <= v15 )
      break;
    v58 = *(v7 + v56--);
    v59 = (1LL << v58) & 0x5D800;
    v55 = v57 - 0x100000000LL;
  }
  while ( v59 );
  if ( (*(v7 + (v57 >> 32)) & 0xFE) != 0x14 || *(v23 + 28) <= v72 )
    return _processPropertySeq(v23, v87, v54, v72, v72);
  v60 = *(v23 + 336);
  v61 = *(v23 + 332) + 1LL;
  *(v23 + 332) = v61;
  v62 = v60 + 16 * v61;
  *(v62 + 12) = v76;
  LODWORD(v60) = v90;
  *(v62 + 4) = v85;
  *(v62 + 8) = v60;
  *v62 = v88;
  return result;
}
// 71E9E0: variable 'a3' is possibly undefined
// DDEFC3: using guessed type unsigned __int8 impTabProps[384];
// DF8B41: using guessed type _BYTE groupProp[25];
