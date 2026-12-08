//
// Group: icu_58RBBINode
// Total functions: 7
//

//----- (000000000019BB34) ----------------------------------------------------
__int64 __fastcall icu_58::RBBINode::cloneTree(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  icu_58::RBBINode *v4; // x0
  __int64 v5; // x0
  icu_58::RBBINode *v6; // x0
  __int64 v7; // x0

  while ( *a1 == 2 )
    a1 = *(a1 + 16);
  if ( *a1 == 1 )
    return a1;
  v2 = icu_58::UMemory::operator new(0xA0u);
  if ( !v2 )
    return 0;
  v3 = v2;
  icu_58::RBBINode::RBBINode(v2, a1);
  v4 = *(a1 + 16);
  if ( v4 )
  {
    v5 = icu_58::RBBINode::cloneTree(v4);
    *(v3 + 16) = v5;
    *(v5 + 8) = v3;
  }
  v6 = *(a1 + 24);
  if ( v6 )
  {
    v7 = icu_58::RBBINode::cloneTree(v6);
    *(v3 + 24) = v7;
    *(v7 + 8) = v3;
  }
  return v3;
}

//----- (0000000000575FBC) ----------------------------------------------------
// Alternative name is '_ZN6icu_588RBBINodeC1ENS0_8NodeTypeE'
char *__fastcall icu_58::RBBINode::RBBINode(__int64 a1, int a2)
{
  char *v4; // x0
  char *v5; // x21
  char *v6; // x0
  char *v7; // x21
  char *result; // x0
  char *v9; // x21
  int v10; // w8
  int v11; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v12; // [xsp+8h] [xbp-28h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *a1 = a2;
  *(a1 + 8) = 0u;
  *(a1 + 24) = 0u;
  *(a1 + 48) = off_D73458;
  *(a1 + 56) = 2;
  *(a1 + 40) = 0;
  *(a1 + 112) = 0;
  *(a1 + 120) = 0;
  *(a1 + 124) = 0;
  *(a1 + 127) = 0;
  v11 = 0;
  v4 = icu_58::UMemory::operator new(0x28u);
  v5 = v4;
  if ( v4 )
    icu_58::UVector::UVector(v4, &v11);
  *(a1 + 136) = v5;
  v6 = icu_58::UMemory::operator new(0x28u);
  v7 = v6;
  if ( v6 )
    icu_58::UVector::UVector(v6, &v11);
  *(a1 + 144) = v7;
  result = icu_58::UMemory::operator new(0x28u);
  v9 = result;
  if ( result )
    result = icu_58::UVector::UVector(result, &v11);
  v10 = a2 - 7;
  *(a1 + 152) = v9;
  if ( (a2 - 7) <= 8 && ((0x107u >> v10) & 1) != 0 )
    *(a1 + 40) = switch_table__ZN6icu_588RBBINodeC2ENS0_8NodeTypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17821[v10];
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);
// DE1264: using guessed type _DWORD switch_table__ZN6icu_588RBBINodeC2ENS0_8NodeTypeE_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17821[9];

//----- (000000000062F670) ----------------------------------------------------
void __fastcall icu_58::RBBINode::flattenSets(__int64 a1)
{
  __int64 v2; // x20
  icu_58::RBBINode *v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0

  do
  {
    v2 = a1;
    v3 = *(a1 + 16);
    if ( !v3 )
      goto LABEL_4;
    if ( *v3 )
    {
      icu_58::RBBINode::flattenSets(v3);
LABEL_4:
      a1 = *(v2 + 24);
      if ( !a1 )
        return;
      continue;
    }
    v4 = icu_58::RBBINode::cloneTree(*(*(v3 + 2) + 16LL));
    *(v2 + 16) = v4;
    *(v4 + 8) = v2;
    icu_58::RBBINode::~RBBINode(v3);
    icu_58::UMemory::operator delete(v3);
    a1 = *(v2 + 24);
    if ( !a1 )
      return;
  }
  while ( *a1 );
  v5 = icu_58::RBBINode::cloneTree(*(*(a1 + 16) + 16LL));
  *(v2 + 24) = v5;
  *(v5 + 8) = v2;
  icu_58::RBBINode::~RBBINode(a1);
  icu_58::UMemory::operator delete(a1);
}

