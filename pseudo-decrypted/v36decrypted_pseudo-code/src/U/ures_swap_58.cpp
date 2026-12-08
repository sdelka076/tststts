//
// Group: ures_swap_58
// Total functions: 1
//

//----- (000000000039C3E8) ----------------------------------------------------
__int64 __fastcall _ures_swap_58(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // w27
  int v13; // w0
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v19; // x2
  __int64 v20; // x3
  int v21; // w8
  int v22; // w21
  __int64 v23; // x2
  int v24; // w8
  int v25; // w8
  int v26; // w23
  unsigned int *v27; // x22
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  unsigned int Int32_58; // w28
  int v35; // w0
  int v36; // w0
  unsigned int v37; // w1
  int v38; // w22
  int v39; // w0
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  int v44; // w2
  __int64 v45; // x28
  int v46; // w8
  int v47; // w22
  signed int v48; // w8
  _BYTE *v49; // x0
  size_t v50; // x23
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  char *v57; // x27
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  const char *v63; // x1
  __int64 v64; // x0
  __int64 v65; // x2
  int v66; // w23
  char *v67; // x0
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  char *v71; // x8
  __int64 v72; // x3
  __int64 v73; // x4
  __int64 v74; // x5
  __int64 v75; // x6
  __int64 v76; // x7
  char v77; // [xsp+0h] [xbp-D40h]
  char v78; // [xsp+0h] [xbp-D40h]
  int v79; // [xsp+8h] [xbp-D38h]
  int v80; // [xsp+10h] [xbp-D30h]
  int v81; // [xsp+14h] [xbp-D2Ch]
  void *v82; // [xsp+18h] [xbp-D28h]
  int v83; // [xsp+20h] [xbp-D20h]
  unsigned int v84; // [xsp+2Ch] [xbp-D14h]
  char *v85; // [xsp+38h] [xbp-D08h] BYREF
  void *p; // [xsp+40h] [xbp-D00h]
  char *v87; // [xsp+48h] [xbp-CF8h]
  void *v88; // [xsp+50h] [xbp-CF0h]
  int v89; // [xsp+58h] [xbp-CE8h]
  unsigned __int8 v90; // [xsp+5Ch] [xbp-CE4h]
  _BYTE v91[800]; // [xsp+60h] [xbp-CE0h] BYREF
  char v92; // [xsp+380h] [xbp-9C0h] BYREF
  _BYTE v93[1600]; // [xsp+6A0h] [xbp-6A0h] BYREF
  __int64 v94; // [xsp+CE0h] [xbp-60h]

  v10 = a3;
  v94 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = _udata_swapDataHeader_58(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( !a5 || *a5 > 0 )
    return 0;
  v19 = *(a2 + 12);
  v20 = *(a2 + 13);
  if ( __PAIR64__(v20, v19) != 0x6500000052LL )
    goto LABEL_16;
  if ( *(a2 + 14) != 115 || *(a2 + 15) != 66 )
    goto LABEL_15;
  v21 = *(a2 + 16);
  v22 = v13;
  if ( v21 == 1 )
  {
    if ( *(a2 + 17) )
      goto LABEL_9;
    goto LABEL_15;
  }
  if ( (v21 & 0xFE) != 2 )
  {
LABEL_15:
    v20 = 101;
LABEL_16:
    _udata_printError_58(
      a1,
      "ures_swap(): data format %02x.%02x.%02x.%02x (format version %02x.%02x) is not a resource bundle\n",
      v19,
      v20,
      *(a2 + 14),
      *(a2 + 15),
      *(a2 + 16),
      *(a2 + 17),
      v77);
    v25 = 16;
LABEL_17:
    *a5 = v25;
    return 0;
  }
LABEL_9:
  v90 = *(a2 + 16);
  if ( v10 < 0 )
  {
    v26 = -1;
  }
  else
  {
    v23 = (v10 - v13);
    v24 = v23 + 3;
    if ( v23 >= 0 )
      v24 = v10 - v13;
    if ( v23 <= 23 )
    {
      _udata_printError_58(
        a1,
        "ures_swap(): too few bytes (%d after header) for a resource bundle\n",
        v23,
        v20,
        v14,
        v15,
        v16,
        v17,
        v77);
LABEL_27:
      v25 = 8;
      goto LABEL_17;
    }
    v26 = v24 >> 2;
  }
  v27 = (a2 + v13);
  v84 = (*(a1 + 16))(*v27);
  Int32_58 = _udata_readInt32_58(a1, v27[1]);
  if ( Int32_58 <= 4 )
  {
    _udata_printError_58(
      a1,
      "ures_swap(): too few indexes for a 1.1+ resource bundle\n",
      v28,
      v29,
      v30,
      v31,
      v32,
      v33,
      v77);
    goto LABEL_27;
  }
  v35 = _udata_readInt32_58(a1, v27[2]);
  v83 = v35;
  if ( Int32_58 >= 7 )
    v35 = _udata_readInt32_58(a1, v27[7]);
  v81 = v35;
  v36 = _udata_readInt32_58(a1, v27[4]);
  v37 = v27[5];
  v82 = (a2 + v22);
  v38 = v36;
  v39 = _udata_readInt32_58(a1, v37);
  v44 = v38;
  if ( (v26 & 0x80000000) == 0 && v26 < v38 )
  {
    _udata_printError_58(
      a1,
      "ures_swap(): resource top %d exceeds bundle length %d\n",
      v38,
      v26,
      v40,
      v41,
      v42,
      v43,
      v77);
    goto LABEL_27;
  }
  v45 = Int32_58 + 1;
  v46 = 4 * v83;
  v47 = v83 - v45;
  if ( v83 <= v45 )
    v46 = 0;
  v89 = v46;
  if ( v10 < 0 )
    return (v22 + 4 * v44);
  v48 = (((v10 + 31) >> 5) + 3) & 0xFFFFFFFC;
  v79 = v39;
  v80 = v44;
  if ( v48 > 800 )
  {
    v50 = v48;
    v49 = _uprv_malloc_58(v48);
    v88 = v49;
    if ( !v49 )
    {
      _udata_printError_58(
        a1,
        "ures_swap(): unable to allocate memory for tracking resources\n",
        v51,
        v52,
        v53,
        v54,
        v55,
        v56,
        v77);
      *a5 = 7;
      return 0;
    }
  }
  else
  {
    v49 = v91;
    v50 = v48;
    v88 = v91;
  }
  v57 = a4 + v22;
  __memset(v49, 0, v50);
  if ( a2 != a4 )
    __memcpy(v57, v82, 4 * v80);
  _udata_swapInvStringBlock_58(a1, v82 + 4 * v45, 4 * v47, &v57[4 * v45], a5);
  if ( *a5 >= 1 )
  {
    v63 = "ures_swap().udata_swapInvStringBlock(keys[%d]) failed\n";
    v64 = a1;
    v65 = (4 * v47);
LABEL_38:
    _udata_printError_58(v64, v63, v65, v58, v59, v60, v61, v62, v77);
    return 0;
  }
  v66 = v81 - v83;
  if ( v81 > v83 )
  {
    (*(a1 + 48))(a1, v82 + 4 * v83, (4 * v66), &v57[4 * v83], a5);
    if ( *a5 >= 1 )
    {
      v65 = (2 * v66);
      v63 = "ures_swap().swapArray16(16-bit units[%d]) failed\n";
      v64 = a1;
      goto LABEL_38;
    }
  }
  v85 = a4 + v22;
  if ( v79 < 201 || v90 >= 2u )
  {
    p = v93;
    v71 = &v92;
    goto LABEL_48;
  }
  v67 = _uprv_malloc_58(8LL * v79 + 4 * v79);
  p = v67;
  if ( v67 )
  {
    v71 = &v67[8 * v79];
LABEL_48:
    v87 = v71;
    ures_swapResource(a1, v82, v57, v84, &v85, a5, v61, v62, v77);
    if ( *a5 >= 1 )
      _udata_printError_58(a1, "ures_swapResource(root res=%08x) failed\n", v84, v72, v73, v74, v75, v76, v78);
    if ( p != v93 )
      _uprv_free_58(p);
    if ( v88 != v91 )
      _uprv_free_58(v88);
    (*(a1 + 56))(a1, v82, (4 * v45), v57, a5);
    v44 = v80;
    return (v22 + 4 * v44);
  }
  _udata_printError_58(
    a1,
    "ures_swap(): unable to allocate memory for sorting tables (max length: %d)\n",
    v79,
    v68,
    v69,
    v70,
    v61,
    v62,
    v77);
  *a5 = 7;
  if ( v88 == v91 )
    return 0;
  _uprv_free_58(v88);
  return 0;
}
// 39C4B8: variable 'v14' is possibly undefined
// 39C4B8: variable 'v15' is possibly undefined
// 39C4B8: variable 'v16' is possibly undefined
// 39C4B8: variable 'v17' is possibly undefined
// 39C4B8: variable 'v77' is possibly undefined
// 39C578: variable 'v28' is possibly undefined
// 39C578: variable 'v29' is possibly undefined
// 39C578: variable 'v30' is possibly undefined
// 39C578: variable 'v31' is possibly undefined
// 39C578: variable 'v32' is possibly undefined
// 39C578: variable 'v33' is possibly undefined
// 39C5E8: variable 'v40' is possibly undefined
// 39C5E8: variable 'v41' is possibly undefined
// 39C5E8: variable 'v42' is possibly undefined
// 39C5E8: variable 'v43' is possibly undefined
// 39C6C8: variable 'v58' is possibly undefined
// 39C6C8: variable 'v59' is possibly undefined
// 39C6C8: variable 'v60' is possibly undefined
// 39C6C8: variable 'v61' is possibly undefined
// 39C6C8: variable 'v62' is possibly undefined
// 39C774: variable 'v51' is possibly undefined
// 39C774: variable 'v52' is possibly undefined
// 39C774: variable 'v53' is possibly undefined
// 39C774: variable 'v54' is possibly undefined
// 39C774: variable 'v55' is possibly undefined
// 39C774: variable 'v56' is possibly undefined
// 39C7D0: variable 'v72' is possibly undefined
// 39C7D0: variable 'v73' is possibly undefined
// 39C7D0: variable 'v74' is possibly undefined
// 39C7D0: variable 'v75' is possibly undefined
// 39C7D0: variable 'v76' is possibly undefined
// 39C7D0: variable 'v78' is possibly undefined
// 39C834: variable 'v68' is possibly undefined
// 39C834: variable 'v69' is possibly undefined
// 39C834: variable 'v70' is possibly undefined
