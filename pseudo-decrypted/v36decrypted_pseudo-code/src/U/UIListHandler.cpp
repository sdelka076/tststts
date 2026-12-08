//
// Group: UIListHandler
// Total functions: 5
//

//----- (000000000022C470) ----------------------------------------------------
// Alternative name is '_ZN13UIListHandlerD1Ev'
void __fastcall UIListHandler::~UIListHandler(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  void *v9; // x0
  _QWORD *v10; // x19
  void *v11; // t1

  v2 = a1[12];
  *a1 = off_D480B0;
  if ( v2 )
    (*(*v2 + 8LL))(v2);
  v3 = a1[2];
  a1[12] = 0;
  if ( v3 )
    (*(*v3 + 8LL))(v3);
  v4 = a1[3];
  a1[2] = 0;
  if ( v4 )
    (*(*v4 + 8LL))(v4);
  v5 = a1[4];
  a1[3] = 0;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = a1[5];
  a1[4] = 0;
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = a1[6];
  a1[5] = 0;
  if ( v7 )
    (*(*v7 + 8LL))(v7);
  v8 = a1[7];
  a1[6] = 0;
  if ( v8 )
    (*(*v8 + 8LL))(v8);
  v11 = a1[8];
  v10 = a1 + 8;
  v9 = v11;
  *(v10 - 1) = 0;
  *(v10 - 3) = 0u;
  *(v10 - 5) = 0u;
  *(v10 - 7) = 0u;
  v10[2] = 0x100000001LL;
  v10[3] = 1;
  v10[4] = 0;
  if ( v11 )
    ___ZdaPv(v9);
  *v10 = 0;
  v10[1] = 0;
}
// D480B0: using guessed type void (__fastcall *off_D480B0[2])(UIListHandler *__hidden this);

//----- (0000000000254B2C) ----------------------------------------------------
__int64 __fastcall UIListHandler::refreshEntries(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v3; // x22
  __int64 v4; // x23
  __int64 v6; // x20
  __int64 v8; // x24
  __int64 v9; // x8

  if ( *(result + 76) >= 1 )
  {
    v3 = *(a2 + 16);
    v4 = *(a2 + 24);
    v6 = result;
    v8 = 0;
    do
    {
      v9 = *(*(v6 + 64) + 8 * v8);
      *(a2 + 16) = *(*(v9 + 24) + 96LL);
      *(a2 + 24) = *(v9 + 16);
      result = (*(**(v6 + 40) + 16LL))(*(v6 + 40), a2, a3);
      *(a2 + 16) = v3;
      *(a2 + 24) = v4;
      ++v8;
    }
    while ( v8 < *(v6 + 76) );
  }
  return result;
}

//----- (0000000000324028) ----------------------------------------------------
_DWORD *__fastcall UIListHandler::destroyEntries(_DWORD *result)
{
  int v1; // w9
  _DWORD *v2; // x19
  _DWORD **v3; // x12
  int v4; // w8
  unsigned __int64 v5; // x10
  int v6; // w9
  _DWORD **v7; // x11
  _OWORD *v8; // x12
  __int64 v9; // x14
  __int128 v10; // q1
  _QWORD *v11; // x10

  v1 = result[19];
  if ( v1 )
  {
    v2 = result;
    do
    {
      v3 = *(v2 + 8);
      v4 = v1 - 1;
      result = *v3;
      v2[19] = v1 - 1;
      if ( v1 - 1 >= 1 )
      {
        v5 = (v1 - 2) + 1LL;
        v6 = v1 - 1;
        v7 = v3;
        if ( v5 < 4 )
          goto LABEL_9;
        v6 = v4 - (v5 & 0xFFFFFFFC);
        v7 = &v3[v5 & 0x1FFFFFFFCLL];
        v8 = v3 + 2;
        v9 = v5 & 0x1FFFFFFFCLL;
        do
        {
          v10 = *(v8 + 8);
          v9 -= 4;
          *(v8 - 1) = *(v8 - 8);
          *v8 = v10;
          v8 += 2;
        }
        while ( v9 );
        if ( v5 != (v5 & 0x1FFFFFFFCLL) )
        {
LABEL_9:
          v11 = v7 + 1;
          do
          {
            --v6;
            *(v11 - 1) = *v11;
            ++v11;
          }
          while ( v6 > 0 );
        }
      }
      if ( result )
      {
        result = (*(*result + 24LL))(result);
        v4 = v2[19];
      }
      v1 = v4;
    }
    while ( v4 );
  }
  return result;
}

