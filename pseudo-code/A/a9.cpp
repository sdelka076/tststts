//
// Group: a9
// Total functions: 1
//

//----- (000000000050A018) ----------------------------------------------------
unsigned __int16 (__fastcall **__fastcall ures_swapResource(
        unsigned __int16 (__fastcall **result)(_QWORD),
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int *a6,
        __int64 a7,
        __int64 a8,
        char a9))(_QWORD)
{
  unsigned int v9; // w8
  __int64 v15; // x20
  __int64 v16; // x28
  __int64 v17; // x9
  __int64 v18; // x10
  int v19; // w11
  unsigned int *v20; // x27
  __int64 v21; // x26
  int Int32_58; // w22
  __int64 (__fastcall *v23)(__int64, unsigned int *, __int64, unsigned int *, int *); // x5
  __int64 v24; // x2
  unsigned int *v25; // x3
  __int64 v26; // x0
  unsigned int *v27; // x1
  int v28; // w26
  char *v29; // x1
  unsigned int *v30; // x24
  unsigned int v31; // w8
  __int64 v32; // x8
  unsigned int *v33; // x28
  __int64 i; // x27
  unsigned int *v35; // x24
  unsigned int v36; // w28
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  char *v40; // x24
  unsigned int *v41; // x24
  int v42; // w28
  int v43; // w0
  const char *v44; // x1
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x26
  __int64 v50; // x27
  unsigned __int16 v51; // w0
  _DWORD *v52; // x8
  __int64 v53; // x26
  __int64 v54; // x27
  int v55; // w0
  _DWORD *v56; // x8
  int v57; // w27
  char *v58; // x25
  __int64 v59; // x26
  __int64 v60; // x28
  int v61; // w26
  size_t v62; // x2
  void *v63; // x0
  const void *v64; // x1
  unsigned int *v65; // x24
  __int64 v66; // x28
  unsigned int *v67; // x25
  __int64 v68; // x26
  bool v69; // zf
  char *v70; // x22
  __int64 v71; // x24
  __int64 v72; // x25
  char *v73; // x23
  char *v74; // [xsp+8h] [xbp-88h]
  __int64 v75; // [xsp+10h] [xbp-80h]
  unsigned int *v76; // [xsp+10h] [xbp-80h]
  unsigned int *v77; // [xsp+18h] [xbp-78h]
  __int64 v78; // [xsp+20h] [xbp-70h]
  int v79; // [xsp+2Ch] [xbp-64h]
  unsigned int *v80; // [xsp+30h] [xbp-60h]
  char *v81; // [xsp+38h] [xbp-58h]
  int v82; // [xsp+38h] [xbp-58h]

  v9 = a4 >> 28;
  v15 = result;
  if ( a4 >> 28 > 9 || ((1 << v9) & 0x2E0) == 0 )
  {
    v16 = a4 & 0xFFFFFFF;
    if ( (a4 & 0xFFFFFFF) != 0 )
    {
      v17 = *(a5 + 24);
      v18 = v16 >> 5;
      v19 = *(v17 + 4LL * v18);
      if ( (v19 & (1 << a4)) == 0 )
      {
        *(v17 + 4 * v18) = v19 | (1 << a4);
        v20 = (a2 + 4 * v16);
        v21 = a3 + 4 * v16;
        switch ( v9 )
        {
          case 0u:
          case 3u:
            Int32_58 = _udata_readInt32_58(result, *v20);
            (*(v15 + 56))(v15, a2 + 4 * v16, 4, v21, a6);
            v23 = *(v15 + 48);
            v24 = (2 * Int32_58);
            v25 = (v21 + 4);
            v26 = v15;
            v27 = v20 + 1;
            return v23(v26, v27, v24, v25, a6);
          case 1u:
            _udata_readInt32_58(result, *v20);
            v23 = *(v15 + 56);
            v24 = 4;
            goto LABEL_30;
          case 2u:
            v28 = result[1](*v20);
            v78 = a3 + 4 * v16 + 2;
            result = (*(v15 + 48))(v15, a2 + 4 * v16, 2);
            v29 = v20 + 2;
            v30 = 0;
            v77 = 0;
            v31 = (v28 + 2) >> 1;
            if ( !v28 )
              return result;
            goto LABEL_12;
          case 4u:
            v30 = v20 + 1;
            v28 = _udata_readInt32_58(result, *v20);
            v77 = (a3 + 4 * v16 + 4);
            result = (*(v15 + 56))(v15, a2 + 4 * v16, 4);
            v29 = 0;
            v31 = v28 + 1;
            v78 = 0;
            if ( !v28 )
              return result;
LABEL_12:
            v32 = 4LL * (v31 + v16);
            v33 = (a2 + v32);
            v79 = v28;
            v75 = v32;
            v80 = v30;
            v81 = v29;
            if ( v28 < 1 )
              goto LABEL_19;
            for ( i = 0; i != v28; ++i )
            {
              if ( v29 )
                (*(v15 + 8))(*&v29[2 * i]);
              else
                _udata_readInt32_58(v15, v30[i]);
              v35 = v33;
              v36 = (*(v15 + 16))(v33[i]);
              ures_swapResource(v15, a2, a3, v36, a5, a6);
              if ( *a6 >= 1 )
              {
                v44 = "ures_swapResource(table res=%08x)[%d].recurse(%08x) failed\n";
                goto LABEL_34;
              }
              v33 = v35;
              v30 = v80;
              v29 = v81;
            }
LABEL_19:
            v40 = (a3 + v75);
            if ( *(a5 + 36) > 1u || *(v15 + 1) == *(v15 + 3) )
            {
              if ( v29 )
              {
                (*(v15 + 48))(v15, v29, (2 * v28), v78, a6);
                v23 = *(v15 + 56);
                v24 = (4 * v28);
                v26 = v15;
                v27 = v33;
                v25 = (a3 + v75);
              }
              else
              {
                v23 = *(v15 + 56);
                v27 = v80;
                v25 = v77;
                v24 = (8 * v28);
                v26 = v15;
              }
              return v23(v26, v27, v24, v25, a6);
            }
            v76 = v33;
            if ( v29 )
            {
              if ( v28 >= 1 )
              {
                v49 = 0;
                v50 = 0;
                do
                {
                  v51 = (*(v15 + 8))(*&v81[2 * v50]);
                  v52 = (*(a5 + 8) + v49);
                  *v52 = v51;
                  v52[1] = v50++;
                  v49 += 8;
                }
                while ( v79 != v50 );
              }
            }
            else if ( v28 >= 1 )
            {
              v53 = 0;
              v54 = 0;
              do
              {
                v55 = _udata_readInt32_58(v15, v80[v54]);
                v56 = (*(a5 + 8) + v53);
                *v56 = v55;
                v56[1] = v54++;
                v53 += 8;
              }
              while ( v79 != v54 );
            }
            _uprv_sortArray_58(*(a5 + 8), v79, 8, ures_compareRows, *a5, 0, a6);
            if ( *a6 >= 1 )
            {
              v45 = v15;
              v46 = a4;
              v47 = v79;
              v44 = "ures_swapResource(table res=%08x).uprv_sortArray(%d items) failed\n";
              return _udata_printError_58(v45, v44, v46, v47, v48, v37, v38, v39, a9);
            }
            v57 = 4 * v79;
            v74 = v40;
            if ( v81 )
            {
              v58 = v78;
              if ( v81 == v78 )
                v58 = *(a5 + 16);
              if ( v79 >= 1 )
              {
                v59 = 0;
                v60 = v79;
                do
                {
                  (*(v15 + 48))(v15, &v81[2 * *(*(a5 + 8) + 4 * v59 + 4)], 2, &v58[v59], a6);
                  --v60;
                  v59 += 2;
                }
                while ( v60 );
              }
              v61 = v79;
              if ( v78 != v58 )
              {
                v62 = 2 * v79;
                v63 = v78;
                v64 = v58;
LABEL_62:
                __memcpy(v63, v64, v62);
              }
            }
            else
            {
              v65 = v77;
              if ( v80 == v77 )
                v65 = *(a5 + 16);
              if ( v79 >= 1 )
              {
                v66 = 4;
                v67 = v65;
                v68 = v79;
                do
                {
                  (*(v15 + 56))(v15, &v80[*(*(a5 + 8) + v66)], 4, v67, a6);
                  --v68;
                  ++v67;
                  v66 += 8;
                }
                while ( v68 );
              }
              v63 = v77;
              v61 = v79;
              v57 = 4 * v79;
              if ( v77 != v65 )
              {
                v62 = 4 * v79;
                v64 = v65;
                goto LABEL_62;
              }
            }
            v69 = a2 == a3;
            v70 = v74;
            if ( v69 )
              v70 = *(a5 + 16);
            if ( v61 >= 1 )
            {
              v71 = v61;
              v72 = 4;
              v73 = v70;
              do
              {
                (*(v15 + 56))(v15, &v76[*(*(a5 + 8) + v72)], 4, v73, a6);
                --v71;
                v73 += 4;
                v72 += 8;
              }
              while ( v71 );
            }
            result = v74;
            if ( v74 != v70 )
              result = __memcpy(v74, v70, v57);
            break;
          case 8u:
            v41 = v20 + 1;
            v42 = _udata_readInt32_58(result, *v20);
            (*(v15 + 56))(v15, v20, 4, v21, a6);
            v82 = v42;
            if ( v42 < 1 )
              goto LABEL_28;
            i = 0;
            do
            {
              v36 = (*(v15 + 16))(v41[i]);
              ures_swapResource(v15, a2, a3, v36, a5, a6);
              if ( *a6 >= 1 )
              {
                v44 = "ures_swapResource(array res=%08x)[%d].recurse(%08x) failed\n";
LABEL_34:
                v45 = v15;
                v46 = a4;
                v47 = i;
                v48 = v36;
                return _udata_printError_58(v45, v44, v46, v47, v48, v37, v38, v39, a9);
              }
              ++i;
            }
            while ( v82 != i );
LABEL_28:
            v23 = *(v15 + 56);
            v26 = v15;
            v27 = v41;
            v25 = (v21 + 4);
            v24 = (4 * v82);
            return v23(v26, v27, v24, v25, a6);
          case 0xEu:
            v43 = _udata_readInt32_58(result, *v20);
            v23 = *(v15 + 56);
            v24 = (4 * v43 + 4);
LABEL_30:
            v26 = v15;
            v27 = (a2 + 4 * v16);
            v25 = (a3 + 4 * v16);
            return v23(v26, v27, v24, v25, a6);
          default:
            *a6 = 16;
            return result;
        }
      }
    }
  }
  return result;
}
// 50A534: variable 'v48' is possibly undefined
// 50A534: variable 'v37' is possibly undefined
// 50A534: variable 'v38' is possibly undefined
// 50A534: variable 'v39' is possibly undefined
