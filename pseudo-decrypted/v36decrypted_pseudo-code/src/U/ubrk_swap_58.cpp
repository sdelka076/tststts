//
// Group: ubrk_swap_58
// Total functions: 1
//

//----- (000000000039E984) ----------------------------------------------------
__int64 __fastcall _ubrk_swap_58(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  int v14; // w8
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x25
  char *v18; // x21
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  unsigned int v25; // w0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x2
  bool v32; // zf
  char *v33; // x22
  int v34; // w24
  int v35; // w0
  __int64 v36; // x9
  char *v37; // x24
  char *v38; // x25
  int v39; // w23
  int v40; // w24
  int v41; // w0
  __int64 v42; // x9
  char *v43; // x24
  char *v44; // x25
  int v45; // w23
  int v46; // w24
  int v47; // w0
  __int64 v48; // x9
  char *v49; // x24
  char *v50; // x25
  int v51; // w23
  int v52; // w24
  int v53; // w0
  __int64 v54; // x9
  char *v55; // x24
  char *v56; // x25
  int v57; // w23
  unsigned int *v58; // x23
  unsigned int v59; // w24
  int v60; // w0
  void (__fastcall *v61)(__int64, char *, _QWORD, char *, int *); // x25
  char *v62; // x23
  unsigned int v63; // w24
  int v64; // w0
  void (__fastcall *v65)(__int64, char *, _QWORD, char *, int *); // x25
  char *v66; // x23
  unsigned int v67; // w24
  int v68; // w0
  char v69; // [xsp+0h] [xbp-40h]
  unsigned int v70; // [xsp+Ch] [xbp-34h]

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1 || !a2 || a3 < -1 || a3 >= 1 && !a4 )
  {
    v14 = 1;
LABEL_21:
    result = 0;
    *a5 = v14;
    return result;
  }
  v15 = *(a2 + 12);
  v16 = *(a2 + 13);
  if ( __PAIR64__(v16, v15) != 0x7200000042LL )
    goto LABEL_19;
  if ( *(a2 + 14) != 107 || *(a2 + 15) != 32 || *(a2 + 16) != 3 )
  {
    v16 = 114;
LABEL_19:
    _udata_printError_58(
      a1,
      "ubrk_swap(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized\n",
      v15,
      v16,
      *(a2 + 14),
      *(a2 + 15),
      *(a2 + 16),
      a8,
      v69);
    goto LABEL_20;
  }
  v17 = _udata_swapDataHeader_58(a1, a2, a3, a4, a5, a6, a7, a8);
  v18 = a2 + v17;
  if ( (*(a1 + 16))(*(a2 + v17)) != 45472 || v18[4] != 3 || (*(a1 + 16))(*(v18 + 2)) <= 0x5F )
  {
    _udata_printError_58(a1, "ubrk_swap(): RBBI Data header is invalid.\n", v19, v20, v21, v22, v23, v24, v69);
LABEL_20:
    v14 = 16;
    goto LABEL_21;
  }
  v25 = (*(a1 + 16))(*(v18 + 2));
  v31 = v25;
  result = v25 + v17;
  if ( (a3 & 0x80000000) == 0 )
  {
    if ( result > a3 )
    {
      _udata_printError_58(
        a1,
        "ubrk_swap(): too few bytes (%d after ICU Data header) for break data.\n",
        v31,
        v26,
        v27,
        v28,
        v29,
        v30,
        v69);
      v14 = 8;
      goto LABEL_21;
    }
    v32 = a2 == a4;
    v33 = a4 + v17;
    v70 = result;
    if ( !v32 )
      __memset(a4 + v17, 0, v31);
    v34 = (*(a1 + 16))(*(v18 + 4));
    v35 = (*(a1 + 16))(*(v18 + 5));
    if ( v35 >= 1 )
    {
      v36 = v34;
      v37 = &v18[v34];
      v38 = &v33[v36];
      v39 = v35;
      (*(a1 + 56))(a1, v37, 16, &v33[v36], a5);
      (*(a1 + 48))(a1, v37 + 16, (v39 - 16), v38 + 16, a5);
    }
    v40 = (*(a1 + 16))(*(v18 + 6));
    v41 = (*(a1 + 16))(*(v18 + 7));
    if ( v41 >= 1 )
    {
      v42 = v40;
      v43 = &v18[v40];
      v44 = &v33[v42];
      v45 = v41;
      (*(a1 + 56))(a1, v43, 16, &v33[v42], a5);
      (*(a1 + 48))(a1, v43 + 16, (v45 - 16), v44 + 16, a5);
    }
    v46 = (*(a1 + 16))(*(v18 + 8));
    v47 = (*(a1 + 16))(*(v18 + 9));
    if ( v47 >= 1 )
    {
      v48 = v46;
      v49 = &v18[v46];
      v50 = &v33[v48];
      v51 = v47;
      (*(a1 + 56))(a1, v49, 16, &v33[v48], a5);
      (*(a1 + 48))(a1, v49 + 16, (v51 - 16), v50 + 16, a5);
    }
    v52 = (*(a1 + 16))(*(v18 + 10));
    v53 = (*(a1 + 16))(*(v18 + 11));
    if ( v53 >= 1 )
    {
      v54 = v52;
      v55 = &v18[v52];
      v56 = &v33[v54];
      v57 = v53;
      (*(a1 + 56))(a1, v55, 16, &v33[v54], a5);
      (*(a1 + 48))(a1, v55 + 16, (v57 - 16), v56 + 16, a5);
    }
    v58 = &v18[(*(a1 + 16))(*(v18 + 12))];
    v59 = (*(a1 + 16))(*(v18 + 13));
    v60 = (*(a1 + 16))(*(v18 + 12));
    _utrie_swap_58(a1, v58, v59, &v33[v60], a5);
    v61 = *(a1 + 48);
    v62 = &v18[(*(a1 + 16))(*(v18 + 14))];
    v63 = (*(a1 + 16))(*(v18 + 15));
    v64 = (*(a1 + 16))(*(v18 + 14));
    v61(a1, v62, v63, &v33[v64], a5);
    v65 = *(a1 + 56);
    v66 = &v18[(*(a1 + 16))(*(v18 + 16))];
    v67 = (*(a1 + 16))(*(v18 + 17));
    v68 = (*(a1 + 16))(*(v18 + 16));
    v65(a1, v66, v67, &v33[v68], a5);
    (*(a1 + 56))(a1, v18, 96, v33, a5);
    (*(a1 + 56))(a1, v33 + 4, 4, v33 + 4, a5);
    return v70;
  }
  return result;
}
// 39EA8C: variable 'v19' is possibly undefined
// 39EA8C: variable 'v20' is possibly undefined
// 39EA8C: variable 'v21' is possibly undefined
// 39EA8C: variable 'v22' is possibly undefined
// 39EA8C: variable 'v23' is possibly undefined
// 39EA8C: variable 'v24' is possibly undefined
// 39EA8C: variable 'v69' is possibly undefined
// 39EB04: variable 'v26' is possibly undefined
// 39EB04: variable 'v27' is possibly undefined
// 39EB04: variable 'v28' is possibly undefined
// 39EB04: variable 'v29' is possibly undefined
// 39EB04: variable 'v30' is possibly undefined
