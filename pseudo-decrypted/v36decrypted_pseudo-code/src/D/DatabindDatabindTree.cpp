//
// Group: DatabindDatabindTree
// Total functions: 8
//

//----- (00000000002B31B0) ----------------------------------------------------
_QWORD *__fastcall Databind::DatabindTree::removeTreeListener(_QWORD *result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x20
  _QWORD *v4; // x19
  char *v5; // x10
  __int64 v6; // x11
  signed __int64 v7; // x2
  __int64 v8; // x21

  v3 = result[12];
  v2 = result[13];
  v4 = result;
  if ( v3 == v2 || *v3 == a2 )
  {
LABEL_6:
    if ( v3 != v2 )
    {
      v7 = v2 - (v3 + 8);
      v8 = v7 >> 3;
      if ( v2 != v3 + 8 )
        result = __memmove(v3, v3 + 8, v7);
      v4[13] = &v3[8 * v8];
    }
  }
  else
  {
    v5 = result[12];
    while ( v2 - 8 != v5 )
    {
      v6 = *(v5 + 1);
      v3 = v5 + 8;
      v5 += 8;
      if ( v6 == a2 )
        goto LABEL_6;
    }
  }
  return result;
}

//----- (00000000002D535C) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTree::recursiveLoad(__int64 a1, _QWORD *a2)
{
  __int64 result; // x0
  _QWORD *v5; // x21
  _QWORD *v6; // x20
  _QWORD *v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  _QWORD *v10; // t1

  result = (*(*a2 + 112LL))(a2);
  v5 = a2[5];
  v6 = a2 + 6;
  while ( v6 != v5 )
  {
    result = Databind::DatabindTree::recursiveLoad(a1, v5[7]);
    v7 = v5[1];
    if ( v7 )
    {
      do
      {
        v5 = v7;
        v7 = *v7;
      }
      while ( v7 );
    }
    else
    {
      v8 = (v5 + 2);
      if ( *v5[2] == v5 )
      {
        v5 = v5[2];
      }
      else
      {
        do
        {
          v9 = *v8;
          v10 = *(*v8 + 16LL);
          v8 = *v8 + 16LL;
          v5 = v10;
        }
        while ( *v10 != v9 );
      }
    }
  }
  return result;
}

//----- (00000000003AEFF0) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTree::save(Databind::DatabindTree *a1)
{
  return Databind::DatabindTree::recursiveSave(a1, a1);
}

//----- (000000000045396C) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTree::recursiveSave(Databind::DatabindTree *a1, _QWORD *a2)
{
  __int64 result; // x0
  _QWORD *v5; // x23
  __int64 v6; // x21
  __int64 v7; // x0
  std::__shared_weak_count *v8; // x21
  __int64 v9; // x24
  unsigned __int64 *v10; // x8
  unsigned __int64 v11; // x9
  _QWORD *v12; // x24
  _QWORD *v13; // t1
  __int64 v14; // x0
  unsigned __int64 *v15; // x8
  unsigned __int64 v16; // x9
  _QWORD *v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  _QWORD *v20; // t1
  _QWORD *v21; // x21
  _QWORD *v22; // x20
  _QWORD *v23; // x8
  __int64 v24; // x8
  __int64 v25; // x9
  _QWORD *v26; // t1
  _BYTE v27[4]; // [xsp+Ch] [xbp-34h] BYREF

  result = (*(*a2 + 136LL))(a2);
  if ( (result & 1) != 0 )
  {
    result = (*(*a2 + 104LL))(a2);
    if ( (result & 1) != 0 )
    {
      v5 = a2[5];
      if ( a2 + 6 == v5 )
      {
LABEL_24:
        result = (*(*a2 + 120LL))(a2);
        goto LABEL_25;
      }
      while ( 1 )
      {
        v6 = v5[7];
        (*(*v6 + 120LL))(v6);
        v7 = (*(*v6 + 88LL))(v6);
        if ( !v7 )
          goto LABEL_17;
        v9 = *(v7 + 104);
        v8 = *(v7 + 112);
        if ( v8 )
        {
          v10 = (v8 + 8);
          do
            v11 = __ldxr(v10);
          while ( __stxr(v11 + 1, v10) );
        }
        v13 = *(v9 + 56);
        v12 = (v9 + 56);
        std::__tree<std::__value_type<DatabindField const*,int>,std::__map_value_compare<DatabindField const*,std::__value_type<DatabindField const*,int>,std::less<DatabindField const*>,true>,std::allocator<std::__value_type<DatabindField const*,int>>>::destroy(
          (v12 - 1),
          v13);
        v14 = v12[7];
        *(v12 - 1) = v12;
        *v12 = 0;
        v12[1] = 0;
        if ( v14 )
        {
          v27[0] = 0;
          (*(*v14 + 48LL))(v14, v27);
        }
        if ( !v8 )
          goto LABEL_17;
        v15 = (v8 + 8);
        do
          v16 = __ldaxr(v15);
        while ( __stlxr(v16 - 1, v15) );
        if ( !v16 )
        {
          (*(*v8 + 16LL))(v8);
          ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v8);
          v17 = v5[1];
          if ( !v17 )
          {
LABEL_21:
            v18 = (v5 + 2);
            if ( *v5[2] == v5 )
            {
              v5 = v5[2];
            }
            else
            {
              do
              {
                v19 = *v18;
                v20 = *(*v18 + 16LL);
                v18 = *v18 + 16LL;
                v5 = v20;
              }
              while ( *v20 != v19 );
            }
            goto LABEL_6;
          }
        }
        else
        {
LABEL_17:
          v17 = v5[1];
          if ( !v17 )
            goto LABEL_21;
        }
        do
        {
          v5 = v17;
          v17 = *v17;
        }
        while ( v17 );
LABEL_6:
        if ( a2 + 6 == v5 )
          goto LABEL_24;
      }
    }
  }
