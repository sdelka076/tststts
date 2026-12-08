//
// Group: TestReporter
// Total functions: 18
//

//----- (00000000002C6E94) ----------------------------------------------------
__int64 TestReporter::getTestResultFD()
{
  void *v0; // x19
  unsigned int FileDescriptor; // w20

  v0 = ___Znwm(1u);
  FileDescriptor = GameTestLoop::GetFileDescriptor();
  ___ZdlPv(v0);
  return FileDescriptor;
}

//----- (0000000000328854) ----------------------------------------------------
float __fastcall TestReporter::addStep(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v10; // x21
  unsigned __int64 v11; // x23
  unsigned __int64 NativeTime; // x0
  int v13; // w8
  __int64 *v14; // x8
  int v15; // w8
  unsigned __int64 v16; // x20
  unsigned __int64 v17; // x0
  float result; // s0

  v10 = ___Znwm(0x50u);
  String::String(v10, a2);
  *(v10 + 16) = a3;
  String::String(v10 + 24, a4);
  v11 = xTimer::g_initTime;
  *(v10 + 40) = a5;
  NativeTime = xTimer::getNativeTime();
  *(v10 + 44) = xTimer::getPassedTimeMs(v11, NativeTime);
  String::String(v10 + 48, a1 + 96);
  v13 = *(a1 + 116);
  *(v10 + 72) = 0;
  *(v10 + 64) = v13;
  v14 = (a1 + 56);
  if ( *(a1 + 56) )
    v14 = (*(a1 + 64) + 72LL);
  *v14 = v10;
  *(a1 + 64) = v10;
  if ( a3 == 5 )
  {
    if ( *(a1 + 88) != 4 )
    {
      v15 = 5;
      goto LABEL_8;
    }
  }
  else if ( a3 == 4 )
  {
    v15 = 4;
LABEL_8:
    *(a1 + 88) = v15;
  }
  v16 = *(a1 + 40);
  v17 = xTimer::getNativeTime();
  result = xTimer::getPassedTimeMs(v16, v17) * 0.001;
  *(a1 + 92) = result;
  *(a1 + 120) = 1;
  return result;
}
// 11F64D8: using guessed type __int64 xTimer::g_initTime;

//----- (000000000040C048) ----------------------------------------------------
void __fastcall TestReporter::saveToFile(__int64 a1, int *a2)
{
  int IndexOf; // w2
  const char *v5; // x22
  __int64 JsonResults; // x0
  _QWORD *JSONString; // x0
  void *v8; // x21
  _QWORD *v9; // x1
  FILE *v10; // x22
  int v11; // w23
  int v12; // w0
  int v13; // w22
  __int64 (__fastcall **v14)(); // [xsp+8h] [xbp-198h] BYREF
  _QWORD v15[15]; // [xsp+10h] [xbp-190h] BYREF
  FILE *v16; // [xsp+88h] [xbp-118h]
  int v17; // [xsp+A8h] [xbp-F8h]
  _QWORD v18[18]; // [xsp+B8h] [xbp-E8h] BYREF
  int v19; // [xsp+148h] [xbp-58h]
  _DWORD v20[4]; // [xsp+150h] [xbp-50h] BYREF

  IndexOf = String::lastIndexOf(a2, 47);
  if ( IndexOf == -1 && (IndexOf = String::lastIndexOf(a2, 92), IndexOf == -1) )
    String::String(v20, str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14288);
  else
    String::substring(a2, 0, IndexOf, v20);
  Path::mkdir(v20);
  String::~String(v20);
  v5 = (a2 + 2);
  if ( a2[1] > 7 )
    v5 = *v5;
  v18[0] = off_D78F30;
  ___ZNSt6__ndk18ios_base4initEPv(v18, v15);
  v19 = -1;
  v14 = off_D75BF8;
  v18[17] = 0;
  v18[0] = off_D75C20;
  std::filebuf::basic_filebuf(v15);
  if ( v16 || (v16 = __fopen(v5, "wb")) == 0 )
    ___ZNSt6__ndk18ios_base5clearEj((&v15[-1] + *(v14 - 3)), *(&v15[3] + *(v14 - 3)) | 4);
  else
    v17 = 52;
  JsonResults = TestReporter::getJsonResults(a1);
  JSONString = LogicJSONParser::createJSONString(JsonResults, 5000);
  v8 = JSONString;
  v9 = JSONString + 1;
  if ( *(JSONString + 1) > 7 )
    v9 = *v9;
  std::ostream::write(&v14, v9, *JSONString);
  v10 = v16;
  if ( !v16
    || (v11 = (*(v15[0] + 48LL))(v15), v12 = __fclose(v10), v16 = 0, v13 = v12 | v11, (*(v15[0] + 24LL))(v15, 0, 0), v13) )
  {
    ___ZNSt6__ndk18ios_base5clearEj((&v15[-1] + *(v14 - 3)), *(&v15[3] + *(v14 - 3)) | 4);
  }
  String::~String(v8);
  ___ZdlPv(v8);
  v18[0] = off_D75C20;
  v14 = off_D75BF8;
  std::filebuf::~filebuf(v15);
  ___ZNSt6__ndk18ios_baseD2Ev(v18);
}
// D75BF8: using guessed type __int64 (__fastcall *[2])();
// D75C20: using guessed type __int64 (__fastcall *[2])();
// D78F30: using guessed type __int64 (__fastcall *[2])();

