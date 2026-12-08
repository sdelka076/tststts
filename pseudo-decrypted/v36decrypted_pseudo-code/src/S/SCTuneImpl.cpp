//
// Group: SCTuneImpl
// Total functions: 45
//

//----- (0000000000191270) ----------------------------------------------------
void __usercall SCTuneImpl::getOriginalValue(int *a1@<X1>, int a2@<W2>, __int64 a3@<X8>)
{
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 *v9; // x1
  int *v10; // x0
  _QWORD v11[2]; // [xsp+0h] [xbp-60h] BYREF
  int v12[4]; // [xsp+10h] [xbp-50h] BYREF
  int v13[4]; // [xsp+20h] [xbp-40h] BYREF
  int v14[4]; // [xsp+30h] [xbp-30h] BYREF

  if ( a1 )
  {
    String::String(v14, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    switch ( a2 )
    {
      case 0:
        String::valueOf(*a1, v13);
        String::operator=(v14, v13);
        v10 = v13;
        goto LABEL_10;
      case 1:
        String::valueOf(v6, v7, v8, v12, *a1);
        String::operator=(v14, v12);
        v10 = v12;
        goto LABEL_10;
      case 2:
      case 5:
        v9 = String::valueOf(*a1);
        goto LABEL_8;
      case 3:
        v9 = a1;
LABEL_8:
        String::operator=(v14, v9);
        break;
      case 4:
        String::valueOf(*a1, v11);
        String::operator=(v14, v11);
        v10 = v11;
LABEL_10:
        String::~String(v10);
        break;
      default:
        break;
    }
    String::String(a3, v14);
    String::~String(v14);
  }
  else
  {
    String::String(a3, "NULL");
  }
}
// 191324: variable 'v6' is possibly undefined
// 191324: variable 'v7' is possibly undefined
// 191324: variable 'v8' is possibly undefined

//----- (00000000001B4FE4) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addFloat(
        __int64 a1,
        __int64 a2,
        int *a3,
        char *a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  unsigned int v11; // w23

  v11 = SCTuneImpl::addEditableValue(a1, a2, a3, 1, a4);
  if ( a5 )
    (*(*a1 + 232LL))(a1, v11, a6, a5, a7 & 1);
  return v11;
}

//----- (00000000001BC9E0) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addColor(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        char *a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v12; // w23

  v12 = SCTuneImpl::addEditableValue(a1, a2, -1, a3, a4, 4, a5);
  if ( a6 )
    (*(*a1 + 232LL))(a1, v12, a7, a6, a8 & 1);
  return v12;
}

//----- (0000000000220904) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addInt(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        char *a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v12; // w23

  v12 = SCTuneImpl::addEditableValue(a1, a2, -1, a3, a4, 0, a5);
  if ( a6 )
    (*(*a1 + 232LL))(a1, v12, a7, a6, a8 & 1);
  return v12;
}