//----- (0000000000695EEC) ----------------------------------------------------
// Alternative name is '_ZN6icu_588RBBINodeC1ERKS0_'
char *__fastcall icu_58::RBBINode::RBBINode(__int64 a1, int *a2)
{
  int v4; // w8
  int v5; // w8
  char *v6; // x0
  char *v7; // x20
  char *v8; // x0
  char *v9; // x20
  char *result; // x0
  char *v11; // x20
  int v12; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v13; // [xsp+8h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 48) = off_D73458;
  *(a1 + 56) = 2;
  v4 = *a2;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *a1 = v4;
  *(a1 + 32) = *(a2 + 4);
  *(a1 + 40) = a2[10];
  icu_58::UnicodeString::operator=(a1 + 48, (a2 + 12));
  *(a1 + 112) = *(a2 + 14);
  *(a1 + 120) = *(a2 + 120);
  v5 = a2[31];
  *(a1 + 129) = 0;
  *(a1 + 124) = v5;
  *(a1 + 130) = *(a2 + 130);
  v12 = 0;
  v6 = icu_58::UMemory::operator new(0x28u);
  v7 = v6;
  if ( v6 )
    icu_58::UVector::UVector(v6, &v12);
  *(a1 + 136) = v7;
  v8 = icu_58::UMemory::operator new(0x28u);
  v9 = v8;
  if ( v8 )
    icu_58::UVector::UVector(v8, &v12);
  *(a1 + 144) = v9;
  result = icu_58::UMemory::operator new(0x28u);
  v11 = result;
  if ( result )
    result = icu_58::UVector::UVector(result, &v12);
  *(a1 + 152) = v11;
  return result;
}
// D73458: using guessed type void (__fastcall *off_D73458[2])(icu_58::UnicodeString *__hidden this);

//----- (000000000072879C) ----------------------------------------------------
__int64 __fastcall icu_58::RBBINode::flattenVariables(__int64 a1)
{
  int v1; // w8
  icu_58::RBBINode *v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  icu_58::RBBINode *v7; // x0
  __int64 v8; // x0

  v1 = *a1;
  v3 = *(a1 + 16);
  if ( v1 == 2 )
  {
    v4 = icu_58::RBBINode::cloneTree(v3);
    v5 = v4;
    if ( v4 )
    {
      *(v4 + 129) = *(a1 + 129);
      *(v4 + 130) = *(a1 + 130);
    }
    icu_58::RBBINode::~RBBINode(a1);
    icu_58::UMemory::operator delete(a1);
  }
  else
  {
    if ( v3 )
    {
      v6 = icu_58::RBBINode::flattenVariables(v3);
      *(a1 + 16) = v6;
      *(v6 + 8) = a1;
    }
    v7 = *(a1 + 24);
    if ( v7 )
    {
      v8 = icu_58::RBBINode::flattenVariables(v7);
      *(a1 + 24) = v8;
      *(v8 + 8) = a1;
      return a1;
    }
    return a1;
  }
  return v5;
}

//----- (00000000008FC06C) ----------------------------------------------------
// Alternative name is '_ZN6icu_588RBBINodeD1Ev'
void __fastcall icu_58::RBBINode::~RBBINode(int *a1)
{
  void *v1; // x20
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  void *v7; // x20
  icu_58::RBBINode *v8; // x20

  v1 = *(a1 + 4);
  if ( v1 )
  {
    icu_58::UnicodeSet::~UnicodeSet(*(a1 + 4));
    icu_58::UMemory::operator delete(v1);
  }
  v3 = *a1;
  *(a1 + 4) = 0;
  if ( (v3 | 2) == 2 )
  {
    v4 = *(a1 + 17);
    if ( !v4 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v7 = *(a1 + 2);
  if ( v7 )
  {
    icu_58::RBBINode::~RBBINode(*(a1 + 2));
    icu_58::UMemory::operator delete(v7);
  }
  v8 = *(a1 + 3);
  *(a1 + 2) = 0;
  if ( v8 )
  {
    icu_58::RBBINode::~RBBINode(v8);
    icu_58::UMemory::operator delete(v8);
  }
  *(a1 + 3) = 0;
  v4 = *(a1 + 17);
  if ( v4 )
LABEL_5:
    (*(*v4 + 8LL))(v4);
LABEL_6:
  v5 = *(a1 + 18);
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  v6 = *(a1 + 19);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  icu_58::UnicodeString::~UnicodeString((a1 + 12));
}

//----- (000000000090F5E4) ----------------------------------------------------
__int64 __fastcall icu_58::RBBINode::findNodes(__int64 result, void *a2, unsigned int a3, int *a4)
{
  __int64 v7; // x22

  v7 = result;
  do
  {
    if ( *a4 > 0 )
      break;
    if ( *v7 == a3 )
      icu_58::UVector::addElement(a2, v7, a4);
    result = *(v7 + 16);
    if ( result )
      result = icu_58::RBBINode::findNodes(result, a2, a3, a4);
    v7 = *(v7 + 24);
  }
  while ( v7 );
  return result;
}