//----- (0000000000464D44) ----------------------------------------------------
// Alternative name is '_ZN12TestReporterD1Ev'
void __fastcall TestReporter::~TestReporter(__int64 a1)
{
  _QWORD *v1; // x20
  _QWORD *v2; // x21
  _QWORD *v4; // x22
  __int64 v5; // x0
  int v6[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v2 = (a1 + 56);
  v1 = *(a1 + 56);
  if ( v1 )
  {
    do
    {
      v4 = v1[9];
      String::~String((v1 + 6));
      String::~String((v1 + 3));
      String::~String(v1);
      ___ZdlPv(v1);
      v1 = v4;
    }
    while ( v4 );
  }
  String::operator=(a1 + 24, "Default test name");
  *(a1 + 40) = 0;
  *v2 = 0;
  v2[1] = 0;
  String::String(v6, a1 + 24);
  v7 = 3;
  String::operator=((a1 + 72), v6);
  *(a1 + 88) = v7;
  String::~String(v6);
  v5 = String::operator=(a1 + 96, str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14288);
  *(a1 + 112) = 0;
  *(a1 + 116) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  String::~String(v5);
  String::~String(a1 + 72);
  String::~String(a1 + 24);
  std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::destroy(
    a1,
    *(a1 + 8));
}

//----- (0000000000486FF8) ----------------------------------------------------
char *__usercall TestReporter::getTestStatusString@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  __int64 v2; // x10
  __int64 v3; // x11
  int v6; // w9
  __int64 v7; // x8

  v2 = a1 + 8;
  v3 = *(a1 + 8);
  if ( !v3 )
    goto LABEL_8;
  v6 = *(a1 + 88);
  v7 = v2;
  do
  {
    if ( *(v3 + 32) >= v6 )
      v7 = v3;
    v3 = *(v3 + 8LL * (*(v3 + 32) < v6));
  }
  while ( v3 );
  if ( v7 == v2 || v6 < *(v7 + 32) )
LABEL_8:
    v7 = v2;
  return String::String(a2, v7 + 40);
}