//----- (000000000023D978) ----------------------------------------------------
__int64 *__fastcall SCTuneImpl::removeAutoRefreshValue(__int64 a1, __int64 a2)
{
  __int64 *result; // x0
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x12
  __int64 v8; // x9
  int v9; // w14
  int v10; // w11
  unsigned __int64 v11; // x15
  __int64 v12; // x12
  __int64 v13; // x8
  _OWORD *v14; // x9
  __int128 v15; // q1
  _QWORD *v16; // x8

  result = *(a1 + 88);
  if ( !result )
  {
    result = ___Znwm(0x10u);
    *result = 0;
    result[1] = 0;
    *(a1 + 88) = result;
  }
  v5 = *(result + 3);
  if ( v5 >= 1 )
  {
    v6 = *result;
    v7 = 0;
    v8 = 0;
    v9 = v5 - 2;
    while ( *(v6 + 8 * v8) != a2 )
    {
      ++v8;
      --v9;
      v7 += 0x100000000LL;
      if ( v5 == v8 )
        return result;
    }
    if ( (v8 & 0x80000000) == 0 )
    {
      *(result + 3) = v5 - 1;
      if ( v5 - 1 > v8 )
      {
        v10 = v5 - 1 - v8;
        if ( v10 >= 1 )
        {
          v11 = (v5 - v8 - 2) + 1LL;
          v12 = v6 + (v7 >> 29);
          if ( v11 <= 3 )
            goto LABEL_15;
          v12 += 8 * (v11 & 0x1FFFFFFFCLL);
          v10 = (~(v9 + 1) | 3) + v5 - v8;
          v13 = ((v5 - 2 - v8) + 1LL) & 0x1FFFFFFFCLL;
          v14 = (v6 + 8LL * v8 + 16);
          do
          {
            v15 = *(v14 + 8);
            v13 -= 4;
            *(v14 - 1) = *(v14 - 8);
            *v14 = v15;
            v14 += 2;
          }
          while ( v13 );
          if ( v11 != (v11 & 0x1FFFFFFFCLL) )
          {
LABEL_15:
            v16 = (v12 + 8);
            do
            {
              --v10;
              *(v16 - 1) = *v16;
              ++v16;
            }
            while ( v10 > 0 );
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000002449C8) ----------------------------------------------------
// Alternative name is '_ZN10SCTuneImplC1Ev'
_QWORD *__fastcall SCTuneImpl::SCTuneImpl(__int64 a1)
{
  __int128 v1; // q1
  _QWORD *result; // x0

  *&v1 = &off_D61A88;
  *(&v1 + 1) = off_D61BB8;
  *(a1 + 40) = 0u;
  *a1 = v1;
  *(a1 + 56) = 0u;
  __pthread_mutex_init((a1 + 96), 0);
  String::String((a1 + 136));
  *(a1 + 52) = 0;
  *(a1 + 68) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  String::operator=(a1 + 136, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  result = ___Znwm(0x18u);
  result[1] = 0;
  result[2] = 0;
  *result = result + 1;
  *(a1 + 80) = result;
  return result;
}
// D61A88: using guessed type __int64 (__fastcall *off_D61A88)(SCTuneImpl *__hidden this);
// D61BB8: using guessed type void (__fastcall *off_D61BB8[2])(SCTuneImpl *__hidden this);

//----- (000000000024F6D8) ----------------------------------------------------
// Alternative name is '_ZN10SCTuneImplD1Ev'
void __fastcall SCTuneImpl::~SCTuneImpl(__int64 a1)
{
  __int64 v2; // x0
  __int128 v3; // q0
  _QWORD *v4; // x0
  __int64 *Keys; // x0
  _QWORD *v6; // x22
  __int64 *v7; // x20
  __int64 v8; // x27
  __int64 v9; // x9
  _QWORD *v10; // x22
  __int64 v11; // t1
  __int64 v12; // t1
  int v13; // w10
  _QWORD *v14; // x8
  _QWORD *v15; // x22
  _DWORD *v16; // x23
  __int64 v17; // x0
  _QWORD **v18; // x20
  void *v19; // x21
  void **v20; // x21
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x9
  void *v24; // x20
  __int64 v25; // x22
  __int64 v26; // x23
  __int64 v27; // x8
  _QWORD *v28; // x19
  __int64 v29; // t1
  __int64 v30; // x9
  void *v31; // x20
  __int64 v32; // x21
  __int64 v33; // x22

  v2 = *(a1 + 24);
  *&v3 = &off_D61A88;
  *(&v3 + 1) = off_D61BB8;
  *a1 = v3;
  if ( v2 && (Connection::isConnected(v2) & 1) != 0 )
    Connection::close(*(a1 + 24));
  v4 = *(a1 + 80);
  if ( v4 )
  {
    Keys = LogicMapInt<SCTuneData *>::getKeys(v4);
    v6 = *(a1 + 80);
    v7 = Keys;
    if ( *(Keys + 3) >= 1 )
    {
      v8 = 0;
      v11 = v6[1];
      v10 = v6 + 1;
      v9 = v11;
      if ( v11 )
        goto LABEL_10;
LABEL_16:
      v15 = 0;
      v16 = PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646;
      if ( !PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 )
        goto LABEL_18;
LABEL_17:
      String::operator=(v16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
      String::operator=((v16 + 4), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
      String::operator=((v16 + 8), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
      v16[12] = 0;
      *(v16 + 7) = 0;
      String::operator=((v16 + 16), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
      v17 = String::operator=((v16 + 20), &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
      *(v16 + 7) = 0u;
      *(v16 + 8) = 0u;
      *(v16 + 6) = 0u;
      String::~String(v17);
      String::~String((v16 + 16));
      String::~String((v16 + 8));
      String::~String((v16 + 4));
      String::~String(v16);
      ___ZdlPv(v16);
      while ( 1 )
      {
LABEL_18:
        *v15 = 0;
        if ( v15 )
          ___ZdlPv(v15);
        v6 = *(a1 + 80);
        if ( ++v8 >= *(v7 + 3) )
          break;
        v12 = v6[1];
        v10 = v6 + 1;
        v9 = v12;
        if ( !v12 )
          goto LABEL_16;
LABEL_10:
        v13 = *(*v7 + 4 * v8);
        v14 = v10;
        do
        {
          if ( *(v9 + 32) >= v13 )
            v14 = v9;
          v9 = *(v9 + 8LL * (*(v9 + 32) < v13));
        }
        while ( v9 );
        if ( v14 == v10 || v13 < *(v14 + 8) )
          goto LABEL_16;
        v15 = v14[5];
        v16 = *v15;
        if ( *v15 )
          goto LABEL_17;
      }
    }
    std::__tree<std::__value_type<int,SCTuneData *>,std::__map_value_compare<int,std::__value_type<int,SCTuneData *>,std::less<int>,true>,std::allocator<std::__value_type<int,SCTuneData *>>>::destroy(
      v6,
      v6[1]);
    *v6 = v6 + 1;
    v6[2] = 0;
    v6[1] = 0;
    if ( *v7 )
      ___ZdaPv(*v7);
    ___ZdlPv(v7);
    v18 = *(a1 + 80);
    if ( v18 )
    {
      std::__tree<std::__value_type<int,SCTuneData *>,std::__map_value_compare<int,std::__value_type<int,SCTuneData *>,std::less<int>,true>,std::allocator<std::__value_type<int,SCTuneData *>>>::destroy(
        *(a1 + 80),
        v18[1]);
      ___ZdlPv(v18);
    }
  }
  *(a1 + 80) = 0;
  __pthread_mutex_lock((a1 + 96));
  sm_runUpdates = 1;
  __pthread_mutex_unlock((a1 + 96));
  v19 = *(a1 + 24);
  if ( v19 )
  {
    Connection::~Connection(*(a1 + 24));
    ___ZdlPv(v19);
  }
  v20 = *(a1 + 88);
  *(a1 + 24) = 0;
  if ( v20 )
  {
    if ( *v20 )
      ___ZdaPv(*v20);
    ___ZdlPv(v20);
  }
  *(a1 + 88) = 0;
  *(a1 + 52) = 0;
  *(a1 + 68) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 32) = 0;
  v21 = String::operator=(a1 + 136, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  *(a1 + 72) = 0;
  *(a1 + 80) = 0;
  *(a1 + 88) = 0;
  String::~String(v21);
  __pthread_mutex_destroy((a1 + 96));
  v22 = *(a1 + 56);
  if ( v22 )
  {
    v24 = (v22 - 8);
    v23 = *(v22 - 8);
    if ( v23 )
    {
      v25 = 16 * v23;
      v26 = v22 - 16;
      do
      {
        String::~String(v26 + v25);
        v25 -= 16;
      }
      while ( v25 );
    }
    ___ZdaPv(v24);
  }
  *(a1 + 56) = 0;
  *(a1 + 64) = 0;
  v29 = *(a1 + 40);
  v28 = (a1 + 40);
  v27 = v29;
  if ( v29 )
  {
    v31 = (v27 - 8);
    v30 = *(v27 - 8);
    if ( v30 )
    {
      v32 = 16 * v30;
      v33 = v27 - 16;
      do
      {
        String::~String(v33 + v32);
        v32 -= 16;
      }
      while ( v32 );
    }
    ___ZdaPv(v31);
  }
  *v28 = 0;
  v28[1] = 0;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// D61A88: using guessed type __int64 (__fastcall *off_D61A88)(SCTuneImpl *__hidden this);
// D61BB8: using guessed type void (__fastcall *off_D61BB8[2])(SCTuneImpl *__hidden this);
// 11FBEA8: using guessed type char sm_runUpdates;

//----- (000000000026CDE8) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::updateThreadFunc(__int64 a1)
{
  pthread_mutex_t *v1; // x19

  v1 = (a1 + 96);
  __pthread_mutex_lock((a1 + 96));
  if ( (sm_runUpdates & 1) == 0 )
  {
    do
    {
      (**a1)(a1);
      __pthread_mutex_unlock(v1);
      __sleep(1u);
      __pthread_mutex_lock(v1);
    }
    while ( sm_runUpdates != 1 );
  }
  __pthread_mutex_unlock(v1);
  return 0;
}
// 11FBEA8: using guessed type char sm_runUpdates;

//----- (000000000026E85C) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addEditableValue(__int64 a1, __int64 a2, int a3, _DWORD *a4, int *a5, int a6, char *a7)
{
  __int64 Table; // x22
  __int64 ParentNode; // x26
  __int64 v15; // x20
  int v16; // w24
  __int64 v17; // x22
  __int64 FileName; // x0
  _DWORD *Name; // x0
  _DWORD *v20; // x0
  char **v21; // x20
  int ByteLength; // w0
  __int64 v23; // x8
  int v24; // w27
  int v25; // t1
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x10
  __int64 v30; // t1
  __int64 v31; // x9
  __int64 v32; // x26
  _DWORD *v33; // x22
  __int64 v34; // x28
  __int64 v35; // x0
  __int64 v36; // x26
  __int64 v37; // x0
  __int64 **v38; // x21
  __int64 v39; // x28
  __int64 **v40; // x23
  __int64 *v41; // x25
  int v42; // w8
  __int64 *v43; // x20
  __int64 v44; // x0
  __int64 *v45; // x8
  __int64 *v46; // x1
  int RowOffset; // w25
  _DWORD *v48; // x0
  _QWORD *v49; // x9
  char *v50; // x10
  int v51; // w8
  int v52; // w8
  int v53; // w1
  __int64 v54; // x9
  __int64 v56; // [xsp+20h] [xbp-130h]
  __int64 v57; // [xsp+28h] [xbp-128h]
  int v58; // [xsp+34h] [xbp-11Ch]
  __int64 v60; // [xsp+40h] [xbp-110h]
  _QWORD v61[2]; // [xsp+48h] [xbp-108h] BYREF
  __int64 v62; // [xsp+58h] [xbp-F8h] BYREF
  _BYTE v63[4]; // [xsp+68h] [xbp-E8h] BYREF
  int v64; // [xsp+6Ch] [xbp-E4h]
  _QWORD *v65; // [xsp+70h] [xbp-E0h] BYREF
  _QWORD v66[2]; // [xsp+78h] [xbp-D8h] BYREF
  _QWORD v67[2]; // [xsp+88h] [xbp-C8h] BYREF
  _QWORD v68[2]; // [xsp+98h] [xbp-B8h] BYREF
  _QWORD v69[2]; // [xsp+A8h] [xbp-A8h] BYREF
  _QWORD v70[2]; // [xsp+B8h] [xbp-98h] BYREF
  _QWORD v71[2]; // [xsp+C8h] [xbp-88h] BYREF
  _QWORD v72[2]; // [xsp+D8h] [xbp-78h] BYREF
  __int64 v73; // [xsp+E8h] [xbp-68h] BYREF
  char **v74; // [xsp+F0h] [xbp-60h] BYREF

  while ( *(a1 + 33) )
    __sleep(1u);
  Table = CSVRow::getTable(a2);
  ParentNode = CSVTable::getParentNode(Table);
  if ( CSVNode::getParentNode(ParentNode) && (v15 = CSVNode::getParentNode(ParentNode), CSVNode::getNodeCount(v15)) )
  {
    v16 = 0;
    while ( CSVNode::getNodeAt(v15, v16) != ParentNode )
    {
      ++v16;
      if ( !CSVNode::getNodeCount(v15) )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v16 = 0;
  }
  v17 = CSVTable::getParentNode(Table);
  FileName = CSVNode::getFileName(v17);
  operator+(FileName, ":", v67);
  Name = CSVNode::getName(v17);
  operator+(v67, Name, v68);
  operator+(v68, ":", v69);
  v60 = a2;
  v20 = CSVRow::getName(a2);
  operator+(v69, v20, v70);
  operator+(v70, ":", v71);
  operator+(v71, a4, v72);
  operator+(v72, ":", &v73);
  String::~String(v72);
  String::~String(v71);
  String::~String(v70);
  String::~String(v69);
  String::~String(v68);
  String::~String(v67);
  String::valueOf(a3, v66);
  String::operator+=(&v73, v66);
  String::~String(v66);
  SCTuneImpl::getOriginalValue(a5, a6, v63);
  if ( SHIDWORD(v73) >= 8 )
    v21 = v74;
  else
    v21 = &v74;
  ByteLength = String::getByteLength(&v73);
  v57 = a4;
  if ( ByteLength < 1 )
  {
    v24 = 5381;
  }
  else
  {
    v23 = ByteLength;
    v24 = 5381;
    do
    {
      v25 = *v21;
      v21 = (v21 + 1);
      --v23;
      v24 = 33 * v24 + v25;
    }
    while ( v23 );
  }
  v26 = *(a1 + 80);
  v27 = a2;
  v30 = *(v26 + 8);
  v28 = v26 + 8;
  v29 = v30;
  v56 = v17;
  if ( !v30 )
    goto LABEL_24;
  v31 = v28;
  do
  {
    if ( *(v29 + 32) >= v24 )
      v31 = v29;
    v29 = *(v29 + 8LL * (*(v29 + 32) < v24));
  }
  while ( v29 );
  if ( v31 != v28 && v24 >= *(v31 + 32) )
    v32 = *(v31 + 40);
  else
LABEL_24:
    v32 = 0;
  v33 = ___Znwm(0x90u);
  ValueRef::ValueRef(v33, &v73, v24, a6, a5, a7, v63);
  v58 = a3;
  if ( !v32 )
  {
    v37 = ___Znwm(0x18u);
    *v37 = v33;
    *(v37 + 8) = 0;
    *(v37 + 16) = -1;
    v38 = *(a1 + 80);
    v39 = v37;
    v40 = v38 + 1;
    v41 = v38[1];
    if ( v41 )
    {
      v36 = v56;
      v40 = v38 + 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v42 = *(v41 + 8);
          if ( v24 < v42 )
            break;
          if ( v42 >= v24 )
            goto LABEL_39;
          v40 = (v41 + 1);
          if ( !v41[1] )
            goto LABEL_39;
          v41 = v41[1];
        }
        if ( !*v41 )
          break;
        v40 = v41;
        v41 = *v41;
      }
      v40 = v41;
    }
    else
    {
      v36 = v56;
      v41 = (v38 + 1);
LABEL_39:
      v43 = *v40;
      if ( *v40 )
        goto LABEL_45;
    }
    v44 = ___Znwm(0x30u);
    *(v44 + 32) = v24;
    *(v44 + 40) = 0;
    *v44 = 0;
    *(v44 + 8) = 0;
    *(v44 + 16) = v41;
    *v40 = v44;
    v43 = v44;
    v45 = **v38;
    if ( v45 )
    {
      *v38 = v45;
      v46 = *v40;
    }
    else
    {
      v46 = v44;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v38[1], v46);
    v38[2] = (v38[2] + 1);
LABEL_45:
    v43[5] = v39;
    v27 = v60;
    goto LABEL_46;
  }
  v34 = *v32;
  if ( *v32 )
  {
    String::operator=(*v32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    String::operator=(v34 + 16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    String::operator=(v34 + 32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    *(v34 + 48) = 0;
    *(v34 + 56) = 0;
    String::operator=(v34 + 64, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    v35 = String::operator=(v34 + 80, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    *(v34 + 112) = 0u;
    *(v34 + 128) = 0u;
    *(v34 + 96) = 0u;
    String::~String(v35);
    String::~String(v34 + 64);
    String::~String(v34 + 32);
    v27 = a2;
    String::~String(v34 + 16);
    String::~String(v34);
    ___ZdlPv(v34);
  }
  *v32 = v33;
  *(v32 + 8) = 0;
  *(v32 + 16) = -1;
  v36 = v56;
LABEL_46:
  RowOffset = CSVRow::getRowOffset(v27);
  v48 = CSVNode::getFileName(v36);
  ResourceManager::getAbsoluteLoadPath(v48, &v62);
  String::operator=((v33 + 16), &v62);
  String::operator=((v33 + 20), v57);
  v33[24] = v16;
  v33[25] = RowOffset;
  v33[26] = v58;
  if ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 )
  {
    if ( v64 >= 8 )
      v49 = v65;
    else
      v49 = &v65;
    if ( a7 )
      v50 = a7;
    else
      v50 = &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939;
    String::format(v61, "%d,\"%s\",%d,%d,%d,\"%s\",%d,\"%s\",\"%s\"\r\n", v49, v50);
    v51 = *(a1 + 52);
    if ( v51 == *(a1 + 48) )
    {
      v52 = 2 * v51;
      if ( v52 )
        v53 = v52;
      else
        v53 = 5;
      LogicArrayList<String>::ensureCapacity(a1 + 40, v53);
      v51 = *(a1 + 52);
    }
    v54 = *(a1 + 40);
    *(a1 + 52) = v51 + 1;
    String::operator=(v54 + 16LL * v51, v61);
    String::~String(v61);
  }
  String::~String(&v62);
  String::~String(v63);
  String::~String(&v73);
  return v24;
}

//----- (000000000028B8A4) ----------------------------------------------------
void __fastcall SCTuneImpl::refreshValues(__int64 a1)
{
  __int64 *Keys; // x0
  int v3; // w8
  __int64 *v4; // x19
  __int64 i; // x23
  __int64 v6; // x9
  __int64 v7; // x9
  __int64 v8; // x9
  __int64 v9; // x11
  __int64 v10; // t1
  int v11; // w12
  __int64 v12; // x10
  _QWORD *v13; // x9
  __int64 v14; // x26
  int v15; // w8
  int v16; // w8
  int v17; // w1
  _QWORD v18[2]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v19[4]; // [xsp+10h] [xbp-50h] BYREF

  Keys = LogicMapInt<SCTuneData *>::getKeys(*(a1 + 80));
  v3 = *(Keys + 3);
  v4 = Keys;
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v7 = *(a1 + 80);
      v10 = *(v7 + 8);
      v8 = v7 + 8;
      v9 = v10;
      if ( !v10 )
        goto LABEL_13;
      v11 = *(*v4 + 4 * i);
      v12 = v8;
      do
      {
        if ( *(v9 + 32) >= v11 )
          v12 = v9;
        v9 = *(v9 + 8LL * (*(v9 + 32) < v11));
      }
      while ( v9 );
      if ( v12 != v8 && v11 >= *(v12 + 32) )
      {
        v13 = *(v12 + 40);
        if ( !v13[1] )
        {
LABEL_14:
          v14 = *v13;
          SCTuneImpl::getOriginalValue(*(*v13 + 56LL), *(*v13 + 108LL), v19);
          if ( !String::equals(v19, v14 + 32) )
          {
            String::format(v18, "%d:%s\r\n");
            v15 = *(a1 + 52);
            if ( v15 == *(a1 + 48) )
            {
              v16 = 2 * v15;
              if ( v16 )
                v17 = v16;
              else
                v17 = 5;
              LogicArrayList<String>::ensureCapacity(a1 + 40, v17);
              v15 = *(a1 + 52);
            }
            v6 = *(a1 + 40);
            *(a1 + 52) = v15 + 1;
            String::operator=(v6 + 16LL * v15, v18);
            String::~String(v18);
          }
          String::~String(v19);
          v3 = *(v4 + 3);
        }
      }
      else
      {
LABEL_13:
        v13 = 0;
        if ( !*&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647 )
          goto LABEL_14;
      }
    }
  }
  if ( *v4 )
    ___ZdaPv(*v4);
  ___ZdlPv(v4);
}
// 8: using guessed type char PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17647;

//----- (00000000002B15BC) ----------------------------------------------------
void __fastcall SCTuneImpl::flushQueue(__int64 a1)
{
  __int64 v2; // x23
  int v3; // w8
  int v4; // w20
  char *v5; // x21
  int v6; // w22
  __int64 v7; // x25
  int v8; // w22
  __int64 v9; // x0
  __int64 v10; // x26
  _BYTE *v11; // x21
  int v12; // w25
  __int64 v13; // x28
  const void *v14; // x24
  int ByteLength; // w0
  __int64 v16; // x8
  __int64 v17; // x23
  __int64 v18; // x23
  int v19; // w0
  _QWORD *v20; // x1
  __int64 v21; // [xsp+0h] [xbp-60h] BYREF
  _QWORD *v22; // [xsp+8h] [xbp-58h] BYREF

  if ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 )
  {
    v2 = *(a1 + 16);
    v3 = *(a1 + 52);
    v4 = v2 + 2000 >= v3 ? *(a1 + 52) : v2 + 2000;
    v5 = (v2 + 2000 >= v3 ? "end%d/%d\n" : "upd%d/%d\n");
    if ( v2 < v4 )
    {
      v6 = 0;
      v7 = 16 * v2;
      do
      {
        ++v2;
        v6 += String::getByteLength(*(a1 + 40) + v7) + 1;
        v7 += 16;
      }
      while ( v2 < v4 );
      if ( v6 >= 1 )
      {
        String::format(&v21, v5);
        v8 = String::getByteLength(&v21) + v6;
        v9 = ___Znam(v8);
        v10 = *(a1 + 16);
        v11 = v9;
        if ( v10 >= v4 )
        {
          v18 = 0;
        }
        else
        {
          v12 = 0;
          v13 = 16 * v10;
          do
          {
            v17 = *(a1 + 40) + v13;
            if ( *(v17 + 4) > 7 )
              v14 = *(v17 + 8);
            else
              v14 = (v17 + 8);
            ByteLength = String::getByteLength(*(a1 + 40) + v13);
            __memcpy(&v11[v12], v14, ByteLength);
            v16 = v12 + String::getByteLength(v17);
            ++v10;
            v12 = v16 + 1;
            v13 += 16;
            v11[v16] = 0;
          }
          while ( v10 < v4 );
          v18 = v12;
        }
        v19 = String::getByteLength(&v21);
        if ( SHIDWORD(v21) >= 8 )
          v20 = v22;
        else
          v20 = &v22;
        __memcpy(&v11[v18], v20, v19);
        if ( (Connection::writeBlocking(*(a1 + 24), v11, v8) & 1) == 0 )
          Debugger::warning();
        *(a1 + 16) = v4;
        ___ZdaPv(v11);
        if ( !*(a1 + 32) )
          (*(*a1 + 32LL))(a1);
        String::~String(&v21);
      }
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000364570) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::waitForQueueToUnlock(__int64 result)
{
  __int64 v1; // x19

  if ( *(result + 33) )
  {
    v1 = result;
    do
      result = __sleep(1u);
    while ( *(v1 + 33) );
  }
  return result;
}

//----- (00000000003EE2F4) ----------------------------------------------------
_QWORD *__fastcall SCTuneImpl::start(__int64 a1)
{
  __int64 v1; // x29
  __int64 v2; // x30
  _QWORD *result; // x0
  __int64 *Keys; // x20
  __int64 v6; // x26
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // t1
  int v12; // w10
  int *v13; // x25
  _QWORD *v14; // x9
  const char *v15; // x10
  int *v16; // x25
  int v17; // w8
  int v18; // w8
  int v19; // w1
  int v20; // [xsp+0h] [xbp-A0h]
  const char *v21; // [xsp+8h] [xbp-98h]
  __int64 v22; // [xsp+10h] [xbp-90h] BYREF
  int v23; // [xsp+18h] [xbp-88h]
  _QWORD v24[2]; // [xsp+20h] [xbp-80h] BYREF
  int v25[4]; // [xsp+30h] [xbp-70h] BYREF
  __int64 v26; // [xsp+90h] [xbp-10h]
  __int64 v27; // [xsp+98h] [xbp-8h]

  *(a1 + 32) = 1;
  v26 = v1;
  v27 = v2;
  result = *(a1 + 80);
  *(a1 + 33) = 1;
  *(a1 + 52) = 0;
  *(a1 + 16) = 0;
  if ( result )
  {
    Keys = LogicMapInt<SCTuneData *>::getKeys(result);
    if ( *(Keys + 3) >= 1 )
    {
      v6 = 0;
      do
      {
        v8 = *(a1 + 80);
        v11 = *(v8 + 8);
        v9 = v8 + 8;
        v10 = v11;
        v12 = *(*Keys + 4 * v6);
        do
        {
          if ( *(v10 + 32) >= v12 )
            v9 = v10;
          v10 = *(v10 + 8LL * (*(v10 + 32) < v12));
        }
        while ( v10 );
        v13 = **(v9 + 40);
        String::String(v25, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
        if ( v13[16] )
        {
          v14 = v13 + 10;
          if ( v13[9] > 7 )
            v14 = *v14;
          v15 = (v13 + 2);
          if ( v13[1] > 7 )
            v15 = *v15;
          v16 = v24;
          String::format(v24, "%d,\"%s\",%d,%d,%d,\"%s\",%d,\"%s\",\"%s\"\r\n", v14, v15, v22, v23);
        }
        else
        {
          v16 = &v22;
          String::format(&v22, "%d,\"%s\",%d,\"%s\",\"%s\"\r\n", v20, v21);
        }
        String::operator=(v25, v16);
        String::~String(v16);
        v17 = *(a1 + 52);
        if ( v17 == *(a1 + 48) )
        {
          v18 = 2 * v17;
          if ( v18 )
            v19 = v18;
          else
            v19 = 5;
          LogicArrayList<String>::ensureCapacity(a1 + 40, v19);
          v17 = *(a1 + 52);
        }
        v7 = *(a1 + 40);
        *(a1 + 52) = v17 + 1;
        String::operator=(v7 + 16LL * v17, v25);
        String::~String(v25);
        ++v6;
      }
      while ( v6 < *(Keys + 3) );
    }
    if ( *Keys )
      ___ZdaPv(*Keys);
    ___ZdlPv(Keys);
    result = (*(*a1 + 192LL))(a1);
  }
  *(a1 + 33) = 0;
  return result;
}
// 6BDD8C: variable 'v1' is possibly undefined
// 6BDD8C: variable 'v2' is possibly undefined
// 6BDF28: variable 'v20' is possibly undefined
// 6BDF28: variable 'v21' is possibly undefined

//----- (00000000003EE818) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addString(
        __int64 a1,
        __int64 a2,
        int *a3,
        char *a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  unsigned int v11; // w23

  v11 = SCTuneImpl::addEditableValue(a1, a2, a3, 3, a4);
  if ( a5 )
    (*(*a1 + 232LL))(a1, v11, a6, a5, a7 & 1);
  return v11;
}

//----- (00000000004019A0) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addFloat(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        char *a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v12; // w23

  v12 = SCTuneImpl::addEditableValue(a1, a2, -1, a3, a4, 1, a5);
  if ( a6 )
    (*(*a1 + 232LL))(a1, v12, a7, a6, a8 & 1);
  return v12;
}

//----- (00000000004672CC) ----------------------------------------------------
void __fastcall SCTuneImpl::update(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x23
  unsigned __int64 v4; // x20
  unsigned __int64 NativeTime; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x26
  int v11; // w9
  __int64 v12; // x10
  __int64 v13; // x12
  __int64 v14; // t1
  __int64 v15; // x11
  __int64 v16; // x9
  int v17; // w8
  int v18; // w8
  int v19; // w1
  _QWORD v20[2]; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v21[4]; // [xsp+10h] [xbp-50h] BYREF

  if ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 )
  {
    if ( *(a1 + 52) )
      SCTuneImpl::flushQueue(a1);
    v2 = *(a1 + 88);
    if ( v2 && *(v2 + 12) >= 1 )
    {
      v3 = 0;
      do
      {
        v9 = *(a1 + 80);
        v10 = *(*v2 + 8 * v3);
        v11 = *(v10 + 48);
        v14 = *(v9 + 8);
        v12 = v9 + 8;
        v13 = v14;
        if ( v14 )
        {
          v15 = v12;
          do
          {
            if ( *(v13 + 32) >= v11 )
              v15 = v13;
            v13 = *(v13 + 8LL * (*(v13 + 32) < v11));
          }
          while ( v13 );
          if ( v15 != v12 && v11 >= *(v15 + 32) )
          {
            v16 = *(v15 + 40);
            if ( v16 )
            {
              if ( !*(v16 + 8) )
              {
                SCTuneImpl::getOriginalValue(*(v10 + 56), *(v10 + 108), v21);
                if ( !String::equals(v21, v10 + 32) )
                {
                  String::operator=(v10 + 32, v21);
                  String::format(v20, "%d:%s\r\n");
                  v17 = *(a1 + 52);
                  if ( v17 == *(a1 + 48) )
                  {
                    v18 = 2 * v17;
                    if ( v18 )
                      v19 = v18;
                    else
                      v19 = 5;
                    LogicArrayList<String>::ensureCapacity(a1 + 40, v19);
                    v17 = *(a1 + 52);
                  }
                  v8 = *(a1 + 40);
                  *(a1 + 52) = v17 + 1;
                  String::operator=(v8 + 16LL * v17, v20);
                  String::~String(v20);
                }
                String::~String(v21);
                v2 = *(a1 + 88);
              }
            }
          }
        }
        ++v3;
      }
      while ( v3 < *(v2 + 12) );
    }
  }
  else
  {
    v4 = *(a1 + 72);
    NativeTime = xTimer::getNativeTime();
    if ( xTimer::getPassedTimeMs(v4, NativeTime) >= 5001 )
    {
      v6 = *(a1 + 24);
      if ( !v6 )
      {
        v7 = ___Znwm(0x18u);
        Connection::Connection(v7);
        *(a1 + 24) = v7;
        Connection::setListener(v7, a1 + 8);
        Connection::start(*(a1 + 24));
        v6 = *(a1 + 24);
      }
      Connection::connect(v6, "localhost", "4444");
    }
  }
}

//----- (0000000000469DCC) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addFloat(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        int *a5,
        char *a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  unsigned int v12; // w22

  v12 = SCTuneImpl::addEditableValue(a1, a2, a3, a4, a5, 1, a6);
  if ( a7 )
    (*(*a1 + 232LL))(a1, v12, a8, a7, a9 & 1);
  return v12;
}

//----- (0000000000476328) ----------------------------------------------------
void __fastcall SCTuneImpl::~SCTuneImpl(void *a1)
{
  SCTuneImpl::~SCTuneImpl(a1);
  ___ZdlPv(a1);
}

//----- (00000000005303D4) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addColor(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        int *a5,
        char *a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  unsigned int v12; // w22

  v12 = SCTuneImpl::addEditableValue(a1, a2, a3, a4, a5, 4, a6);
  if ( a7 )
    (*(*a1 + 232LL))(a1, v12, a8, a7, a9 & 1);
  return v12;
}

//----- (0000000000553ADC) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::init(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20

  String::operator=(a1 + 136, a2);
  v3 = *(a1 + 24);
  if ( !v3 )
  {
    v4 = ___Znwm(0x18u);
    Connection::Connection(v4);
    *(a1 + 24) = v4;
    Connection::setListener(v4, a1 + 8);
    Connection::start(*(a1 + 24));
    v3 = *(a1 + 24);
  }
  return Connection::connect(v3, "localhost", "4444");
}

//----- (000000000055EF6C) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::onConnectionFailed(__int64 a1)
{
  __int64 result; // x0

  result = xTimer::getNativeTime();
  *(a1 + 72) = result;
  return result;
}

//----- (000000000055F538) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addInt(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        int *a5,
        char *a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  unsigned int v12; // w22

  v12 = SCTuneImpl::addEditableValue(a1, a2, a3, a4, a5, 0, a6);
  if ( a7 )
    (*(*a1 + 232LL))(a1, v12, a8, a7, a9 & 1);
  return v12;
}

//----- (0000000000566244) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addBoolean(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        char *a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v12; // w23

  v12 = SCTuneImpl::addEditableValue(a1, a2, -1, a3, a4, 2, a5);
  if ( a6 )
    (*(*a1 + 232LL))(a1, v12, a7, a6, a8 & 1);
  return v12;
}

//----- (0000000000590EA4) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addEditableValue(__int64 a1, __int64 a2, int *a3, int a4, char *a5)
{
  char *v10; // x22
  int ByteLength; // w0
  __int64 v12; // x8
  int v13; // w20
  int v14; // t1
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // t1
  __int64 v19; // x9
  __int64 v20; // x24
  __int64 v21; // x22
  __int64 *v22; // x0
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x10
  __int64 v26; // x12
  __int64 v27; // x9
  int v28; // w14
  __int64 v29; // x0
  __int64 **v30; // x22
  __int64 v31; // x25
  __int64 **v32; // x24
  __int64 *v33; // x27
  int v34; // w8
  int v35; // w11
  unsigned __int64 v36; // x15
  __int64 v37; // x12
  __int64 v38; // x8
  _OWORD *v39; // x9
  __int128 v40; // q1
  _QWORD *v41; // x8
  __int64 v42; // x0
  __int64 *v43; // x26
  __int64 v44; // x0
  __int64 *v45; // x8
  __int64 *v46; // x1
  int v47; // w8
  int v48; // w8
  int v49; // w1
  __int64 v50; // x9
  int v52; // [xsp+0h] [xbp-90h]
  const char *v53; // [xsp+8h] [xbp-88h]
  int v54; // [xsp+10h] [xbp-80h]
  _QWORD v55[2]; // [xsp+20h] [xbp-70h] BYREF
  _BYTE v56[4]; // [xsp+30h] [xbp-60h] BYREF

  while ( *(a1 + 33) )
    __sleep(1u);
  if ( *(a2 + 4) >= 8 )
    v10 = *(a2 + 8);
  else
    v10 = (a2 + 8);
  ByteLength = String::getByteLength(a2);
  if ( ByteLength < 1 )
  {
    v13 = 5381;
  }
  else
  {
    v12 = ByteLength;
    v13 = 5381;
    do
    {
      v14 = *v10++;
      --v12;
      v13 = 33 * v13 + v14;
    }
    while ( v12 );
  }
  v15 = *(a1 + 80);
  v18 = *(v15 + 8);
  v16 = v15 + 8;
  v17 = v18;
  if ( !v18 )
    goto LABEL_18;
  v19 = v16;
  do
  {
    if ( *(v17 + 32) >= v13 )
      v19 = v17;
    v17 = *(v17 + 8LL * (*(v17 + 32) < v13));
  }
  while ( v17 );
  if ( v19 != v16 && v13 >= *(v19 + 32) )
    v20 = *(v19 + 40);
  else
LABEL_18:
    v20 = 0;
  SCTuneImpl::getOriginalValue(a3, a4, v56);
  v21 = ___Znwm(0x90u);
  ValueRef::ValueRef(v21, a2, v13, a4, a3, a5, v56);
  if ( !v20 )
  {
    v29 = ___Znwm(0x18u);
    *v29 = v21;
    *(v29 + 8) = 0;
    *(v29 + 16) = -1;
    v54 = v21;
    v30 = *(a1 + 80);
    v31 = v29;
    v32 = v30 + 1;
    v33 = v30[1];
    if ( v33 )
    {
      v32 = v30 + 1;
      while ( 1 )
      {
        while ( 1 )
        {
          v34 = *(v33 + 8);
          if ( v13 < v34 )
            break;
          if ( v34 >= v13 )
            goto LABEL_49;
          v32 = (v33 + 1);
          if ( !v33[1] )
            goto LABEL_49;
          v33 = v33[1];
        }
        if ( !*v33 )
          break;
        v32 = v33;
        v33 = *v33;
      }
      v32 = v33;
    }
    else
    {
      v33 = (v30 + 1);
LABEL_49:
      v43 = *v32;
      if ( *v32 )
        goto LABEL_55;
    }
    v44 = ___Znwm(0x30u);
    *(v44 + 32) = v13;
    *(v44 + 40) = 0;
    *v44 = 0;
    *(v44 + 8) = 0;
    *(v44 + 16) = v33;
    *v32 = v44;
    v43 = v44;
    v45 = **v30;
    if ( v45 )
    {
      *v30 = v45;
      v46 = *v32;
    }
    else
    {
      v46 = v44;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v30[1], v46);
    v30[2] = (v30[2] + 1);
LABEL_55:
    v43[5] = v31;
    goto LABEL_56;
  }
  v22 = *(a1 + 88);
  v23 = *v20;
  if ( !v22 )
  {
    v22 = ___Znwm(0x10u);
    *v22 = 0;
    v22[1] = 0;
    *(a1 + 88) = v22;
  }
  v24 = *(v22 + 3);
  if ( v24 >= 1 )
  {
    v25 = *v22;
    v26 = 0;
    v27 = 0;
    v28 = v24 - 2;
    while ( *(v25 + 8 * v27) != v23 )
    {
      ++v27;
      --v28;
      v26 += 0x100000000LL;
      if ( v24 == v27 )
        goto LABEL_44;
    }
    if ( (v27 & 0x80000000) == 0 )
    {
      *(v22 + 3) = v24 - 1;
      if ( v24 - 1 > v27 )
      {
        v35 = v24 - 1 - v27;
        if ( v35 >= 1 )
        {
          v36 = (v24 - v27 - 2) + 1LL;
          v37 = v25 + (v26 >> 29);
          if ( v36 <= 3 )
            goto LABEL_42;
          v37 += 8 * (v36 & 0x1FFFFFFFCLL);
          v35 = (~(v28 + 1) | 3) + v24 - v27;
          v38 = ((v24 - 2 - v27) + 1LL) & 0x1FFFFFFFCLL;
          v39 = (v25 + 8LL * v27 + 16);
          do
          {
            v40 = *(v39 + 8);
            v38 -= 4;
            *(v39 - 1) = *(v39 - 8);
            *v39 = v40;
            v39 += 2;
          }
          while ( v38 );
          if ( v36 != (v36 & 0x1FFFFFFFCLL) )
          {
LABEL_42:
            v41 = (v37 + 8);
            do
            {
              --v35;
              *(v41 - 1) = *v41;
              ++v41;
            }
            while ( v35 > 0 );
          }
        }
      }
    }
  }
LABEL_44:
  if ( v23 )
  {
    String::operator=(v23, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    String::operator=(v23 + 16, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    v53 = a5;
    v54 = a2;
    String::operator=(v23 + 32, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    *(v23 + 48) = 0;
    *(v23 + 56) = 0;
    String::operator=(v23 + 64, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    v42 = String::operator=(v23 + 80, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
    *(v23 + 112) = 0u;
    *(v23 + 128) = 0u;
    *(v23 + 96) = 0u;
    String::~String(v42);
    String::~String(v23 + 64);
    String::~String(v23 + 32);
    String::~String(v23 + 16);
    String::~String(v23);
    ___ZdlPv(v23);
  }
  *v20 = v21;
  *(v20 + 8) = 0;
  *(v20 + 16) = -1;
LABEL_56:
  if ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 )
  {
    String::format(v55, "%d,\"%s\",%d,\"%s\",\"%s\"\r\n", v52, v53, v54, (a2 + 8));
    v47 = *(a1 + 52);
    if ( v47 == *(a1 + 48) )
    {
      v48 = 2 * v47;
      if ( v48 )
        v49 = v48;
      else
        v49 = 5;
      LogicArrayList<String>::ensureCapacity(a1 + 40, v49);
      v47 = *(a1 + 52);
    }
    v50 = *(a1 + 40);
    *(a1 + 52) = v47 + 1;
    String::operator=(v50 + 16LL * v47, v55);
    String::~String(v55);
  }
  String::~String(v56);
  return v13;
}
// 5912CC: variable 'v52' is possibly undefined
// 5912CC: variable 'v53' is possibly undefined
// 5912CC: variable 'v54' is possibly undefined

//----- (00000000005939E8) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addColor(
        __int64 a1,
        __int64 a2,
        int *a3,
        char *a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  unsigned int v11; // w23

  v11 = SCTuneImpl::addEditableValue(a1, a2, a3, 4, a4);
  if ( a5 )
    (*(*a1 + 232LL))(a1, v11, a6, a5, a7 & 1);
  return v11;
}

//----- (00000000005D1378) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addString(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        char *a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v12; // w23

  v12 = SCTuneImpl::addEditableValue(a1, a2, -1, a3, a4, 3, a5);
  if ( a6 )
    (*(*a1 + 232LL))(a1, v12, a7, a6, a8 & 1);
  return v12;
}

//----- (0000000000603D68) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::calculateIdHash(__int64 a1, __int64 a2)
{
  char *v2; // x19
  int ByteLength; // w0
  __int64 v4; // x8
  __int64 result; // x0
  __int64 v6; // t1

  if ( *(a2 + 4) >= 8 )
    v2 = *(a2 + 8);
  else
    v2 = (a2 + 8);
  ByteLength = String::getByteLength(a2);
  if ( ByteLength < 1 )
    return 5381;
  v4 = ByteLength;
  result = 5381;
  do
  {
    v6 = *v2++;
    --v4;
    result = 33 * result + v6;
  }
  while ( v4 );
  return result;
}

//----- (00000000006079C0) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addInt(__int64 a1, __int64 a2, int *a3, char *a4, __int64 a5, unsigned int a6, char a7)
{
  unsigned int v11; // w23

  v11 = SCTuneImpl::addEditableValue(a1, a2, a3, 0, a4);
  if ( a5 )
    (*(*a1 + 232LL))(a1, v11, a6, a5, a7 & 1);
  return v11;
}

//----- (000000000061F83C) ----------------------------------------------------
void __fastcall SCTuneImpl::addAutoRefreshValue(__int64 a1, int a2)
{
  unsigned __int64 *v2; // x19
  __int64 v5; // x9
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // t1
  __int64 v9; // x8
  __int64 *v10; // x8
  __int64 v11; // x21
  int v12; // w22
  __int64 v13; // x23
  __int64 v14; // x8
  int v16; // w24
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x20
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  unsigned __int64 v35; // x8

  v2 = *(a1 + 88);
  if ( !v2 )
  {
    v2 = ___Znwm(0x10u);
    *v2 = 0;
    v2[1] = 0;
    *(a1 + 88) = v2;
  }
  v5 = *(a1 + 80);
  v8 = *(v5 + 8);
  v6 = v5 + 8;
  v7 = v8;
  if ( v8 )
  {
    v9 = v6;
    do
    {
      if ( *(v7 + 32) >= a2 )
        v9 = v7;
      v7 = *(v7 + 8LL * (*(v7 + 32) < a2));
    }
    while ( v7 );
    if ( v9 != v6 && *(v9 + 32) <= a2 )
    {
      v10 = *(v9 + 40);
      if ( v10 )
      {
        v11 = *v10;
        if ( *v10 )
        {
          v12 = *(v2 + 3);
          v13 = v12;
          v14 = v12;
          while ( v14 >= 1 )
          {
            if ( *(*v2 + 8 * v14-- - 8) == v11 )
              return;
          }
          if ( v12 != *(v2 + 2) )
            goto LABEL_38;
          v16 = 2 * v12 ? 2 * v12 : 5;
          if ( v12 >= v16 )
            goto LABEL_38;
          if ( v16 >> 61 )
            v17 = -1;
          else
            v17 = 8LL * v16;
          v18 = ___Znam(v17);
          v19 = *v2;
          v20 = (v12 - 1);
          v21 = v18;
          if ( v12 < 1 )
          {
LABEL_35:
            if ( v19 )
            {
              ___ZdaPv(v19);
              v12 = *(v2 + 3);
              v13 = v12;
            }
            *v2 = v21;
            *(v2 + 2) = v16;
LABEL_38:
            v35 = *v2;
            *(v2 + 3) = v12 + 1;
            *(v35 + 8 * v13) = v11;
            return;
          }
          v22 = v20 + 1;
          if ( (v20 + 1) >= 4 )
          {
            v25 = 8 * v20 + 8;
            if ( v18 >= v19 + v25 || (v26 = v18 + v25 > v19, v23 = v12, v24 = v18, !v26) )
            {
              v27 = v22 & 0x1FFFFFFFCLL;
              v28 = (v18 + 16);
              v23 = v12 - (v22 & 0xFFFFFFFC);
              v29 = &v19[v27];
              v24 = (v18 + v27 * 8);
              v30 = (v19 + 2);
              v31 = v22 & 0x1FFFFFFFCLL;
              do
              {
                v32 = *(v30 - 1);
                v33 = *v30;
                v31 -= 4;
                v30 += 2;
                *(v28 - 1) = v32;
                *v28 = v33;
                v28 += 2;
              }
              while ( v31 );
              v19 = v29;
              if ( v22 == (v22 & 0x1FFFFFFFCLL) )
                goto LABEL_34;
            }
          }
          else
          {
            v23 = v12;
            v24 = v18;
          }
          do
          {
            v34 = *v19++;
            --v23;
            *v24++ = v34;
          }
          while ( v23 > 0 );
LABEL_34:
          v19 = *v2;
          goto LABEL_35;
        }
      }
    }
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006443E0) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::isConnected(__int64 a1)
{
  __int64 result; // x0

  result = *(a1 + 24);
  if ( result )
    return Connection::isConnected(result);
  return result;
}

//----- (00000000006AF8D4) ----------------------------------------------------
int *__usercall SCTuneImpl::popMessage@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  int *result; // x0
  int v4; // w20
  int *v5; // x19

  if ( !*(a1 + 68) )
    return String::String(a2, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  result = String::String(a2, *(a1 + 56));
  v4 = *(a1 + 68) - 1;
  *(a1 + 68) = v4;
  if ( v4 >= 1 )
  {
    result = *(a1 + 56);
    do
    {
      v5 = result + 4;
      --v4;
      String::operator=(result, result + 4);
      result = v5;
    }
    while ( v4 > 0 );
  }
  return result;
}

//----- (00000000006D696C) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::onConnect(__int64 result)
{
  int v1; // w8

  v1 = *(result + 32);
  *(result + 72) = 0;
  if ( !v1 )
    return (*(*result + 32LL))(result);
  return result;
}

//----- (00000000006E1CBC) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::pushMessage(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v5; // w8
  __int64 v6; // x0
  int v7; // w1
  __int64 v8; // x9

  v2 = *(a1 + 68);
  if ( v2 == *(a1 + 64) )
  {
    v5 = 2 * v2;
    v6 = a1 + 56;
    if ( v5 )
      v7 = v5;
    else
      v7 = 5;
    LogicArrayList<String>::ensureCapacity(v6, v7);
    v2 = *(a1 + 68);
  }
  v8 = *(a1 + 56);
  *(a1 + 68) = v2 + 1;
  return String::operator=(v8 + 16LL * v2, a2);
}

//----- (00000000006F820C) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addBoolean(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        int *a5,
        char *a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  unsigned int v12; // w22

  v12 = SCTuneImpl::addEditableValue(a1, a2, a3, a4, a5, 2, a6);
  if ( a7 )
    (*(*a1 + 232LL))(a1, v12, a8, a7, a9 & 1);
  return v12;
}

//----- (0000000000733ED8) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::threadFunc(__int64 a1)
{
  int ByteLength; // w20
  _QWORD *v3; // x1
  signed int v4; // w22
  unsigned __int8 *v5; // x1
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x23
  int v9; // w0
  int v10; // w24
  int v11; // w23
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // t1
  __int64 v16; // x8
  __int64 v17; // x24
  void (__fastcall ***v18)(_QWORD, _QWORD); // x0
  const char *v20[2]; // [xsp+0h] [xbp-80h] BYREF
  char v21[16]; // [xsp+10h] [xbp-70h] BYREF
  _DWORD v22[4]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v23; // [xsp+30h] [xbp-50h] BYREF
  _QWORD *v24; // [xsp+38h] [xbp-48h] BYREF

  SCTuneImpl::sm_pTmpBuffer = ___Znam(4096);
  String::format(&v23, "project(%s)\n", v20[0]);
  ByteLength = String::getByteLength(&v23);
  if ( SHIDWORD(v23) >= 8 )
    v3 = v24;
  else
    v3 = &v24;
  __memcpy(SCTuneImpl::sm_pTmpBuffer, v3, ByteLength);
  if ( (Connection::writeBlocking(*(a1 + 24), SCTuneImpl::sm_pTmpBuffer, ByteLength) & 1) == 0 )
    Debugger::warning();
  String::operator=(&v23, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12939);
  if ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 )
  {
    v4 = 4096;
    do
    {
      Connection::readBlocking(*(a1 + 24), SCTuneImpl::sm_pTmpBuffer, 4);
      if ( (Connection::isConnected(*(a1 + 24)) & 1) == 0 )
        break;
      v5 = SCTuneImpl::sm_pTmpBuffer;
      v6 = *(SCTuneImpl::sm_pTmpBuffer + 3);
      v7 = (v5[2] | ((v5[1] | (*v5 << 8)) << 8)) << 8;
      v8 = v7 | v6;
      if ( (v7 | v6) >= v4 )
      {
        if ( SCTuneImpl::sm_pTmpBuffer )
          ___ZdaPv(SCTuneImpl::sm_pTmpBuffer);
        v4 = v8 + 1;
        v5 = ___Znam(v8 + 1);
        SCTuneImpl::sm_pTmpBuffer = v5;
      }
      Connection::readBlocking(*(a1 + 24), v5, v8);
      *(SCTuneImpl::sm_pTmpBuffer + v8) = 0;
      String::String(v22, SCTuneImpl::sm_pTmpBuffer, v8);
      v9 = String::indexOf(v22, ":");
      if ( v9 < 0 || !*(a1 + 80) )
      {
        (*(*a1 + 168LL))(a1, v22);
      }
      else
      {
        v10 = v9;
        String::substring(v22, 0, v9, v21);
        v11 = LogicStringUtil::convertToInt(v21);
        String::~String(v21);
        String::substring(v22, v10 + 1, v20);
        v12 = *(a1 + 80);
        v15 = *(v12 + 8);
        v13 = v12 + 8;
        v14 = v15;
        if ( v15 )
        {
          v16 = v13;
          do
          {
            if ( *(v14 + 32) >= v11 )
              v16 = v14;
            v14 = *(v14 + 8LL * (*(v14 + 32) < v11));
          }
          while ( v14 );
          if ( v16 != v13 && v11 >= *(v16 + 32) )
          {
            v17 = *(v16 + 40);
            if ( v17 )
            {
              if ( *(*v17 + 48LL) == v11 )
              {
                ValueRef::setValue(*v17, v20);
                v18 = *(v17 + 8);
                if ( v18 )
                  (**v18)(v18, *(v17 + 16));
              }
              else
              {
                Debugger::warning();
              }
            }
          }
        }
        String::~String(v20);
      }
      String::~String(v22);
    }
    while ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 );
  }
  if ( SCTuneImpl::sm_pTmpBuffer )
    ___ZdaPv(SCTuneImpl::sm_pTmpBuffer);
  SCTuneImpl::sm_pTmpBuffer = 0;
  *(a1 + 32) = 0;
  String::~String(&v23);
  return 0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F8410: using guessed type __int64 SCTuneImpl::sm_pTmpBuffer;

//----- (0000000000761B18) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addBoolean(
        __int64 a1,
        __int64 a2,
        int *a3,
        char *a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  unsigned int v11; // w23

  v11 = SCTuneImpl::addEditableValue(a1, a2, a3, 2, a4);
  if ( a5 )
    (*(*a1 + 232LL))(a1, v11, a6, a5, a7 & 1);
  return v11;
}

//----- (00000000007BBFC8) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::onDisconnect(__int64 a1)
{
  __int64 result; // x0

  result = xTimer::getNativeTime();
  *(a1 + 72) = result;
  return result;
}

//----- (000000000088EEA8) ----------------------------------------------------
void __usercall SCTuneImpl::getAbsolutePath(__int64 a1@<X1>, char *a2@<X8>)
{
  int *v4; // x0
  _BYTE v5[16]; // [xsp+0h] [xbp-1080h] BYREF
  _BYTE v6[16]; // [xsp+10h] [xbp-1070h] BYREF
  int v7[4]; // [xsp+20h] [xbp-1060h] BYREF
  int v8[4]; // [xsp+30h] [xbp-1050h] BYREF
  _BYTE v9[16]; // [xsp+40h] [xbp-1040h] BYREF
  int v10[4]; // [xsp+50h] [xbp-1030h] BYREF
  char buf[4096]; // [xsp+60h] [xbp-1020h] BYREF

  __getcwd(buf, 0x1000u);
  String::String(a2, a1);
  if ( String::startsWith(a2, "./") )
  {
    String::substring(a2, 1, v9);
    operator+(buf, v9, v10);
    String::operator=(a2, v10);
    String::~String(v10);
    v4 = v9;
  }
  else
  {
    operator+(buf, a2, v8);
    String::operator=(a2, v8);
    v4 = v8;
  }
  String::~String(v4);
  String::String(v6, "\\");
  String::String(v5, "/");
  String::replace(a2, v6, v5, v7);
  String::operator=(a2, v7);
  String::~String(v7);
  String::~String(v5);
  String::~String(v6);
}

//----- (00000000008BC74C) ----------------------------------------------------
void __fastcall SCTuneImpl::sendCommand(__int64 a1, __int64 a2)
{
  const char *v4; // x8
  const char *v5; // x20
  const char *v6; // t1
  const char *v7; // x21
  size_t v8; // x0
  int v9; // w22
  _BYTE *v10; // x20
  int *v11; // x22
  int v12; // w0

  if ( (Connection::isConnected(*(a1 + 24)) & 1) != 0 )
  {
    v6 = *(a2 + 8);
    v5 = (a2 + 8);
    v4 = v6;
    if ( *(v5 - 1) >= 8 )
      v7 = v4;
    else
      v7 = v5;
    v8 = __strlen(v7);
    v9 = v8;
    v10 = ___Znam(((v8 << 32) + 0x100000000LL) >> 32);
    v10[v9] = 0;
    __memcpy(v10, v7, v9);
    v11 = *(a1 + 24);
    v12 = __strlen(v7);
    if ( (Connection::writeBlocking(v11, v10, v12) & 1) == 0 )
      Debugger::warning();
    ___ZdaPv(v10);
    if ( !*(a1 + 32) )
      (*(*a1 + 32LL))(a1);
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008F3220) ----------------------------------------------------
void __fastcall SCTuneImpl::addChangeListener(
        __int64 a1,
        int a2,
        unsigned int a3,
        void (__fastcall ***a4)(_QWORD, _QWORD),
        char a5)
{
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // t1
  __int64 v9; // x9
  __int64 v10; // x8
  _QWORD v11[2]; // [xsp+0h] [xbp-10h] BYREF

  v5 = *(a1 + 80);
  v8 = *(v5 + 8);
  v6 = v5 + 8;
  v7 = v8;
  if ( !v8 )
    goto LABEL_11;
  v9 = v6;
  do
  {
    if ( *(v7 + 32) >= a2 )
      v9 = v7;
    v7 = *(v7 + 8LL * (*(v7 + 32) < a2));
  }
  while ( v7 );
  if ( v9 != v6 && *(v9 + 32) <= a2 && (v10 = *(v9 + 40)) != 0 )
  {
    *(v10 + 8) = a4;
    *(v10 + 16) = a3;
    if ( (a5 & 1) != 0 )
      (**a4)(a4, a3);
  }
  else
  {
LABEL_11:
    String::format(v11, "Failed to add change listener with id %d");
    Debugger::warning();
    String::~String(v11);
  }
}

//----- (0000000000901038) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addTrigger(
        __int64 a1,
        __int64 a2,
        int *a3,
        char *a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  unsigned int v11; // w23

  v11 = SCTuneImpl::addEditableValue(a1, a2, a3, 5, a4);
  if ( a5 )
    (*(*a1 + 232LL))(a1, v11, a6, a5, a7 & 1);
  return v11;
}

//----- (0000000000911624) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::connect(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  v2 = *(a1 + 24);
  if ( !v2 )
  {
    v3 = ___Znwm(0x18u);
    Connection::Connection(v3);
    *(a1 + 24) = v3;
    Connection::setListener(v3, a1 + 8);
    Connection::start(*(a1 + 24));
    v2 = *(a1 + 24);
  }
  return Connection::connect(v2, "localhost", "4444");
}

//----- (000000000094AFB4) ----------------------------------------------------
__int64 __fastcall SCTuneImpl::addString(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        int *a5,
        char *a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  unsigned int v12; // w22

  v12 = SCTuneImpl::addEditableValue(a1, a2, a3, a4, a5, 3, a6);
  if ( a7 )
    (*(*a1 + 232LL))(a1, v12, a8, a7, a9 & 1);
  return v12;
}

//----- (0000000000956A2C) ----------------------------------------------------
bool __fastcall SCTuneImpl::hasMessage(__int64 a1)
{
  return *(a1 + 68) != 0;
}

//----- (0000000000A40098) ----------------------------------------------------
__int64 SCTuneImpl::isEnabled()
{
  return 1;
}
