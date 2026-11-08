//
// Group: ChronosResourceHelper
// Total functions: 6
//

//----- (000000000019D058) ----------------------------------------------------
int *__fastcall ChronosResourceHelper::loadChronosResource(int a1, _DWORD *a2)
{
  int *v4; // x19
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 || !*a2 || (ChronosResourceManager::exists(ChronosResourceManager::sm_pInstance, a1, a2) & 1) == 0 )
  {
    String::String(v6, &LogicStringUtil::Empty);
    if ( !LODWORD(v6[0]) )
      goto LABEL_5;
LABEL_7:
    v4 = ___Znwm(0x10u);
    ResourceReference::ResourceReference(v4);
    ResourceReferenceManager::getResourceRef(ResourceReferenceManager::sm_pInstance, v6, v4, 0);
    goto LABEL_8;
  }
  ChronosResourceManager::getRelativeCachePath(ChronosResourceManager::sm_pInstance, a1, a2, v6);
  if ( LODWORD(v6[0]) )
    goto LABEL_7;
LABEL_5:
  v4 = 0;
LABEL_8:
  String::~String(v6);
  return v4;
}
// 11F2D30: using guessed type int LogicStringUtil::Empty;
// 11F2FF8: using guessed type __int128 xmmword_11F2FF8;
// 11F3260: using guessed type __int64 ResourceReferenceManager::sm_pInstance;
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (0000000000233500) ----------------------------------------------------
// Alternative name is '_ZN21ChronosResourceHelperC1Ev'
long double __fastcall ChronosResourceHelper::ChronosResourceHelper(_OWORD *a1)
{
  long double result; // q0

  *a1 = 0u;
  a1[1] = 0u;
  *&result = 0u;
  return result;
}

//----- (0000000000393C40) ----------------------------------------------------
// Alternative name is '_ZN21ChronosResourceHelperD1Ev'
void __fastcall ChronosResourceHelper::~ChronosResourceHelper(int ***a1)
{
  int **v1; // x20
  int **v2; // x22
  int *v4; // x21

  v1 = *a1;
  v2 = a1[1];
  if ( *a1 == v2 )
  {
    a1[1] = v1;
    if ( !v1 )
      return;
    goto LABEL_3;
  }
  do
  {
    v4 = *v1;
    if ( *v1 )
    {
      ResourceReference::~ResourceReference(*v1);
      ___ZdlPv(v4);
    }
    ++v1;
  }
  while ( v2 != v1 );
  v1 = *a1;
  a1[1] = *a1;
  if ( v1 )
  {
LABEL_3:
    a1[1] = v1;
    ___ZdlPv(v1);
  }
}

//----- (00000000004892A4) ----------------------------------------------------
__int64 __fastcall ChronosResourceHelper::loadSWF(__int64 a1, int a2, _DWORD *a3)
{
  int *Resource; // x0
  __int64 result; // x0

  *(a1 + 24) = 0;
  Resource = ChronosResourceHelper::loadResource(a1, a2, a3);
  if ( !Resource )
    return *(a1 + 24);
  result = ResourceManager::getSupercellSWF(Resource, 0);
  *(a1 + 24) = result;
  return result;
}

//----- (00000000005E6E70) ----------------------------------------------------
void __usercall ChronosResourceHelper::getChronosResourcePath(int a1@<W0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  if ( a2 && *a2 && (ChronosResourceManager::exists(ChronosResourceManager::sm_pInstance, a1, a2) & 1) != 0 )
    ChronosResourceManager::getRelativeCachePath(ChronosResourceManager::sm_pInstance, a1, a2, a3);
  else
    String::String(a3, &LogicStringUtil::Empty);
}
// 11F2D30: using guessed type int LogicStringUtil::Empty;
// 11FBF20: using guessed type __int64 ChronosResourceManager::sm_pInstance;

//----- (0000000000628038) ----------------------------------------------------
int *__fastcall ChronosResourceHelper::loadResource(__int64 a1, int a2, _DWORD *a3)
{
  int *ChronosResource; // x0
  int *v5; // x19
  char *v6; // x8
  int **v7; // x9
  _BYTE *v8; // x21
  signed __int64 v9; // x22
  unsigned __int64 v10; // x9
  __int64 v11; // x8
  unsigned __int64 v12; // x8
  unsigned __int64 v13; // x25
  char *v14; // x23
  int **v15; // x26
  _QWORD *v16; // x26

  ChronosResource = ChronosResourceHelper::loadChronosResource(a2, a3);
  v5 = ChronosResource;
  if ( !ChronosResource )
    return v5;
  v7 = *(a1 + 8);
  v6 = *(a1 + 16);
  if ( v7 != v6 )
  {
    *v7 = ChronosResource;
    *(a1 + 8) = v7 + 1;
    return v5;
  }
  v8 = *a1;
  v9 = v7 - *a1;
  v10 = (v9 >> 3) + 1;
  if ( v10 >> 61 )
LABEL_11:
    __abort();
  v11 = v6 - v8;
  if ( (v11 >> 3) > 0xFFFFFFFFFFFFFFELL )
  {
    v13 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v12 = v11 >> 2;
    if ( v12 >= v10 )
      v13 = v12;
    else
      v13 = (v9 >> 3) + 1;
    if ( !v13 )
    {
      v14 = 0;
      goto LABEL_14;
    }
    if ( v13 >> 61 )
      goto LABEL_11;
  }
  v14 = ___Znwm(8 * v13);
LABEL_14:
  v15 = &v14[8 * (v9 >> 3)];
  *v15 = v5;
  v16 = v15 + 1;
  if ( v9 >= 1 )
    __memcpy(v14, v8, v9);
  *a1 = v14;
  *(a1 + 8) = v16;
  *(a1 + 16) = &v14[8 * v13];
  if ( v8 )
    ___ZdlPv(v8);
  return v5;
}