//----- (000000000050B8EC) ----------------------------------------------------
// Alternative name is '_ZN12TestReporterC1E6String'
__int64 __fastcall TestReporter::TestReporter(_QWORD **a1, __int64 a2)
{
  __int64 *v4; // x0
  __int64 *v5; // x23
  __int64 v6; // x24
  __int64 *v7; // x8
  _QWORD *v8; // x8
  __int64 *v9; // x0
  __int64 *v10; // x22
  __int64 v11; // x23
  __int64 *v12; // x8
  _QWORD *v13; // x8
  __int64 *v14; // x0
  __int64 *v15; // x22
  __int64 v16; // x23
  __int64 *v17; // x8
  _QWORD *v18; // x8
  __int64 *v19; // x0
  __int64 *v20; // x22
  __int64 v21; // x23
  __int64 *v22; // x8
  _QWORD *v23; // x8
  __int64 *v24; // x0
  __int64 *v25; // x22
  __int64 v26; // x23
  __int64 *v27; // x8
  _QWORD *v28; // x8
  __int64 *v29; // x0
  __int64 *v30; // x22
  __int64 v31; // x23
  __int64 *v32; // x8
  _QWORD *v33; // x8
  __int64 *v34; // x0
  __int64 *v35; // x22
  __int64 v36; // x23
  __int64 *v37; // x8
  _QWORD *v38; // x8
  __int64 *v39; // x0
  __int64 *v40; // x21
  __int64 v41; // x22
  __int64 *v42; // x8
  _QWORD *v43; // x8
  _BYTE v45[16]; // [xsp+8h] [xbp-1A8h] BYREF
  _BYTE v46[16]; // [xsp+18h] [xbp-198h] BYREF
  _BYTE v47[16]; // [xsp+28h] [xbp-188h] BYREF
  _BYTE v48[16]; // [xsp+38h] [xbp-178h] BYREF
  _BYTE v49[16]; // [xsp+48h] [xbp-168h] BYREF
  _BYTE v50[16]; // [xsp+58h] [xbp-158h] BYREF
  _BYTE v51[16]; // [xsp+68h] [xbp-148h] BYREF
  _BYTE v52[16]; // [xsp+78h] [xbp-138h] BYREF
  int v53; // [xsp+88h] [xbp-128h] BYREF
  _BYTE v54[16]; // [xsp+90h] [xbp-120h] BYREF
  int v55; // [xsp+A0h] [xbp-110h] BYREF
  _BYTE v56[16]; // [xsp+A8h] [xbp-108h] BYREF
  int v57; // [xsp+B8h] [xbp-F8h] BYREF
  _BYTE v58[16]; // [xsp+C0h] [xbp-F0h] BYREF
  int v59; // [xsp+D0h] [xbp-E0h] BYREF
  _BYTE v60[16]; // [xsp+D8h] [xbp-D8h] BYREF
  int v61; // [xsp+E8h] [xbp-C8h] BYREF
  _BYTE v62[16]; // [xsp+F0h] [xbp-C0h] BYREF
  int v63; // [xsp+100h] [xbp-B0h] BYREF
  _BYTE v64[16]; // [xsp+108h] [xbp-A8h] BYREF
  int v65; // [xsp+118h] [xbp-98h] BYREF
  _BYTE v66[16]; // [xsp+120h] [xbp-90h] BYREF
  int v67; // [xsp+130h] [xbp-80h] BYREF
  _BYTE v68[16]; // [xsp+138h] [xbp-78h] BYREF
  __int64 *v69; // [xsp+148h] [xbp-68h] BYREF
  __int64 *v70; // [xsp+150h] [xbp-60h] BYREF
  int v71[4]; // [xsp+158h] [xbp-58h] BYREF
  __int64 v72; // [xsp+168h] [xbp-48h]

  String::String(v52, "info");
  v53 = 0;
  String::String(v54, v52);
  String::String(v51, "not_run");
  v55 = 1;
  String::String(v56, v51);
  String::String(v50, "skipped");
  v57 = 2;
  String::String(v58, v50);
  String::String(v49, "passed");
  v59 = 3;
  String::String(v60, v49);
  String::String(v48, "failed");
  v61 = 4;
  String::String(v62, v48);
  String::String(v47, "warning");
  v63 = 5;
  String::String(v64, v47);
  String::String(v46, "timeout");
  v65 = 6;
  String::String(v66, v46);
  String::String(v45, "undefined");
  v67 = 7;
  String::String(v68, v45);
  a1[1] = 0;
  a1[2] = 0;
  *a1 = a1 + 1;
  v4 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
         a1,
         a1 + 1,
         &v70,
         &v69,
         &v53);
  if ( !*v4 )
  {
    v5 = v4;
    v6 = ___Znwm(0x38u);
    *(v6 + 32) = v53;
    String::String(v6 + 40, v54);
    v7 = v70;
    *v6 = 0;
    *(v6 + 8) = 0;
    *(v6 + 16) = v7;
    *v5 = v6;
    v8 = **a1;
    if ( v8 )
    {
      *a1 = v8;
      v6 = *v5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v6);
    a1[2] = (a1[2] + 1);
  }
  v9 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
         a1,
         a1 + 1,
         &v70,
         &v69,
         &v55);
  if ( !*v9 )
  {
    v10 = v9;
    v11 = ___Znwm(0x38u);
    *(v11 + 32) = v55;
    String::String(v11 + 40, v56);
    v12 = v70;
    *v11 = 0;
    *(v11 + 8) = 0;
    *(v11 + 16) = v12;
    *v10 = v11;
    v13 = **a1;
    if ( v13 )
    {
      *a1 = v13;
      v11 = *v10;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v11);
    a1[2] = (a1[2] + 1);
  }
  v14 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
          a1,
          a1 + 1,
          &v70,
          &v69,
          &v57);
  if ( !*v14 )
  {
    v15 = v14;
    v16 = ___Znwm(0x38u);
    *(v16 + 32) = v57;
    String::String(v16 + 40, v58);
    v17 = v70;
    *v16 = 0;
    *(v16 + 8) = 0;
    *(v16 + 16) = v17;
    *v15 = v16;
    v18 = **a1;
    if ( v18 )
    {
      *a1 = v18;
      v16 = *v15;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v16);
    a1[2] = (a1[2] + 1);
  }
  v19 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
          a1,
          a1 + 1,
          &v70,
          &v69,
          &v59);
  if ( !*v19 )
  {
    v20 = v19;
    v21 = ___Znwm(0x38u);
    *(v21 + 32) = v59;
    String::String(v21 + 40, v60);
    v22 = v70;
    *v21 = 0;
    *(v21 + 8) = 0;
    *(v21 + 16) = v22;
    *v20 = v21;
    v23 = **a1;
    if ( v23 )
    {
      *a1 = v23;
      v21 = *v20;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v21);
    a1[2] = (a1[2] + 1);
  }
  v24 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
          a1,
          a1 + 1,
          &v70,
          &v69,
          &v61);
  if ( !*v24 )
  {
    v25 = v24;
    v26 = ___Znwm(0x38u);
    *(v26 + 32) = v61;
    String::String(v26 + 40, v62);
    v27 = v70;
    *v26 = 0;
    *(v26 + 8) = 0;
    *(v26 + 16) = v27;
    *v25 = v26;
    v28 = **a1;
    if ( v28 )
    {
      *a1 = v28;
      v26 = *v25;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v26);
    a1[2] = (a1[2] + 1);
  }
  v29 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
          a1,
          a1 + 1,
          &v70,
          &v69,
          &v63);
  if ( !*v29 )
  {
    v30 = v29;
    v31 = ___Znwm(0x38u);
    *(v31 + 32) = v63;
    String::String(v31 + 40, v64);
    v32 = v70;
    *v31 = 0;
    *(v31 + 8) = 0;
    *(v31 + 16) = v32;
    *v30 = v31;
    v33 = **a1;
    if ( v33 )
    {
      *a1 = v33;
      v31 = *v30;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v31);
    a1[2] = (a1[2] + 1);
  }
  v34 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
          a1,
          a1 + 1,
          &v70,
          &v69,
          &v65);
  if ( !*v34 )
  {
    v35 = v34;
    v36 = ___Znwm(0x38u);
    *(v36 + 32) = v65;
    String::String(v36 + 40, v66);
    v37 = v70;
    *v36 = 0;
    *(v36 + 8) = 0;
    *(v36 + 16) = v37;
    *v35 = v36;
    v38 = **a1;
    if ( v38 )
    {
      *a1 = v38;
      v36 = *v35;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v36);
    a1[2] = (a1[2] + 1);
  }
  v39 = std::__tree<std::__value_type<TestReporter::TestResult,String>,std::__map_value_compare<TestReporter::TestResult,std::__value_type<TestReporter::TestResult,String>,std::less<TestReporter::TestResult>,true>,std::allocator<std::__value_type<TestReporter::TestResult,String>>>::__find_equal<TestReporter::TestResult>(
          a1,
          a1 + 1,
          &v70,
          &v69,
          &v67);
  if ( !*v39 )
  {
    v40 = v39;
    v41 = ___Znwm(0x38u);
    *(v41 + 32) = v67;
    String::String(v41 + 40, v68);
    v42 = v70;
    *v41 = 0;
    *(v41 + 8) = 0;
    *(v41 + 16) = v42;
    *v40 = v41;
    v43 = **a1;
    if ( v43 )
    {
      *a1 = v43;
      v41 = *v40;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v41);
    a1[2] = (a1[2] + 1);
  }
  String::~String(v68);
  String::~String(v66);
  String::~String(v64);
  String::~String(v62);
  String::~String(v60);
  String::~String(v58);
  String::~String(v56);
  String::~String(v54);
  String::~String(v45);
  String::~String(v46);
  String::~String(v47);
  String::~String(v48);
  String::~String(v49);
  String::~String(v50);
  String::~String(v51);
  String::~String(v52);
  String::String(a1 + 3);
  a1[7] = 0;
  a1[8] = 0;
  String::String(a1 + 9);
  a1[11] = 0xBF80000000000007LL;
  String::String(a1 + 12);
  *(a1 + 112) = 0;
  *(a1 + 29) = 0;
  *(a1 + 120) = 0;
  a1[16] = 0;
  String::operator=((a1 + 3), "Default test name");
  a1[5] = 0;
  a1[7] = 0;
  a1[8] = 0;
  String::String(v71, (a1 + 3));
  v72 = 3;
  String::operator=(a1 + 18, v71);
  a1[11] = v72;
  String::~String(v71);
  String::operator=((a1 + 12), str_31_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14288);
  *(a1 + 112) = 0;
  *(a1 + 29) = 0;
  *(a1 + 120) = 0;
  a1[16] = 0;
  a1[5] = xTimer::getNativeTime();
  a1[6] = xTimer::getSecondsSince1970();
  return String::operator=((a1 + 3), a2);
}

