//
// Group: Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails
// Total functions: 1
//

//----- (000000000089F8D4) ----------------------------------------------------
void __fastcall Java_com_supercell_titan_PurchaseManager_updateBillingProductDetails(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  _DWORD *v8; // x0
  __int64 v9; // x19
  __int64 *v10; // x8
  __int64 v11; // x24
  int v12; // w21
  __int64 v13; // x0
  _QWORD *v14; // x0
  _QWORD *v15; // x22
  _QWORD *v16; // x20
  __int64 v17; // x20
  __int64 v18; // x23
  __int64 JSONObject; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  unsigned __int64 *v22; // x25
  __int64 v23; // x26
  __int64 v24; // x21
  std::__shared_weak_count *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  void (*v28)(void); // x8
  __int64 MainThreadQueue; // x21
  std::__shared_weak_count *v30; // x20
  unsigned __int64 *v31; // x24
  _QWORD *v32; // x0
  __int64 v33; // x8
  _QWORD *v34; // x23
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x8
  unsigned __int64 v39; // x8
  std::__shared_weak_count *v40; // x21
  unsigned __int64 *v41; // x8
  unsigned __int64 v42; // x9
  unsigned __int64 v43; // x8
  __int64 v44; // x8
  unsigned __int64 v45; // x8
  std::__shared_weak_count *v46; // x21
  unsigned __int64 *v47; // x8
  unsigned __int64 v48; // x9
  unsigned __int64 v49; // x8
  __int64 v50; // [xsp+0h] [xbp-140h]
  _BYTE v51[16]; // [xsp+8h] [xbp-138h] BYREF
  int v52; // [xsp+18h] [xbp-128h]
  __int64 v53; // [xsp+20h] [xbp-120h] BYREF
  _BYTE v54[16]; // [xsp+28h] [xbp-118h] BYREF
  __int64 v55; // [xsp+38h] [xbp-108h] BYREF
  _DWORD v56[4]; // [xsp+40h] [xbp-100h] BYREF
  char *v57; // [xsp+50h] [xbp-F0h] BYREF
  unsigned __int64 *v58; // [xsp+58h] [xbp-E8h]
  __int64 v59; // [xsp+60h] [xbp-E0h]
  _BYTE v60[16]; // [xsp+68h] [xbp-D8h] BYREF
  int v61; // [xsp+78h] [xbp-C8h]
  __int64 v62; // [xsp+80h] [xbp-C0h] BYREF
  __int64 v63; // [xsp+88h] [xbp-B8h] BYREF
  __int64 v64; // [xsp+90h] [xbp-B0h] BYREF
  unsigned __int64 *v65; // [xsp+98h] [xbp-A8h]
  _QWORD v66[2]; // [xsp+A0h] [xbp-A0h] BYREF
  int v67; // [xsp+B0h] [xbp-90h]
  _QWORD *v68; // [xsp+B8h] [xbp-88h]
  _QWORD *v69; // [xsp+C0h] [xbp-80h]
  __int64 v70; // [xsp+D8h] [xbp-68h] BYREF
  __int64 v71; // [xsp+E0h] [xbp-60h] BYREF

  if ( s_pCurrentBilling )
  {
    String::String(v56, a1, a3);
    if ( v56[0] )
    {
      v8 = LogicJSONParser::parseJSONNode(v56);
      v9 = v8;
      if ( v8 && (*(*v8 + 24LL))(v8) != 1 )
        v9 = 0;
    }
    else
    {
      v9 = 0;
    }
    v10 = s_pCurrentBilling;
    *(*(s_pCurrentBilling + 8) + 16LL) = 0;
    v11 = *v10;
    if ( !*v10 )
      goto LABEL_46;
    if ( !v9 )
    {
      String::String(v54, a1, a4);
      MainThreadQueue = scMainThreadTaskQueue::getMainThreadQueue();
      v50 = v11;
      String::String(v51, v54);
      v52 = a5;
      v30 = ___Znwm(0x80u);
      *(v30 + 2) = 0;
      *(v30 + 1) = 0;
      v31 = (v30 + 8);
      *v30 = off_D7CD50;
      v59 = v50;
      String::String(v60, v51);
      v61 = v52;
      v32 = ___Znwm(0x28u);
      v33 = v59;
      v34 = v32;
      *v32 = off_D65638;
      v32[1] = v33;
      String::String((v32 + 2), v60);
      v35 = v61;
      *(v30 + 4) = off_D7A6A8;
      *(v30 + 12) = v34;
      *(v34 + 8) = v35;
      *(v30 + 6) = 0;
      *(v30 + 7) = 0;
      *(v30 + 5) = 0;
      ___ZNSt6__ndk17promiseIvEC1Ev(v30 + 112);
      *(v30 + 15) = 0;
      ___ZNSt6__ndk17promiseIvE10get_futureEv(&v62, v30 + 112);
      v36 = *(v30 + 15);
      v37 = v62;
      v62 = 0;
      v63 = v36;
      *(v30 + 15) = v37;
      ___ZNSt6__ndk16futureIvED1Ev(&v63);
      ___ZNSt6__ndk16futureIvED1Ev(&v62);
      String::~String(v60);
      v38 = *(v30 + 15);
      *(v30 + 15) = 0;
      v57 = v30 + 32;
      v58 = v30;
      v53 = v38;
      do
        v39 = __ldxr(v31);
      while ( __stxr(v39 + 1, v31) );
      scTaskQueue::insertTask(MainThreadQueue, &v57);
      v40 = v58;
      if ( v58 )
      {
        v41 = v58 + 1;
        do
          v42 = __ldaxr(v41);
        while ( __stlxr(v42 - 1, v41) );
        if ( !v42 )
        {
          (*(*v40 + 16LL))(v40);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v40);
        }
      }
      do
        v43 = __ldaxr(v31);
      while ( __stlxr(v43 - 1, v31) );
      if ( !v43 )
      {
        (*(*v30 + 16LL))(v30);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v30);
      }
      ___ZNSt6__ndk16futureIvED1Ev(&v53);
      String::~String(v51);
      String::~String(v54);
      goto LABEL_46;
    }
    v12 = LogicJSONArray::size(v9);
    if ( is_mul_ok(v12, 0x70u) )
      v13 = (112LL * v12) | 8;
    else
      v13 = -1;
    v14 = ___Znam(v13);
    *v14 = v12;
    v15 = v14 + 1;
    if ( v12 )
    {
      v16 = v14 + 1;
      do
      {
        String::String(v16);
        String::String(v16 + 2);
        String::String(v16 + 4);
        String::String(v16 + 6);
        String::String(v16 + 8);
        String::String(v16 + 10);
        String::String(v16 + 12);
        v16 += 14;
      }
      while ( v16 != &v15[14 * v12] );
      if ( v12 >= 1 )
      {
        v17 = 0;
        v18 = v15;
        do
        {
          JSONObject = LogicJSONArray::getJSONObject(v9, v17);
          convertBillingProduct(v18, JSONObject);
          ++v17;
          v18 += 112;
        }
        while ( v12 != v17 );
      }
    }
    v20 = scMainThreadTaskQueue::getMainThreadQueue();
    v21 = ___Znwm(0x80u);
    *(v21 + 8) = 0;
    v22 = (v21 + 8);
    *v21 = off_D7CD50;
    *(v21 + 16) = 0;
    v67 = v12;
    *(v21 + 32) = off_D7A6A8;
    v23 = v21 + 32;
    *(v21 + 48) = 0;
    *(v21 + 56) = 0;
    *(v21 + 40) = 0;
    *(v21 + 64) = off_D43898;
    *(v21 + 80) = v12;
    v24 = v21 + 112;
    v25 = v21;
    *(v21 + 72) = v11;
    *(v21 + 88) = v15;
    *(v21 + 96) = v21 + 64;
    v66[0] = off_D43898;
    v66[1] = v11;
    v68 = v15;
    v69 = v66;
    ___ZNSt6__ndk17promiseIvEC1Ev(v21 + 112);
    *(v25 + 15) = 0;
    ___ZNSt6__ndk17promiseIvE10get_futureEv(&v70, v24);
    v26 = *(v25 + 15);
    v27 = v70;
    v70 = 0;
    v71 = v26;
    *(v25 + 15) = v27;
    ___ZNSt6__ndk16futureIvED1Ev(&v71);
    ___ZNSt6__ndk16futureIvED1Ev(&v70);
    if ( v66 == v69 )
    {
      v28 = *(*v69 + 32LL);
    }
    else
    {
      if ( !v69 )
        goto LABEL_35;
      v28 = *(*v69 + 40LL);
    }
    v28();
