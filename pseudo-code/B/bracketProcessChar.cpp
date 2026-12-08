//
// Group: bracketProcessChar
// Total functions: 1
//

//----- (000000000058D9FC) ----------------------------------------------------
__int64 __fastcall _bracketProcessChar(int *a1, int a2)
{
  __int64 v3; // x24
  __int64 v4; // x23
  __int64 v5; // x12
  int *v7; // x8
  int *v8; // x27
  unsigned int v9; // w26
  __int64 v10; // x21
  _WORD *v11; // x25
  unsigned __int16 *v12; // x13
  unsigned int v13; // w22
  __int64 v14; // x9
  __int64 v15; // x28
  __int64 v16; // x8
  int v17; // w10
  __int16 v18; // w11
  bool v19; // w22
  int v20; // w3
  __int64 v21; // x25
  unsigned __int16 BidiPairedBracket_58; // w0
  unsigned __int16 v23; // w21
  int PairedBracketType_58; // w0
  unsigned __int16 v25; // w1
  __int64 v26; // x27
  __int64 v27; // x8
  int v28; // w10
  __int64 v29; // x12
  _DWORD *v30; // x11
  __int64 v31; // x10
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x9
  int v35; // w10
  unsigned __int16 v36; // w12
  int *v37; // x10
  __int64 v38; // x9
  int v39; // w11
  char v40; // w13
  __int64 v41; // x11
  unsigned __int64 v42; // x14
  int v43; // w10
  __int64 v44; // x13
  unsigned __int8 v45; // w0
  int v46; // w8
  int *v47; // x8
  int v48; // w8
  int *v49; // x9
  __int64 result; // x0
  int *v51; // x8
  int v52; // w9
  char v53; // w9
  int *v54; // x9
  unsigned __int64 v55; // x8
  unsigned __int64 v56; // x9
  _WORD *v57; // x11
  _WORD *v58; // x8
  unsigned __int64 v59; // x16
  __int16 v60; // w0
  __int64 v61; // x8
  _WORD *v62; // x11
  __int64 v63; // x8
  __int64 v64; // [xsp+8h] [xbp-78h]
  unsigned __int8 v65; // [xsp+14h] [xbp-6Ch]
  int *v66; // [xsp+18h] [xbp-68h]
  __int64 v67; // [xsp+20h] [xbp-60h]
  unsigned __int16 *v68; // [xsp+28h] [xbp-58h]

  v3 = a1[125];
  v4 = a2;
  v5 = *(*a1 + 120LL);
  v7 = &a1[4 * v3];
  v8 = v7 + 126;
  v9 = *(v5 + a2);
  if ( v9 == 10 )
  {
    v10 = *(v7 + 255);
    v11 = v7 + 255;
    v12 = (v7 + 127);
    v13 = *(*(*a1 + 16LL) + 2LL * a2);
    v14 = *(v7 + 254);
    v15 = 24 * v10 - 24;
    while ( v10 > v14 )
    {
      v16 = *(a1 + 61);
      --v10;
      v17 = *(v16 + v15 + 4);
      v15 -= 24;
      if ( v17 == v13 )
      {
        v18 = *(v16 + v15 + 36);
        if ( (a1[4 * v3 + 128] & 1) != 0 )
        {
          if ( (v18 & 2) != 0 )
          {
            v64 = v16 + v15;
            v68 = v12;
            v66 = v8;
            v19 = 0;
            LOBYTE(v20) = 1;
            goto LABEL_21;
          }
LABEL_15:
          if ( (v18 & 3) == 0 )
          {
            *v11 = v10;
            goto LABEL_47;
          }
          v19 = v14 != v10;
          if ( *(v16 + v15 + 40) == (a1[4 * v3 + 128] & 1) )
            LOBYTE(v20) = a1[4 * v3 + 128] & 1;
          else
            v20 = *(v16 + v15 + 40);
          v64 = v16 + v15;
          v68 = v12;
          v66 = v8;
        }
        else
        {
          if ( (v18 & 1) == 0 )
            goto LABEL_15;
          v64 = v16 + v15;
          v68 = v12;
          v66 = v8;
          v19 = 0;
          LOBYTE(v20) = 0;
        }
LABEL_21:
        v26 = v16 + v15;
        v67 = *(*a1 + 120LL);
        *(v5 + *(v16 + v15 + 24)) = v20;
        v65 = v20;
        *(*(*a1 + 120LL) + a2) = v20;
        _fixN0c(a1, v10, *(v16 + v15 + 24), v20);
        if ( v19 )
        {
          *(v64 + 28) = -a2;
          v27 = *v68;
          if ( v10 > v27 )
          {
            v28 = *(v26 + 24);
            v29 = v10;
            v30 = (*(a1 + 61) + v15);
            do
            {
              if ( *v30 != v28 )
                break;
              --v29;
              v30[1] = 0;
              v30 -= 6;
            }
            while ( v29 > v27 );
          }
          v31 = *v11;
          if ( v10 + 1 < v31 )
          {
            v8 = v66;
            v5 = v67;
            v32 = v31 - 1;
            v33 = (*(a1 + 61) + v15 + 52);
            do
            {
              if ( *(v33 - 1) >= a2 )
                break;
              if ( *v33 >= 1 )
                *v33 = 0;
              --v32;
              v33 += 6;
            }
            while ( v10 != v32 );
LABEL_38:
            if ( v65 == 10 )
              goto LABEL_47;
            v37 = &a1[4 * v3];
            *(v37 + 514) = 10;
            v37[129] = v65;
            *v8 = a2;
            v38 = *(*a1 + 128LL);
            v39 = *(v38 + v4);
            if ( v39 < 0 )
            {
              v40 = v39 & 1;
              *(v37 + 513) = v39 & 1;
              if ( v10 > v27 )
              {
                v41 = *(a1 + 61);
                v42 = v10 - v27;
                v43 = 1 << v40;
                if ( v42 < 2 )
                {
                  v44 = v27;
                  goto LABEL_79;
                }
                v44 = (v42 & 0xFFFFFFFFFFFFFFFELL) + v27;
                v58 = (v41 + 24 * v27 + 36);
                v59 = v42 & 0xFFFFFFFFFFFFFFFELL;
                do
                {
                  v59 -= 2LL;
                  v60 = *v58 | v43;
                  *(v58 - 12) |= v43;
                  *v58 = v60;
                  v58 += 24;
                }
                while ( v59 );
                if ( v42 != (v42 & 0xFFFFFFFFFFFFFFFELL) )
                {
LABEL_79:
                  v61 = v10 - v44;
                  v62 = (v41 + 24 * v44 + 12);
                  do
                  {
                    --v61;
                    *v62 |= v43;
                    v62 += 12;
                  }
                  while ( v61 );
                }
              }
              *(v38 + v4) &= ~0x80u;
              v38 = *(*a1 + 128LL);
            }
            v63 = *(*(a1 + 61) + v15 + 24);
            *(v38 + v63) &= ~0x80u;
            return 1;
          }
        }
        else
        {
          *v11 = v10;
          v27 = *v68;
          if ( v27 < v10 )
          {
            v34 = *(a1 + 61);
            v35 = *(v26 + 24);
            v8 = v66;
            v36 = v10;
            do
            {
              if ( *(v34 + 24LL * v36 - 24) != v35 )
                break;
              *v11 = --v36;
            }
            while ( v27 < v36 );
            v5 = v67;
            goto LABEL_38;
          }
        }
        v8 = v66;
        v5 = v67;
        goto LABEL_38;
      }
    }
    if ( *(*(*a1 + 16LL) + 2LL * a2) )
    {
      v21 = *(*a1 + 120LL);
      BidiPairedBracket_58 = _u_getBidiPairedBracket_58(v13);
      v5 = v21;
      if ( v13 != BidiPairedBracket_58 )
      {
        v23 = BidiPairedBracket_58;
        PairedBracketType_58 = _ubidi_getPairedBracketType_58(*(*a1 + 8LL), v13);
        v5 = v21;
        if ( PairedBracketType_58 == 1 )
        {
          if ( v23 == 12297 )
          {
            v25 = 9002;
          }
          else
          {
            if ( v23 != 9002 )
              goto LABEL_46;
            v25 = 12297;
          }
          if ( !_bracketAddOpening(a1, v25, a2) )
            return 0;
LABEL_46:
          v45 = _bracketAddOpening(a1, v23, a2);
          v5 = v21;
          if ( v45 )
            goto LABEL_47;
          return 0;
        }
      }
    }
  }
LABEL_47:
  v46 = *(*(*a1 + 128LL) + v4);
  if ( v46 < 0 )
  {
    v48 = v46 & 1;
    if ( v9 - 8 >= 3 )
      *(v5 + v4) = v48;
    v49 = &a1[4 * v3];
    *(v49 + 514) = v48;
    *(v49 + 513) = v48;
    v49[129] = v48;
    *v8 = a2;
    v9 = v48;
LABEL_53:
    result = 1;
    if ( v9 > 0xD || ((1 << v9) & 0x2003) == 0 )
      return result;
  }
  else
  {
    switch ( v9 )
    {
      case 0u:
      case 1u:
      case 0xDu:
        v47 = &a1[4 * v3];
        *(v47 + 514) = v9;
        *(v47 + 513) = v9;
        v47[129] = v9 != 0;
        *v8 = a2;
        v9 = v9 != 0;
        goto LABEL_53;
      case 2u:
        v51 = &a1[4 * v3];
        v52 = *(v51 + 513);
        *(v51 + 514) = 2;
        if ( v52 == 13 )
        {
          v53 = 5;
        }
        else
        {
          if ( !v52 )
          {
            if ( !*(a1 + 2536) )
              *(v5 + v4) = 23;
            v9 = 0;
            a1[4 * v3 + 129] = 0;
            goto LABEL_69;
          }
          v53 = 24;
        }
        v9 = 1;
        *(v5 + v4) = v53;
LABEL_68:
        v51[129] = 1;
LABEL_69:
        *v8 = a2;
        break;
      case 5u:
        v51 = &a1[4 * v3];
        v9 = 1;
        *(v51 + 514) = 5;
        goto LABEL_68;
      case 0x11u:
        v9 = BYTE2(a1[4 * v3 + 128]);
        if ( v9 != 10 )
          goto LABEL_53;
        *(v5 + v4) = 10;
        return 1;
      default:
        BYTE2(a1[4 * v3 + 128]) = v9;
        goto LABEL_53;
    }
  }
  v54 = &a1[4 * v3];
  v55 = *(v54 + 254);
  v56 = *(v54 + 255);
  result = 1;
  if ( v55 < v56 )
  {
    v57 = (*(a1 + 61) + 24 * v55 + 12);
    do
    {
      if ( *(v57 - 3) < a2 )
        *v57 |= 1 << (v9 != 0);
      ++v55;
      v57 += 12;
    }
    while ( v55 < v56 );
    return 1;
  }
  return result;
}