//----- (000000000050F4E0) ----------------------------------------------------
char *__usercall TestReporter::getTestSuiteName@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  return String::String(a2, a1 + 96);
}

//----- (0000000000583570) ----------------------------------------------------
__int64 __fastcall TestReporter::setTestCompleted(__int64 result, char a2)
{
  *(result + 112) = a2 & 1;
  return result;
}

//----- (00000000005F906C) ----------------------------------------------------
__int64 __fastcall TestReporter::testStepToJsonObj(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x11
  __int64 v6; // x22
  int v7; // w10
  __int64 v8; // x9
  __int64 v9; // x20
  _QWORD *v10; // x23
  __int64 v11; // x24
  _QWORD *v12; // x23
  _QWORD *v13; // x22
  __int64 v14; // x23
  __int64 v15; // x22
  __int64 v16; // x22
  __int64 v17; // x22
  _QWORD *v18; // x21
  __int64 v19; // x22
  __int64 v20; // x0
  int v21; // w1
  __int64 v22; // x19
  _BYTE v24[16]; // [xsp+0h] [xbp-B0h] BYREF
  _BYTE v25[16]; // [xsp+10h] [xbp-A0h] BYREF
  _BYTE v26[16]; // [xsp+20h] [xbp-90h] BYREF
  _BYTE v27[16]; // [xsp+30h] [xbp-80h] BYREF
  _BYTE v28[16]; // [xsp+40h] [xbp-70h] BYREF
  _BYTE v29[16]; // [xsp+50h] [xbp-60h] BYREF
  _BYTE v30[16]; // [xsp+60h] [xbp-50h] BYREF
  _BYTE v31[16]; // [xsp+70h] [xbp-40h] BYREF

  v4 = ___Znwm(0x10u);
  v5 = *(a1 + 8);
  v6 = v4;
  if ( !v5 )
    goto LABEL_8;
  v7 = *(a2 + 16);
  v8 = a1 + 8;
  do
  {
    if ( *(v5 + 32) >= v7 )
      v8 = v5;
    v5 = *(v5 + 8LL * (*(v5 + 32) < v7));
  }
  while ( v5 );
  if ( v8 == a1 + 8 || v7 < *(v8 + 32) )
LABEL_8:
    v8 = a1 + 8;
  String::String(v4, v8 + 40);
  v9 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v9);
  String::String(v31, "stepname");
  v10 = ___Znwm(0x10u);
  v11 = ___Znwm(0x10u);
  String::String(v11, a2);
  LogicJSONString::LogicJSONString(v10, v11);
  LogicJSONObject::put(v9, v31, v10);
  String::~String(v31);
  String::String(v30, "result");
  v12 = ___Znwm(0x10u);
  LogicJSONString::LogicJSONString(v12, v6);
  LogicJSONObject::put(v9, v30, v12);
  String::~String(v30);
  String::String(v29, "message");
  v13 = ___Znwm(0x10u);
  v14 = ___Znwm(0x10u);
  String::String(v14, a2 + 24);
  LogicJSONString::LogicJSONString(v13, v14);
  LogicJSONObject::put(v9, v29, v13);
  String::~String(v29);
  String::String(v28, "duration");
  v15 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v15, *(a2 + 40));
  LogicJSONObject::put(v9, v28, v15);
  String::~String(v28);
  String::String(v27, "offset_time");
  v16 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v16, *(a2 + 44));
  LogicJSONObject::put(v9, v27, v16);
  String::~String(v27);
  String::String(v26, "timestamp");
  v17 = ___Znwm(0x18u);
  LogicJSONNumber::LogicJSONNumber(v17, (*(a2 + 44) * 0.001) + *(a1 + 48));
  LogicJSONObject::put(v9, v26, v17);
  String::~String(v26);
  String::String(v25, "testSuiteName");
  v18 = ___Znwm(0x10u);
  v19 = ___Znwm(0x10u);
  String::String(v19, a2 + 48);
  LogicJSONString::LogicJSONString(v18, v19);
  LogicJSONObject::put(v9, v25, v18);
  String::~String(v25);
  String::String(v24, "testSuiteId");
  v20 = ___Znwm(0x18u);
  v21 = *(a2 + 64);
  v22 = v20;
  LogicJSONNumber::LogicJSONNumber(v20, v21);
  LogicJSONObject::put(v9, v24, v22);
  String::~String(v24);
  return v9;
}