LABEL_35:
    v44 = *(v25 + 15);
    *(v25 + 15) = 0;
    v64 = v23;
    v65 = v25;
    v55 = v44;
    do
      v45 = __ldxr(v22);
    while ( __stxr(v45 + 1, v22) );
    scTaskQueue::insertTask(v20, &v64);
    v46 = v65;
    if ( v65 )
    {
      v47 = v65 + 1;
      do
        v48 = __ldaxr(v47);
      while ( __stlxr(v48 - 1, v47) );
      if ( !v48 )
      {
        (*(*v46 + 16LL))(v46);
        ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v46);
      }
    }
    do
      v49 = __ldaxr(v22);
    while ( __stlxr(v49 - 1, v22) );
    if ( !v49 )
    {
      (*(*v25 + 16LL))(v25);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v25);
    }
    ___ZNSt6__ndk16futureIvED1Ev(&v55);
    (*(*v9 + 16LL))(v9);
    (*(*v9 + 8LL))(v9);
LABEL_46:
    String::~String(v56);
  }
}
// 17E510: using guessed type __int64 __fastcall ___ZNSt6__ndk17promiseIvEC1Ev(_QWORD);
// 17ED00: using guessed type __int64 __fastcall ___ZNSt6__ndk16futureIvED1Ev(_QWORD);
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 1828E0: using guessed type _QWORD *__fastcall ___ZNSt6__ndk17promiseIvE10get_futureEv(_QWORD *__return_ptr, _QWORD);
// D43898: using guessed type __int64 (__fastcall *off_D43898[9])();
// D65638: using guessed type __int64 (__fastcall *off_D65638[9])();
// D7A6A8: using guessed type __int64 (__fastcall *off_D7A6A8[3])();
// D7CD50: using guessed type __int64 (__fastcall *off_D7CD50[3])();
// 11EE670: using guessed type __int64 s_pCurrentBilling;