//----- (0000000000587180) ----------------------------------------------------
void __fastcall UIListHandler::~UIListHandler(_QWORD *a1)
{
  UIListHandler::~UIListHandler(a1);
  ___ZdlPv(a1);
}

//----- (00000000006EDCC8) ----------------------------------------------------
int *__fastcall UIListHandler::handle(int *result, __int64 a2, int a3)
{
  int *v4; // x19
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x9
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x21
  _QWORD *v14; // x0
  __int64 v15; // x8
  const char *v16; // x1
  _QWORD *TextFieldByName; // x20
  __int64 v18; // x0
  __int64 v19; // x22
  int *v20; // x21
  int v21; // w8
  int v22; // w10
  int v23; // w9
  unsigned int v24; // w11
  __int64 v25; // x17
  unsigned __int64 v26; // x13
  int v27; // w12
  __int64 v28; // x14
  __int64 v29; // x16
  _OWORD *v30; // x17
  __int128 v31; // q1
  _QWORD *v32; // x13
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x23
  __int64 v36; // x8
  int v37; // w9
  _QWORD *v38; // x12
  int v39; // w8
  __int64 v40; // x0
  unsigned __int64 v41; // x10
  int v42; // w9
  _QWORD *v43; // x11
  _OWORD *v44; // x12
  __int64 v45; // x14
  __int128 v46; // q1
  _QWORD *v47; // x10
  _QWORD *v48; // x0
  __int64 v49; // x26
  __int64 v50; // x8
  __int64 v51; // x24
  __int64 v52; // x22
  __int64 v53; // x23
  __int64 v54; // x0
  _QWORD *v55; // x23
  int v56; // w25
  int v57; // w27
  __int64 v58; // x0
  unsigned __int64 v59; // x0
  __int64 *v60; // x8
  __int64 v61; // x9
  unsigned __int64 v62; // x24
  __int64 v63; // x11
  int v64; // w9
  _QWORD *v65; // x10
  __int64 v66; // x9
  bool v67; // cc
  __int64 v68; // x10
  _OWORD *v69; // x14
  __int64 *v70; // x13
  __int128 *v71; // x8
  __int64 v72; // x15
  __int128 v73; // q0
  __int128 v74; // q1
  __int64 v75; // t1
  __int64 v76; // x8
  __int64 v77; // x24
  int v78; // w25
  int v79; // w27
  __int64 v80; // x0
  unsigned __int64 v81; // x0
  __int64 *v82; // x8
  __int64 v83; // x9
  unsigned __int64 v84; // x23
  __int64 v85; // x11
  int v86; // w9
  _QWORD *v87; // x10
  __int64 v88; // x9
  __int64 v89; // x10
  _OWORD *v90; // x14
  __int64 *v91; // x13
  __int128 *v92; // x8
  __int64 v93; // x15
  __int128 v94; // q0
  __int128 v95; // q1
  __int64 v96; // t1
  __int64 v97; // x21
  __int64 v98; // x22
  __int64 v99; // x23
  __int64 v100; // x8
  __int64 v101; // x8
  __int64 v102; // x23
  __int64 v103; // x8
  __int64 v104; // x20
  __int64 v105; // x21
  const char *v106; // [xsp+0h] [xbp-70h]
  _QWORD v107[3]; // [xsp+8h] [xbp-68h] BYREF

  v4 = result;
  v107[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 == 3 )
  {
    if ( result[19] >= 1 )
    {
      v33 = *(a2 + 16);
      v34 = *(a2 + 24);
      v35 = 0;
      do
      {
        v36 = *(*(v4 + 8) + 8 * v35);
        *(a2 + 16) = *(*(v36 + 24) + 96LL);
        *(a2 + 24) = *(v36 + 16);
        (*(**(v4 + 5) + 16LL))(*(v4 + 5), a2, 3);
        *(a2 + 16) = v33;
        *(a2 + 24) = v34;
        ++v35;
      }
      while ( v35 < v4[19] );
    }
    return (*(**(v4 + 7) + 16LL))(*(v4 + 7), *(a2 + 32));
  }
  else
  {
    if ( a3 != 2 )
    {
      if ( a3 == 1 )
      {
        v5 = *(a2 + 16);
        v6 = *(a2 + 24);
        v7 = ___Znwm(0x30u);
        v8 = *(a2 + 8);
        *(v7 + 40) = 0;
        *(v7 + 24) = v6;
        *(v7 + 32) = 0;
        *v7 = off_D332F0;
        *(v7 + 8) = v8;
        *(v7 + 16) = v5;
        v9 = v7;
        v10 = *(v4 + 7);
        *(v4 + 12) = v9;
        if ( v10 )
          (*(*v10 + 8LL))(v10);
        *(v4 + 7) = 0;
        v11 = ___Znwm(0x28u);
        v12 = *(v4 + 2);
        v13 = v11;
        v14 = (*(**(v12 + 8) + 16LL))(*(v12 + 8), *(v12 + 8), a2);
        v15 = *(v12 + 16);
        v16 = (v15 + 8);
        if ( *(v15 + 4) > 7 )
          v16 = *v16;
        TextFieldByName = MovieClip::getTextFieldByName(v14, v16);
        if ( !TextFieldByName )
        {
          String::format(v107, "Cannot find textfield: %s", v106);
          Debugger::error(v107);
          String::~String(v107);
        }
        result = UIListContainer::UIListContainer(v13, TextFieldByName, v4[20], v4[21], v4[22]);
        *(v4 + 7) = v13;
      }
      return result;
    }
    v18 = (*(**(result + 3) + 16LL))(*(result + 3), a2);
    v19 = *(v4 + 7);
    v20 = v18;
    ScrollArea::removeAllContent(*(v19 + 8));
    v21 = *(v19 + 28);
    if ( v21 )
    {
      v22 = v21 - 2;
      v23 = 0;
      v24 = v21 - 2;
      do
      {
        if ( --v21 >= 1 )
        {
          v25 = *(v19 + 16);
          v26 = (v22 - v23) + 1LL;
          v27 = v21;
          v28 = v25;
          if ( v26 < 4 )
            goto LABEL_19;
          v27 = v21 - (v26 & 0xFFFFFFFC);
          v28 = v25 + 8 * (v26 & 0x1FFFFFFFCLL);
          v29 = (v24 + 1LL) & 0x1FFFFFFFCLL;
          v30 = (v25 + 16);
          do
          {
            v31 = *(v30 + 8);
            v29 -= 4;
            *(v30 - 1) = *(v30 - 8);
            *v30 = v31;
            v30 += 2;
          }
          while ( v29 );
          if ( v26 != (v26 & 0x1FFFFFFFCLL) )
          {
LABEL_19:
            v32 = (v28 + 8);
            do
            {
              --v27;
              *(v32 - 1) = *v32;
              ++v32;
            }
            while ( v27 > 0 );
          }
        }
        ++v23;
        --v24;
      }
      while ( v21 );
      *(v19 + 28) = 0;
    }
    v37 = v4[19];
    if ( v37 )
    {
      do
      {
        v38 = *(v4 + 8);
        v39 = v37 - 1;
        v40 = *v38;
        v4[19] = v37 - 1;
        if ( v37 - 1 >= 1 )
        {
          v41 = (v37 - 2) + 1LL;
          v42 = v37 - 1;
          v43 = v38;
          if ( v41 < 4 )
            goto LABEL_35;
          v42 = v39 - (v41 & 0xFFFFFFFC);
          v43 = &v38[v41 & 0x1FFFFFFFCLL];
          v44 = v38 + 2;
          v45 = v41 & 0x1FFFFFFFCLL;
          do
          {
            v46 = *(v44 + 8);
            v45 -= 4;
            *(v44 - 1) = *(v44 - 8);
            *v44 = v46;
            v44 += 2;
          }
          while ( v45 );
          if ( v41 != (v41 & 0x1FFFFFFFCLL) )
          {
LABEL_35:
            v47 = v43 + 1;
            do
            {
              --v42;
              *(v47 - 1) = *v47;
              ++v47;
            }
            while ( v42 > 0 );
          }
        }
        if ( v40 )
        {
          (*(*v40 + 24LL))(v40);
          v39 = v4[19];
        }
        v37 = v39;
      }
      while ( v39 );
    }
    v48 = *v20;
    if ( v20[3] >= 1 )
    {
      v49 = 0;
      while ( 1 )
      {
        v51 = v48[v49];
        v52 = ___Znwm(0x150u);
        GameButton::GameButton(v52);
        v53 = *(a2 + 24);
        *(a2 + 24) = v51;
        v54 = (*(**(v4 + 4) + 16LL))(*(v4 + 4), a2);
        *(a2 + 24) = v53;
        (*(*v52 + 296LL))(v52, v54, 1);
        v55 = ___Znwm(0x20u);
        *v55 = &off_D6EC20;
        v55[1] = v4;
        v55[2] = v51;
        v55[3] = v52;
        CustomButton::setButtonListener(v52, v55);
        v56 = v4[19];
        if ( v56 != v4[18] )
          goto LABEL_64;
        v57 = 2 * v56 ? 2 * v56 : 5;
        if ( v56 >= v57 )
          goto LABEL_64;
        v58 = v57 >> 61 ? -1LL : 8LL * v57;
        v59 = ___Znam(v58);
        v60 = *(v4 + 8);
        v61 = (v56 - 1);
        v62 = v59;
        if ( v56 >= 1 )
          break;
LABEL_61:
        if ( v60 )
        {
          ___ZdaPv(v60);
          v56 = v4[19];
        }
        *(v4 + 8) = v62;
        v4[18] = v57;
LABEL_64:
        v76 = *(v4 + 8);
        v4[19] = v56 + 1;
        *(v76 + 8LL * v56) = v55;
        v77 = *(v4 + 7);
        v78 = *(v77 + 28);
        if ( v78 == *(v77 + 24) )
        {
          v79 = 2 * v78 ? 2 * v78 : 5;
          if ( v78 < v79 )
          {
            if ( v79 >> 61 )
              v80 = -1;
            else
              v80 = 8LL * v79;
            v81 = ___Znam(v80);
            v82 = *(v77 + 16);
            v83 = (v78 - 1);
            v84 = v81;
            if ( v78 >= 1 )
            {
              v85 = v83 + 1;
              if ( (v83 + 1) < 4 )
              {
                v86 = v78;
                v87 = v81;
                goto LABEL_80;
              }
              v88 = v83;
              if ( v81 < &v82[v88 + 1] )
              {
                v67 = v81 + v88 * 8 + 8 > v82;
                v86 = v78;
                v87 = v81;
                if ( v67 )
                  goto LABEL_98;
              }
              v89 = v85 & 0x1FFFFFFFCLL;
              v90 = (v81 + 16);
              v86 = v78 - (v85 & 0xFFFFFFFC);
              v91 = &v82[v89];
              v87 = (v81 + v89 * 8);
              v92 = (v82 + 2);
              v93 = v85 & 0x1FFFFFFFCLL;
              do
              {
                v94 = *(v92 - 1);
                v95 = *v92;
                v93 -= 4;
                v92 += 2;
                *(v90 - 1) = v94;
                *v90 = v95;
                v90 += 2;
              }
              while ( v93 );
              v82 = v91;
              if ( v85 != (v85 & 0x1FFFFFFFCLL) )
              {
LABEL_98:
                do
                {
LABEL_80:
                  v96 = *v82++;
                  --v86;
                  *v87++ = v96;
                }
                while ( v86 > 0 );
              }
              v82 = *(v77 + 16);
            }
            if ( v82 )
            {
              ___ZdaPv(v82);
              v78 = *(v77 + 28);
            }
            *(v77 + 16) = v84;
            *(v77 + 24) = v79;
          }
        }
        v50 = *(v77 + 16);
        *(v77 + 28) = v78 + 1;
        ++v49;
        *(v50 + 8LL * v78) = v52;
        v48 = *v20;
        if ( v49 >= v20[3] )
          goto LABEL_84;
      }
      v63 = v61 + 1;
      if ( (v61 + 1) >= 4 )
      {
        v66 = v61;
        if ( v59 >= &v60[v66 + 1] || (v67 = v59 + v66 * 8 + 8 > v60, v64 = v56, v65 = v59, !v67) )
        {
          v68 = v63 & 0x1FFFFFFFCLL;
          v69 = (v59 + 16);
          v64 = v56 - (v63 & 0xFFFFFFFC);
          v70 = &v60[v68];
          v65 = (v59 + v68 * 8);
          v71 = (v60 + 2);
          v72 = v63 & 0x1FFFFFFFCLL;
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
          v60 = v70;
          if ( v63 == (v63 & 0x1FFFFFFFCLL) )
            goto LABEL_60;
        }
      }
      else
      {
        v64 = v56;
        v65 = v59;
      }
      do
      {
        v75 = *v60++;
        --v64;
        *v65++ = v75;
      }
      while ( v64 > 0 );
LABEL_60:
      v60 = *(v4 + 8);
      goto LABEL_61;
    }
LABEL_84:
    if ( v48 )
      ___ZdaPv(v48);
    ___ZdlPv(v20);
    if ( v4[19] >= 1 )
    {
      v97 = *(a2 + 16);
      v98 = *(a2 + 24);
      v99 = 0;
      do
      {
        v100 = *(*(v4 + 8) + 8 * v99);
        *(a2 + 16) = *(*(v100 + 24) + 96LL);
        *(a2 + 24) = *(v100 + 16);
        (*(**(v4 + 5) + 16LL))(*(v4 + 5), a2, 1);
        *(a2 + 16) = v97;
        *(a2 + 24) = v98;
        v101 = v4[19];
        ++v99;
      }
      while ( v99 < v101 );
      if ( v101 >= 1 )
      {
        v102 = 0;
        do
        {
          v103 = *(*(v4 + 8) + 8 * v102);
          *(a2 + 16) = *(*(v103 + 24) + 96LL);
          *(a2 + 24) = *(v103 + 16);
          (*(**(v4 + 5) + 16LL))(*(v4 + 5), a2, 2);
          *(a2 + 16) = v97;
          *(a2 + 24) = v98;
          ++v102;
        }
        while ( v102 < v4[19] );
      }
    }
    v104 = *(v4 + 7);
    ScrollArea::removeAllContent(*(v104 + 8));
    if ( *(v104 + 28) >= 1 )
    {
      v105 = 0;
      do
        ScrollArea::addContentDontUpdateBounds(*(v104 + 8), *(*(v104 + 16) + 8 * v105++));
      while ( v105 < *(v104 + 28) );
    }
    (*(**(v4 + 1) + 16LL))(*(v4 + 1), *(*(v4 + 7) + 8LL), *(v4 + 7) + 16LL);
    return UIListContainer::refreshBounds(*(v4 + 7), *(v4 + 23));
  }
}
// 6EDDCC: variable 'v106' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// D332F0: using guessed type void (__fastcall *off_D332F0[2])(UICtx *__hidden this);
// D6EC20: using guessed type __int64 (__fastcall *off_D6EC20)(UIListEntry *__hidden this);