LABEL_25:
  v21 = a2[5];
  v22 = a2 + 6;
  while ( v22 != v21 )
  {
    result = Databind::DatabindTree::recursiveSave(a1, v21[7]);
    v23 = v21[1];
    if ( v23 )
    {
      do
      {
        v21 = v23;
        v23 = *v23;
      }
      while ( v23 );
    }
    else
    {
      v24 = (v21 + 2);
      if ( *v21[2] == v21 )
      {
        v21 = v21[2];
      }
      else
      {
        do
        {
          v25 = *v24;
          v26 = *(*v24 + 16LL);
          v24 = *v24 + 16LL;
          v21 = v26;
        }
        while ( *v26 != v25 );
      }
    }
  }
  return result;
}

//----- (000000000052F0B8) ----------------------------------------------------
__int64 __fastcall Databind::DatabindTree::load(_QWORD *a1)
{
  return Databind::DatabindTree::recursiveLoad(a1, a1);
}

//----- (000000000062A550) ----------------------------------------------------
long double Databind::DatabindTree::getInstance()
{
  __int64 v0; // x0
  long double result; // q0

  if ( !`anonymous namespace'::s_instance )
  {
    v0 = ___Znwm(0x78u);
    *(v0 + 48) = 0;
    *(v0 + 40) = v0 + 48;
    *v0 = off_D37548;
    *(v0 + 8) = 0u;
    *(v0 + 24) = 0u;
    *(v0 + 72) = 0;
    *(v0 + 80) = 0;
    *(v0 + 88) = 0;
    *(v0 + 104) = 0;
    *(v0 + 112) = 0;
    *(v0 + 96) = 0;
    *(v0 + 56) = 0;
    *(v0 + 64) = v0 + 72;
    `anonymous namespace'::s_instance = v0;
    *&result = 0u;
  }
  return result;
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);
// 11FBD68: using guessed type __int64 `anonymous namespace'::s_instance;

//----- (00000000006E3F14) ----------------------------------------------------
// Alternative name is '_ZN8Databind12DatabindTreeD1Ev'
void __fastcall Databind::DatabindTree::~DatabindTree(__int64 a1)
{
  _QWORD *v1; // x20
  _QWORD *v2; // x21
  void (__fastcall ***v4)(_QWORD); // t1
  char *v5; // x1

  v1 = *(a1 + 96);
  v2 = *(a1 + 104);
  if ( v1 != v2 )
  {
    do
    {
      v4 = *v1++;
      (**v4)(v4);
    }
    while ( v2 != v1 );
    v1 = *(a1 + 96);
  }
  if ( v1 )
  {
    *(a1 + 104) = v1;
    ___ZdlPv(v1);
  }
  v5 = *(a1 + 72);
  *a1 = off_D37548;
  std::__tree<std::__value_type<std::string,std::function<bool ()(void)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<bool ()(void)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<bool ()(void)>>>>::destroy(
    a1 + 64,
    v5);
  *a1 = off_D76338;
  scAbstractTreeNode::clear(a1);
  std::__tree<std::__value_type<std::string,scAbstractTreeNode *>,std::__map_value_compare<std::string,std::__value_type<std::string,scAbstractTreeNode *>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,scAbstractTreeNode *>>>::destroy(
    a1 + 40,
    *(a1 + 48));
  if ( (*(a1 + 8) & 1) != 0 )
    ___ZdlPv(*(a1 + 24));
}
// D37548: using guessed type void (__fastcall *off_D37548[2])(Databind::DatabindTreeNode *__hidden this);
// D76338: using guessed type void (__fastcall *off_D76338[2])(scAbstractTreeNode *__hidden this);

//----- (0000000000729364) ----------------------------------------------------
void Databind::DatabindTree::destroy()
{
  void *v0; // x19

  v0 = `anonymous namespace'::s_instance;
  if ( `anonymous namespace'::s_instance )
  {
    Databind::DatabindTree::~DatabindTree(`anonymous namespace'::s_instance);
    ___ZdlPv(v0);
  }
  `anonymous namespace'::s_instance = 0;
}
// 11FBD68: using guessed type __int64 `anonymous namespace'::s_instance;