//----- (00000000005FF35C) ----------------------------------------------------
void __fastcall TestReporter::addInfoStep(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE v7[16]; // [xsp+0h] [xbp-40h] BYREF
  _BYTE v8[16]; // [xsp+10h] [xbp-30h] BYREF

  String::String(v8, a2);
  String::String(v7, a3);
  TestReporter::addStep(a1, v8, 0, v7, a4);
  String::~String(v7);
  String::~String(v8);
}

//----- (00000000006A3BF4) ----------------------------------------------------
__int64 __fastcall TestReporter::getJsonResults(__int64 a1)
{
  __int64 v2; // x19
  _QWORD *v3; // x21
  __int64 i; // x22
  __int64 v5; // x0
  __int64 v6; // x22
  int v7; // w9
  __int64 v8; // x23
  char *v9; // x1
  unsigned __int64 v10; // x24
  unsigned __int64 NativeTime; // x0
  float PassedTimeMs; // s0
  __int64 v13; // x24
  int v14; // w8
  unsigned __int64 v15; // x24
  unsigned __int64 v16; // x0
  float v17; // s0
  int v18; // w8
  __int64 v19; // x0
  __int64 v21; // [xsp+0h] [xbp-40h] BYREF
  char *v22; // [xsp+8h] [xbp-38h] BYREF

  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  v3 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v3);
  for ( i = *(a1 + 56); i; i = *(i + 72) )
  {
    v5 = TestReporter::testStepToJsonObj(a1, i);
    LogicJSONArray::add(v3, v5);
  }
  if ( *(a1 + 112) )
  {
    String::format(&v21, "All tests completed, Gathering results for %s");
    v6 = ___Znwm(0x50u);
    String::String(v6, "All tests completed");
    v7 = HIDWORD(v21);
    *(v6 + 16) = 3;
    v8 = v6 + 24;
    if ( v7 >= 8 )
      v9 = v22;
    else
      v9 = &v22;
    String::String(v6 + 24, v9);
    v10 = xTimer::g_initTime;
    *(v6 + 40) = 0;
    NativeTime = xTimer::getNativeTime();
    PassedTimeMs = xTimer::getPassedTimeMs(v10, NativeTime);
    v13 = v6 + 48;
    *(v6 + 44) = PassedTimeMs;
    String::String(v6 + 48, a1 + 96);
    v14 = *(a1 + 116);
    *(v6 + 72) = 0;
    *(v6 + 64) = v14;
    String::~String(&v21);
  }
  else
  {
    v6 = ___Znwm(0x50u);
    String::String(v6, "All tests completed");
    v8 = v6 + 24;
    *(v6 + 16) = 4;
    String::String(v6 + 24, "All tests have not been completed yet");
    v15 = xTimer::g_initTime;
    *(v6 + 40) = 0;
    v16 = xTimer::getNativeTime();
    v17 = xTimer::getPassedTimeMs(v15, v16);
    v13 = v6 + 48;
    *(v6 + 44) = v17;
    String::String(v6 + 48, a1 + 96);
    v18 = *(a1 + 116);
    *(v6 + 72) = 0;
    *(v6 + 64) = v18;
  }
  v19 = TestReporter::testStepToJsonObj(a1, v6);
  LogicJSONArray::add(v3, v19);
  String::~String(v13);
  String::~String(v8);
  String::~String(v6);
  ___ZdlPv(v6);
  LogicJSONObject::put(v2, a1 + 24, v3);
  return v2;
}
// 11F64D8: using guessed type __int64 xTimer::g_initTime;

