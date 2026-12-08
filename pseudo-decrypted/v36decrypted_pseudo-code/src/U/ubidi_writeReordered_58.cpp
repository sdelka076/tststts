//
// Group: ubidi_writeReordered_58
// Total functions: 1
//

//----- (00000000008C1548) ----------------------------------------------------
__int64 __fastcall _ubidi_writeReordered_58(__int64 a1, unsigned __int64 a2, int a3, char a4, int *a5)
{
  unsigned __int64 v8; // x24
  int v9; // w8
  int v13; // w0
  int v14; // w8
  char v15; // w11
  char v16; // w10
  char v17; // w8
  int v18; // w12
  int v19; // w24
  __int64 v20; // x26
  __int64 v21; // x27
  unsigned __int16 *v22; // x28
  __int16 v23; // w8
  bool v24; // vf
  int VisualRun_58; // w8
  unsigned __int16 *v26; // x0
  int v27; // w23
  __int16 v28; // w8
  __int16 v29; // w8
  int v30; // w0
  int v31; // w0
  __int64 v32; // x0
  int v33; // w1
  unsigned int v34; // w2
  unsigned __int64 v35; // x23
  __int64 v36; // x28
  unsigned __int16 *v37; // x27
  int v38; // w26
  int v39; // w8
  unsigned __int16 *v40; // x0
  char v41; // w4
  int v42; // w1
  int v43; // w0
  __int16 v44; // w8
  int v45; // w0
  int v46; // w26
  unsigned __int16 *v47; // x28
  int v48; // w0
  int v49; // w23
  int v50; // w8
  unsigned __int16 *v51; // x0
  unsigned __int16 *v52; // x27
  int v53; // w0
  int v54; // w28
  int v55; // w8
  unsigned __int16 *v56; // x0
  __int64 v57; // [xsp+10h] [xbp-80h]
  __int64 v58; // [xsp+18h] [xbp-78h]
  unsigned __int64 v59; // [xsp+20h] [xbp-70h]
  char v60; // [xsp+2Ch] [xbp-64h]
  int v61; // [xsp+30h] [xbp-60h] BYREF
  int v62; // [xsp+34h] [xbp-5Ch] BYREF
  __int64 v63; // [xsp+38h] [xbp-58h]

  v63 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1
    || (v8 = *(a1 + 16)) == 0
    || (v9 = *(a1 + 28), (v9 | a3) < 0)
    || !a2 && a3 >= 1
    || a2 && (v8 >= a2 && v8 < a2 + 2LL * a3 || v8 <= a2 && v8 + 2LL * *(a1 + 24) > a2) )
  {
    *a5 = 1;
    return 0;
  }
  if ( v9 )
  {
    v13 = _ubidi_countRuns_58(a1, a5);
    if ( *a5 > 0 )
      return 0;
    v14 = *(a1 + 144);
    v15 = a4 & 0xF3 | 4;
    v16 = a4 & 0xF3 | 8;
    if ( (v14 & 1) == 0 )
      v15 = a4;
    if ( (v14 & 2) == 0 )
      v16 = v15;
    v17 = v16 & 0xFB;
    if ( (*(a1 + 140) - 3) < 4 )
      v17 = v16;
    v18 = v13;
    v60 = v17;
    if ( (v17 & 0x10) == 0 )
    {
      v59 = v8;
      v19 = a3;
      if ( (v17 & 4) != 0 )
      {
        if ( v13 >= 1 )
        {
          v20 = 0;
          v21 = 8;
          v22 = a2;
          v58 = *(a1 + 120);
          v19 = a3;
          v57 = v13;
          while ( 1 )
          {
            VisualRun_58 = _ubidi_getVisualRun_58(a1, v20, &v62, &v61);
            v26 = (v59 + 2LL * v62);
            v27 = *(*(a1 + 312) + v21) & ~(*(*(a1 + 312) + v21) >> 31);
            if ( VisualRun_58 )
            {
              if ( *(a1 + 136) && ((1LL << *(v58 + v62 + v61 - 1)) & 0x2002) == 0 )
                LOBYTE(v27) = v27 | 4;
              if ( (v27 & 1) != 0 )
              {
                v28 = 8206;
                v24 = __OFSUB__(v19--, 1);
                if ( v19 < 0 == v24 )
                  goto LABEL_47;
              }
              else if ( (v27 & 4) != 0 )
              {
                v28 = 8207;
                v24 = __OFSUB__(v19--, 1);
                if ( v19 < 0 == v24 )
LABEL_47:
                  *v22++ = v28;
              }
              v30 = _doWriteReverse(v26, v61, v22, v19, v60, a5);
              v61 = v30;
              if ( v22 )
                v22 += v30;
              else
                v22 = 0;
              if ( *(a1 + 136) && ((1LL << *(v58 + v62)) & 0x2002) == 0 )
                LOBYTE(v27) = v27 | 8;
              v19 -= v30;
              if ( (v27 & 2) == 0 )
                goto LABEL_65;
              goto LABEL_27;
            }
            if ( *(a1 + 136) )
              LOBYTE(v27) = v27 | (*(v58 + v62) != 0);
            if ( (v27 & 1) != 0 )
            {
              v29 = 8206;
              v24 = __OFSUB__(v19--, 1);
              if ( v19 < 0 != v24 )
                goto LABEL_58;
            }
            else
            {
              if ( (v27 & 4) == 0 )
                goto LABEL_58;
              v29 = 8207;
              v24 = __OFSUB__(v19--, 1);
              if ( v19 < 0 != v24 )
                goto LABEL_58;
            }
            *v22++ = v29;
LABEL_58:
            v31 = _doWriteForward(v26, v61, v22, v19, v60 & 0xFD, a5);
            v61 = v31;
            if ( v22 )
              v22 += v31;
            else
              v22 = 0;
            if ( *(a1 + 136) && *(v58 + v31 + v62 - 1) )
              LOBYTE(v27) = v27 | 2;
            v19 -= v31;
            if ( (v27 & 2) == 0 )
            {
LABEL_65:
              if ( (v27 & 8) == 0 )
                goto LABEL_29;
              v23 = 8207;
              v24 = __OFSUB__(v19--, 1);
              if ( v19 < 0 != v24 )
                goto LABEL_29;
LABEL_28:
              *v22++ = v23;
              goto LABEL_29;
            }
LABEL_27:
            v23 = 8206;
            v24 = __OFSUB__(v19--, 1);
            if ( v19 < 0 == v24 )
              goto LABEL_28;
LABEL_29:
            ++v20;
            v21 += 12;
            if ( v57 == v20 )
              goto LABEL_117;
          }
        }
      }
      else if ( v13 >= 1 )
      {
        v46 = 0;
        v47 = a2;
        v19 = a3;
        do
        {
          v49 = v18;
          v50 = _ubidi_getVisualRun_58(a1, v46, &v62, &v61);
          v51 = (v59 + 2LL * v62);
          if ( v50 )
            v48 = _doWriteReverse(v51, v61, v47, v19, v60, a5);
          else
            v48 = _doWriteForward(v51, v61, v47, v19, v60 & 0xFD, a5);
          ++v46;
          if ( v47 )
            v47 += v48;
          else
            v47 = 0;
          v18 = v49;
          v19 -= v48;
          v61 = v48;
        }
        while ( v49 != v46 );
      }
      goto LABEL_117;
    }
    v35 = v8;
    v19 = a3;
    if ( (v17 & 4) != 0 )
    {
      if ( v13 >= 1 )
      {
        v36 = *(a1 + 120);
        v37 = a2;
        v19 = a3;
        while ( 1 )
        {
          v38 = v18 - 1;
          v39 = _ubidi_getVisualRun_58(a1, v18 - 1, &v62, &v61);
          v40 = (v35 + 2LL * v62);
          if ( v39 )
          {
            if ( ((1LL << *(v36 + v62)) & 0x2002) != 0 )
            {
              v41 = v60;
            }
            else
            {
              v41 = v60;
              v24 = __OFSUB__(v19--, 1);
              if ( v19 < 0 == v24 )
                *v37++ = 8207;
            }
            v45 = _doWriteForward(v40, v61, v37, v19, v41, a5);
            v61 = v45;
            if ( v37 )
              v37 += v45;
            else
              v37 = 0;
            v19 -= v45;
            if ( ((1LL << *(v36 + v45 + v62 - 1)) & 0x2002) != 0 )
            {
              v18 = v38;
            }
            else
            {
              v24 = __OFSUB__(v19--, 1);
              v18 = v38;
              if ( v19 < 0 == v24 )
              {
                v44 = 8207;
                goto LABEL_95;
              }
            }
LABEL_74:
            if ( v18 <= 0 )
              break;
          }
          else
          {
            v42 = v61;
            if ( *(v36 + v62 + v61 - 1) )
            {
              v24 = __OFSUB__(v19--, 1);
              if ( v19 < 0 == v24 )
                *v37++ = 8206;
            }
            v43 = _doWriteReverse(v40, v42, v37, v19, v60 & 0xFD, a5);
            v61 = v43;
            if ( v37 )
              v37 += v43;
            else
              v37 = 0;
            v19 -= v43;
            if ( *(v36 + v62) )
            {
              v24 = __OFSUB__(v19--, 1);
              v18 = v38;
              if ( v19 < 0 != v24 )
                goto LABEL_74;
              v44 = 8206;
LABEL_95:
              *v37++ = v44;
              if ( v18 <= 0 )
                break;
            }
            else
            {
              v18 = v38;
              if ( v38 <= 0 )
                break;
            }
          }
        }
      }
    }
    else if ( v13 >= 1 )
    {
      v52 = a2;
      v19 = a3;
      do
      {
        v54 = v18 - 1;
        v55 = _ubidi_getVisualRun_58(a1, v18 - 1, &v62, &v61);
        v56 = (v35 + 2LL * v62);
        if ( v55 )
          v53 = _doWriteForward(v56, v61, v52, v19, v60, a5);
        else
          v53 = _doWriteReverse(v56, v61, v52, v19, v60 & 0xFD, a5);
        if ( v52 )
          v52 += v53;
        else
          v52 = 0;
        v18 = v54;
        v19 -= v53;
        v61 = v53;
      }
      while ( v54 > 0 );
    }
LABEL_117:
    v34 = a3 - v19;
    v32 = a2;
    v33 = a3;
    return _u_terminateUChars_58(v32, v33, v34, a5);
  }
  v32 = a2;
  v33 = a3;
  v34 = 0;
  return _u_terminateUChars_58(v32, v33, v34, a5);
}
