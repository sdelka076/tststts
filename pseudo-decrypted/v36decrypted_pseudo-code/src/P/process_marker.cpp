//
// Group: process_marker
// Total functions: 1
//

//----- (0000000000760188) ----------------------------------------------------
__int64 __fastcall process_marker(_DWORD *a1, int a2)
{
  const char *v3; // x9
  __int64 v4; // x20
  unsigned __int64 v5; // x8
  unsigned __int8 *v6; // x19
  int v7; // w0
  __int64 v8; // x21
  unsigned __int64 v9; // x8
  unsigned __int8 *v10; // x20
  int v11; // w0
  __int64 v12; // x21
  unsigned __int64 v13; // x8
  unsigned __int8 *v14; // x20
  int v15; // w0
  __int64 v16; // x21
  unsigned __int64 v17; // x8
  unsigned __int8 *v18; // x20
  int v19; // w0
  int v20; // w22
  int v21; // w22
  int v22; // w22
  __int64 v23; // x8
  int v24; // w10
  int v25; // w8
  int v26; // w0
  __int64 v27; // x8
  int v28; // w21
  __int64 v29; // x24
  unsigned __int8 *v30; // x20
  int v31; // w0
  __int64 v32; // x24
  __int64 v33; // x8
  unsigned int v34; // w8
  __int64 v35; // x25
  int v36; // w8
  __int64 v37; // x9
  __int64 v38; // x26
  _BYTE *v39; // x20
  int v40; // w0
  __int64 v41; // x8
  __int64 v43; // x8
  int v44; // w10
  int v45; // w8
  int v46; // w0
  __int64 v47; // x8
  int v48; // w10
  int v49; // w8
  int v50; // w0
  __int64 v51; // x8
  int v52; // w25
  __int64 v53; // x24
  unsigned __int8 *v54; // x20
  int v55; // w0
  unsigned int v56; // w28
  __int64 v57; // x8
  __int64 v58; // x27
  __int64 v59; // x24
  unsigned int v60; // w26
  int v61; // w8
  __int64 v62; // x23
  unsigned __int8 *v63; // x20
  int v64; // w0
  __int64 v65; // x8
  _DWORD *v66; // x8
  _BYTE *v67; // x27
  int v68; // w25
  __int64 v69; // x24
  int v70; // w8
  __int64 v71; // x23
  _BYTE *v72; // x20
  int v73; // w0
  __int64 v74; // x8
  __int64 v75; // x8
  __int64 v76; // x21
  unsigned __int64 v77; // x8
  unsigned __int8 *v78; // x20
  int v79; // w0
  int v80; // w21
  int v81; // w22
  __int64 v82; // x8
  int v83; // w10
  int v84; // w8
  int v85; // w0
  __int64 v86; // x8
  int v87; // w9
  __int64 v88; // x8
  __int64 v89; // x1
  void (__fastcall *v90)(__int64, __int64); // x9
  __int64 v91; // x0
  __int64 v92; // x8
  int v93; // w10
  int v94; // w8
  int v95; // w0
  __int64 v96; // x8
  int v97[16]; // [xsp+0h] [xbp-90h] BYREF

  switch ( a2 )
  {
    case 194:
      v3 = "progressive jpeg";
      goto LABEL_114;
    case 195:
    case 197:
    case 198:
    case 199:
    case 200:
    case 201:
    case 202:
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 220:
      goto LABEL_5;
    case 196:
      v8 = *a1;
      v10 = *(*a1 + 184LL);
      v9 = *(*a1 + 192LL);
      if ( v10 < v9 )
        goto LABEL_59;
      if ( *(v8 + 48) )
      {
        v10 = (v8 + 56);
        v11 = (*(v8 + 16))(*(v8 + 40), v8 + 56, *(v8 + 52));
        if ( v11 )
        {
          v9 = v8 + v11 + 56;
          *(v8 + 184) = v10;
          *(v8 + 192) = v9;
        }
        else
        {
          v43 = *(v8 + 192);
          *(v8 + 48) = 0;
          *(v8 + 184) = v43 - 1;
          *(v43 - 1) = 0;
          v10 = *(v8 + 184);
          v9 = *(v8 + 192);
        }
LABEL_59:
        *(v8 + 184) = v10 + 1;
        v44 = *v10++;
        v20 = v44 << 8;
        if ( v10 < v9 )
          goto LABEL_69;
      }
      else
      {
        v20 = 0;
        if ( v10 < v9 )
          goto LABEL_69;
      }
      v45 = *(v8 + 48);
      if ( !v45 )
        goto LABEL_70;
      v10 = (v8 + 56);
      v46 = (*(v8 + 16))(*(v8 + 40), v8 + 56, *(v8 + 52));
      if ( v46 )
      {
        *(v8 + 184) = v10;
        *(v8 + 192) = v8 + v46 + 56;
      }
      else
      {
        v51 = *(v8 + 192);
        *(v8 + 48) = 0;
        *(v8 + 184) = v51 - 1;
        *(v51 - 1) = 0;
        v10 = *(v8 + 184);
      }
LABEL_69:
      *(v8 + 184) = v10 + 1;
      v45 = *v10;
LABEL_70:
      v52 = (v20 | v45) - 2;
      if ( v52 < 1 )
        return v52 == 0;
      while ( 2 )
      {
        v53 = *a1;
        v54 = *(*a1 + 184LL);
        if ( v54 < *(*a1 + 192LL) )
          goto LABEL_79;
        if ( *(v53 + 48) )
        {
          v54 = (v53 + 56);
          v55 = (*(v53 + 16))(*(v53 + 40), v53 + 56, *(v53 + 52));
          if ( v55 )
          {
            *(v53 + 184) = v54;
            *(v53 + 192) = v53 + v55 + 56;
          }
          else
          {
            v57 = *(v53 + 192);
            *(v53 + 48) = 0;
            *(v53 + 184) = v57 - 1;
            *(v57 - 1) = 0;
            v54 = *(v53 + 184);
          }
LABEL_79:
          *(v53 + 184) = v54 + 1;
          v56 = *v54;
          if ( v56 > 0x1F )
            goto LABEL_104;
        }
        else
        {
          v56 = 0;
        }
        v58 = v56 & 0xF;
        if ( v58 > 3 )
        {
LABEL_104:
          failure_reason = "bad DHT header";
          return 0;
        }
        v59 = 0;
        v60 = 0;
        do
        {
          v62 = *a1;
          v63 = *(*a1 + 184LL);
          if ( v63 < *(*a1 + 192LL) )
            goto LABEL_83;
          v61 = *(v62 + 48);
          if ( v61 )
          {
            v63 = (v62 + 56);
            v64 = (*(v62 + 16))(*(v62 + 40), v62 + 56, *(v62 + 52));
            if ( v64 )
            {
              *(v62 + 184) = v63;
              *(v62 + 192) = v62 + v64 + 56;
            }
            else
            {
              v65 = *(v62 + 192);
              *(v62 + 48) = 0;
              *(v62 + 184) = v65 - 1;
              *(v65 - 1) = 0;
              v63 = *(v62 + 184);
            }
LABEL_83:
            *(v62 + 184) = v63 + 1;
            v61 = *v63;
          }
          v97[v59++] = v61;
          v60 += v61;
        }
        while ( v59 != 16 );
        v66 = &a1[420 * v58];
        if ( v56 > 0xF )
        {
          if ( build_huffman((v66 + 1682), v97) )
          {
            v67 = &a1[420 * v58 + 1938];
            v68 = v52 - 17;
            if ( !v60 )
              goto LABEL_72;
            goto LABEL_95;
          }
          return 0;
        }
        if ( !build_huffman((v66 + 2), v97) )
          return 0;
        v67 = &a1[420 * v58 + 258];
        v68 = v52 - 17;
        if ( v60 )
        {
LABEL_95:
          v69 = v60;
          do
          {
            v71 = *a1;
            v72 = *(*a1 + 184LL);
            if ( v72 >= *(*a1 + 192LL) )
            {
              v70 = *(v71 + 48);
              if ( !v70 )
                goto LABEL_98;
              v72 = (v71 + 56);
              v73 = (*(v71 + 16))(*(v71 + 40), v71 + 56, *(v71 + 52));
              if ( v73 )
              {
                *(v71 + 184) = v72;
                *(v71 + 192) = v71 + v73 + 56;
              }
              else
              {
                v74 = *(v71 + 192);
                *(v71 + 48) = 0;
                *(v71 + 184) = v74 - 1;
                *(v74 - 1) = 0;
                v72 = *(v71 + 184);
              }
            }
            *(v71 + 184) = v72 + 1;
            LOBYTE(v70) = *v72;
LABEL_98:
            --v69;
            *v67++ = v70;
          }
          while ( v69 );
        }
LABEL_72:
        v52 = v68 - v60;
        if ( v52 > 0 )
          continue;
        return v52 == 0;
      }
    case 219:
      v12 = *a1;
      v14 = *(*a1 + 184LL);
      v13 = *(*a1 + 192LL);
      if ( v14 < v13 )
        goto LABEL_30;
      if ( *(v12 + 48) )
      {
        v14 = (v12 + 56);
        v15 = (*(v12 + 16))(*(v12 + 40), v12 + 56, *(v12 + 52));
        if ( v15 )
        {
          v13 = v12 + v15 + 56;
          *(v12 + 184) = v14;
          *(v12 + 192) = v13;
        }
        else
        {
          v23 = *(v12 + 192);
          *(v12 + 48) = 0;
          *(v12 + 184) = v23 - 1;
          *(v23 - 1) = 0;
          v14 = *(v12 + 184);
          v13 = *(v12 + 192);
        }
LABEL_30:
        *(v12 + 184) = v14 + 1;
        v24 = *v14++;
        v21 = v24 << 8;
        if ( v14 < v13 )
          goto LABEL_35;
      }
      else
      {
        v21 = 0;
        if ( v14 < v13 )
          goto LABEL_35;
      }
      v25 = *(v12 + 48);
      if ( !v25 )
        goto LABEL_36;
      v14 = (v12 + 56);
      v26 = (*(v12 + 16))(*(v12 + 40), v12 + 56, *(v12 + 52));
      if ( v26 )
      {
        *(v12 + 184) = v14;
        *(v12 + 192) = v12 + v26 + 56;
      }
      else
      {
        v27 = *(v12 + 192);
        *(v12 + 48) = 0;
        *(v12 + 184) = v27 - 1;
        *(v27 - 1) = 0;
        v14 = *(v12 + 184);
      }
LABEL_35:
      *(v12 + 184) = v14 + 1;
      v25 = *v14;
LABEL_36:
      v28 = (v21 | v25) - 2;
      if ( v28 < 1 )
        return v28 == 0;
LABEL_39:
      v29 = *a1;
      v30 = *(*a1 + 184LL);
      if ( v30 < *(*a1 + 192LL) )
        goto LABEL_45;
      if ( *(v29 + 48) )
      {
        v30 = (v29 + 56);
        v31 = (*(v29 + 16))(*(v29 + 40), v29 + 56, *(v29 + 52));
        if ( v31 )
        {
          *(v29 + 184) = v30;
          *(v29 + 192) = v29 + v31 + 56;
        }
        else
        {
          v33 = *(v29 + 192);
          *(v29 + 48) = 0;
          *(v29 + 184) = v33 - 1;
          *(v33 - 1) = 0;
          v30 = *(v29 + 184);
        }
LABEL_45:
        *(v29 + 184) = v30 + 1;
        v34 = *v30;
        if ( v34 >= 0x10 )
        {
          v3 = "bad DQT type";
        }
        else
        {
          v32 = v34 & 0xF;
          if ( (v34 & 0xF) <= 3 )
            goto LABEL_47;
          v3 = "bad DQT table";
        }
LABEL_114:
        failure_reason = v3;
        return 0;
      }
      v32 = 0;
LABEL_47:
      v35 = 0;
      while ( 1 )
      {
        v38 = *a1;
        v39 = *(*a1 + 184LL);
        if ( v39 >= *(*a1 + 192LL) )
        {
          v36 = *(v38 + 48);
          if ( !v36 )
            goto LABEL_50;
          v39 = (v38 + 56);
          v40 = (*(v38 + 16))(*(v38 + 40), v38 + 56, *(v38 + 52));
          if ( v40 )
          {
            *(v38 + 184) = v39;
            *(v38 + 192) = v38 + v40 + 56;
          }
          else
          {
            v41 = *(v38 + 192);
            *(v38 + 48) = 0;
            *(v38 + 184) = v41 - 1;
            *(v41 - 1) = 0;
            v39 = *(v38 + 184);
          }
        }
        *(v38 + 184) = v39 + 1;
        LOBYTE(v36) = *v39;
LABEL_50:
        v37 = dezigzag[v35++];
        *(&a1[16 * v32 + 3362] + v37) = v36;
        if ( v35 == 64 )
        {
          v28 -= 65;
          if ( v28 <= 0 )
            return v28 == 0;
          goto LABEL_39;
        }
      }
    case 221:
      v16 = *a1;
      v18 = *(*a1 + 184LL);
      v17 = *(*a1 + 192LL);
      if ( v18 < v17 )
        goto LABEL_64;
      if ( *(v16 + 48) )
      {
        v18 = (v16 + 56);
        v19 = (*(v16 + 16))(*(v16 + 40), v16 + 56, *(v16 + 52));
        if ( v19 )
        {
          v17 = v16 + v19 + 56;
          *(v16 + 184) = v18;
          *(v16 + 192) = v17;
        }
        else
        {
          v47 = *(v16 + 192);
          *(v16 + 48) = 0;
          *(v16 + 184) = v47 - 1;
          *(v47 - 1) = 0;
          v18 = *(v16 + 184);
          v17 = *(v16 + 192);
        }
LABEL_64:
        *(v16 + 184) = v18 + 1;
        v48 = *v18++;
        v22 = v48 << 8;
        if ( v18 < v17 )
          goto LABEL_107;
      }
      else
      {
        v22 = 0;
        if ( v18 < v17 )
          goto LABEL_107;
      }
      v49 = *(v16 + 48);
      if ( !v49 )
        goto LABEL_108;
      v18 = (v16 + 56);
      v50 = (*(v16 + 16))(*(v16 + 40), v16 + 56, *(v16 + 52));
      if ( v50 )
      {
        *(v16 + 184) = v18;
        *(v16 + 192) = v16 + v50 + 56;
      }
      else
      {
        v75 = *(v16 + 192);
        *(v16 + 48) = 0;
        *(v16 + 184) = v75 - 1;
        *(v75 - 1) = 0;
        v18 = *(v16 + 184);
      }
LABEL_107:
      *(v16 + 184) = v18 + 1;
      v49 = *v18;
LABEL_108:
      if ( (v22 | v49) != 4 )
      {
        v3 = "bad DRI len";
        goto LABEL_114;
      }
      v76 = *a1;
      v78 = *(*a1 + 184LL);
      v77 = *(*a1 + 192LL);
      if ( v78 < v77 )
        goto LABEL_131;
      if ( *(v76 + 48) )
      {
        v78 = (v76 + 56);
        v79 = (*(v76 + 16))(*(v76 + 40), v76 + 56, *(v76 + 52));
        if ( v79 )
        {
          v77 = v76 + v79 + 56;
          *(v76 + 184) = v78;
          *(v76 + 192) = v77;
        }
        else
        {
          v92 = *(v76 + 192);
          *(v76 + 48) = 0;
          *(v76 + 184) = v92 - 1;
          *(v92 - 1) = 0;
          v78 = *(v76 + 184);
          v77 = *(v76 + 192);
        }
LABEL_131:
        *(v76 + 184) = v78 + 1;
        v93 = *v78++;
        v81 = v93 << 8;
        if ( v78 < v77 )
          goto LABEL_136;
      }
      else
      {
        v81 = 0;
        if ( v78 < v77 )
          goto LABEL_136;
      }
      v94 = *(v76 + 48);
      if ( !v94 )
        goto LABEL_137;
      v78 = (v76 + 56);
      v95 = (*(v76 + 16))(*(v76 + 40), v76 + 56, *(v76 + 52));
      if ( v95 )
      {
        *(v76 + 184) = v78;
        *(v76 + 192) = v76 + v95 + 56;
      }
      else
      {
        v96 = *(v76 + 192);
        *(v76 + 48) = 0;
        *(v76 + 184) = v96 - 1;
        *(v96 - 1) = 0;
        v78 = *(v76 + 184);
      }
LABEL_136:
      *(v76 + 184) = v78 + 1;
      v94 = *v78;
LABEL_137:
      a1[3513] = v81 | v94;
      return 1;
    default:
      if ( a2 == 255 )
      {
        v3 = "expected marker";
        goto LABEL_114;
      }
LABEL_5:
      if ( a2 != 254 && (a2 & 0xFFFFFFF0) != 0xE0 )
        return 0;
      v4 = *a1;
      v6 = *(*a1 + 184LL);
      v5 = *(*a1 + 192LL);
      if ( v6 < v5 )
        goto LABEL_120;
      if ( *(v4 + 48) )
      {
        v6 = (v4 + 56);
        v7 = (*(v4 + 16))(*(v4 + 40), v4 + 56, *(v4 + 52));
        if ( v7 )
        {
          v5 = v4 + v7 + 56;
          *(v4 + 184) = v6;
          *(v4 + 192) = v5;
        }
        else
        {
          v82 = *(v4 + 192);
          *(v4 + 48) = 0;
          *(v4 + 184) = v82 - 1;
          *(v82 - 1) = 0;
          v6 = *(v4 + 184);
          v5 = *(v4 + 192);
        }
LABEL_120:
        *(v4 + 184) = v6 + 1;
        v83 = *v6++;
        v80 = v83 << 8;
        if ( v6 < v5 )
          goto LABEL_125;
      }
      else
      {
        v80 = 0;
        if ( v6 < v5 )
          goto LABEL_125;
      }
      v84 = *(v4 + 48);
      if ( !v84 )
        goto LABEL_126;
      v6 = (v4 + 56);
      v85 = (*(v4 + 16))(*(v4 + 40), v4 + 56, *(v4 + 52));
      if ( v85 )
      {
        *(v4 + 184) = v6;
        *(v4 + 192) = v4 + v85 + 56;
      }
      else
      {
        v86 = *(v4 + 192);
        *(v4 + 48) = 0;
        *(v4 + 184) = v86 - 1;
        *(v86 - 1) = 0;
        v6 = *(v4 + 184);
      }
LABEL_125:
      *(v4 + 184) = v6 + 1;
      v84 = *v6++;
LABEL_126:
      v87 = (v80 | v84) - 2;
      if ( *(v4 + 16) && (v88 = *(v4 + 192), v89 = (v87 - (v88 - v6)), v87 > v88 - v6) )
      {
        v90 = *(v4 + 24);
        v91 = *(v4 + 40);
        *(v4 + 184) = v88;
        v90(v91, v89);
      }
      else
      {
        *(v4 + 184) = &v6[v87];
      }
      return 1;
  }
}
// DC3C83: using guessed type unsigned __int8 dezigzag[79];
// 11EF110: using guessed type __int64 failure_reason;