//----- (00000000006C4230) ----------------------------------------------------
float __fastcall TestReporter::updateSummary(__int64 a1, int a2)
{
  int v3; // w8
  unsigned __int64 v4; // x20
  unsigned __int64 NativeTime; // x0
  float result; // s0

  if ( a2 == 5 )
  {
    if ( *(a1 + 88) != 4 )
    {
      v3 = 5;
      goto LABEL_6;
    }
  }
  else if ( a2 == 4 )
  {
    v3 = 4;
LABEL_6:
    *(a1 + 88) = v3;
  }
  v4 = *(a1 + 40);
  NativeTime = xTimer::getNativeTime();
  result = xTimer::getPassedTimeMs(v4, NativeTime) * 0.001;
  *(a1 + 92) = result;
  return result;
}

//----- (0000000000751384) ----------------------------------------------------
void __fastcall TestReporter::printResults(__int64 a1)
{
  __int64 JsonResults; // x19
  double v3; // d0
  __int64 v4; // x11
  int v5; // w10
  __int64 v6; // x9
  _BYTE v7[4]; // [xsp+0h] [xbp-40h] BYREF
  __int64 v8; // [xsp+10h] [xbp-30h] BYREF
  int v9[4]; // [xsp+20h] [xbp-20h] BYREF

  JsonResults = TestReporter::getJsonResults(a1);
  v3 = StringBuilder::StringBuilder(v9);
  (*(*JsonResults + 32LL))(JsonResults, v9, v3);
  StringBuilder::toString(v9, &v8);
  v4 = *(a1 + 8);
  if ( !v4 )
    goto LABEL_8;
  v5 = *(a1 + 88);
  v6 = a1 + 8;
  do
  {
    if ( *(v4 + 32) >= v5 )
      v6 = v4;
    v4 = *(v4 + 8LL * (*(v4 + 32) < v5));
  }
  while ( v4 );
  if ( v6 == a1 + 8 || v5 < *(v6 + 32) )
LABEL_8:
    v6 = a1 + 8;
  String::String(v7, v6 + 40);
  LOG();
  LOG();
  LOG();
  (*(*JsonResults + 16LL))(JsonResults);
  (*(*JsonResults + 8LL))(JsonResults);
  String::~String(v7);
  String::~String(&v8);
  StringBuilder::~StringBuilder(v9);
}

//----- (00000000007B7518) ----------------------------------------------------
void __fastcall TestReporter::saveToFile(__int64 a1)
{
  void *v2; // x20
  int FileDescriptor; // w21
  FILE *v4; // x0
  __int64 JsonResults; // x0
  int *JSONString; // x20
  const char *v7; // x0
  const char *v8[2]; // [xsp+0h] [xbp-D0h] BYREF
  __int64 v9; // [xsp+10h] [xbp-C0h] BYREF
  _DWORD v10[4]; // [xsp+20h] [xbp-B0h] BYREF
  _DWORD v11[4]; // [xsp+30h] [xbp-A0h] BYREF
  _QWORD v12[2]; // [xsp+40h] [xbp-90h] BYREF
  _BYTE v13[16]; // [xsp+50h] [xbp-80h] BYREF
  _BYTE v14[16]; // [xsp+60h] [xbp-70h] BYREF
  _BYTE v15[4]; // [xsp+70h] [xbp-60h] BYREF
  _QWORD v16[2]; // [xsp+80h] [xbp-50h] BYREF
  _QWORD v17[2]; // [xsp+90h] [xbp-40h] BYREF
  _QWORD v18[2]; // [xsp+A0h] [xbp-30h] BYREF

  if ( *(a1 + 128)
    || (v2 = ___Znwm(1u),
        FileDescriptor = GameTestLoop::GetFileDescriptor(),
        ___ZdlPv(v2),
        v4 = __fdopen(FileDescriptor, "wb"),
        (*(a1 + 128) = v4) != 0) )
  {
    JsonResults = TestReporter::getJsonResults(a1);
    JSONString = LogicJSONParser::createJSONString(JsonResults, 5000);
    __rewind(*(a1 + 128));
    v7 = (JSONString + 2);
    if ( JSONString[1] > 7 )
      v7 = *v7;
    __fputs(v7, *(a1 + 128));
    __fflush(*(a1 + 128));
    if ( JSONString )
    {
      String::~String(JSONString);
      ___ZdlPv(JSONString);
    }
    LOG();
  }
  else
  {
    String::String(v14, " ");
    String::String(v13, "_");
    String::replace(a1 + 24, v14, v13, v15);
    String::format(v16, "%s.json", v8[0]);
    String::~String(v15);
    String::~String(v13);
    String::~String(v14);
    Path::savePath(v11);
    String::String(v10, "TestResults");
    if ( String::endsWith(v11, "/") || String::startsWith(v10, "/") )
    {
      operator+(v11, v10, v12);
    }
    else if ( v11[0] )
    {
      operator+(v11, "/", v18);
      operator+(v18, v10, v12);
      String::~String(v18);
    }
    else
    {
      String::String(v12, v10);
    }
    String::~String(v10);
    String::~String(v11);
    if ( !Path::exists(v12) )
      Path::mkdir(v12);
    if ( String::endsWith(v12, "/") || String::startsWith(v16, "/") )
    {
      operator+(v12, v16, &v9);
    }
    else if ( LODWORD(v12[0]) )
    {
      operator+(v12, "/", v17);
      operator+(v17, v16, &v9);
      String::~String(v17);
    }
    else
    {
      String::String(&v9, v16);
    }
    String::String(v8, &v9);
    TestReporter::saveToFile(a1, v8);
    String::~String(v8);
    LOG();
    String::~String(&v9);
    String::~String(v12);
    String::~String(v16);
  }
}

//----- (00000000007C340C) ----------------------------------------------------
__int64 __fastcall TestReporter::setTestSuiteName(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v4; // w8

  result = String::operator=(a1 + 96, a2);
  if ( *(a1 + 120) )
  {
    v4 = *(a1 + 116);
    *(a1 + 120) = 0;
    *(a1 + 116) = v4 + 1;
  }
  return result;
}

//----- (000000000088B674) ----------------------------------------------------
void __fastcall TestReporter::deleteStep(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // x9
  _QWORD *v4; // x8

  if ( a2 )
  {
    v2 = *(a1 + 56);
    if ( v2 )
    {
      while ( 1 )
      {
        v4 = v2;
        v2 = v2[9];
        if ( !v2 )
          break;
        if ( v2 == a2 )
        {
          v4[9] = a2[9];
          if ( *(a1 + 64) == a2 )
            *(a1 + 64) = v4;
          String::~String((a2 + 6));
          String::~String((a2 + 3));
          String::~String(a2);
          ___ZdlPv(a2);
          return;
        }
      }
    }
  }
}

//----- (000000000089D6E0) ----------------------------------------------------
void TestReporter::outputLog()
{
  LOG();
}

//----- (00000000008AC73C) ----------------------------------------------------
char *__usercall TestReporter::getTestResultString@<X0>(__int64 a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  __int64 v3; // x9
  __int64 v4; // x10
  __int64 v6; // x8

  v3 = a1 + 8;
  v4 = *(a1 + 8);
  if ( !v4 )
    goto LABEL_8;
  v6 = v3;
  do
  {
    if ( *(v4 + 32) >= a2 )
      v6 = v4;
    v4 = *(v4 + 8LL * (*(v4 + 32) < a2));
  }
  while ( v4 );
  if ( v6 == v3 || *(v6 + 32) > a2 )
LABEL_8:
    v6 = v3;
  return String::String(a3, v6 + 40);
}
