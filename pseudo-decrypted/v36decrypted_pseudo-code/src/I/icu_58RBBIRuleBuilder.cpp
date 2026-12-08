//
// Group: icu_58RBBIRuleBuilder
// Total functions: 5
//

//----- (000000000043ADB8) ----------------------------------------------------
void __fastcall icu_58::RBBIRuleBuilder::~RBBIRuleBuilder(void *a1)
{
  icu_58::RBBIRuleBuilder::~RBBIRuleBuilder(a1);
  icu_58::UMemory::operator delete(a1);
}

//----- (00000000005EB9CC) ----------------------------------------------------
__int64 __fastcall icu_58::RBBIRuleBuilder::createRuleBasedBreakIterator(__int64 a1, __int64 a2, int *a3)
{
  __int64 v4; // x20
  _QWORD *v5; // x0
  __int64 v6; // x20
  _QWORD *v7; // x0
  __int64 v8; // x20
  _QWORD *v9; // x0
  __int64 v10; // x20
  _QWORD *v11; // x0
  __int64 v12; // x22
  void *v13; // x20
  void *v14; // x21
  unsigned int *v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  void *v18; // x19
  void *v19; // x19
  _QWORD v21[6]; // [xsp+0h] [xbp-D0h] BYREF
  __int64 v22; // [xsp+30h] [xbp-A0h] BYREF
  __int64 v23; // [xsp+38h] [xbp-98h] BYREF
  __int64 v24; // [xsp+40h] [xbp-90h] BYREF
  __int64 v25[5]; // [xsp+48h] [xbp-88h] BYREF
  void *v26; // [xsp+70h] [xbp-60h]
  void *v27; // [xsp+78h] [xbp-58h]
  void *v28; // [xsp+80h] [xbp-50h]
  void *v29; // [xsp+88h] [xbp-48h]
  __int64 v30; // [xsp+98h] [xbp-38h]

  v30 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  icu_58::RBBIRuleBuilder::RBBIRuleBuilder(v21, a1, a2, a3);
  if ( *a3 > 0 )
    goto LABEL_2;
  icu_58::RBBIRuleScanner::parse(v21[5]);
  icu_58::RBBISetBuilder::build(v25[3]);
  v5 = icu_58::UMemory::operator new(0x20u);
  v6 = v5;
  if ( v5 )
    icu_58::RBBITableBuilder::RBBITableBuilder(v5, v21, &v22);
  v26 = v6;
  v7 = icu_58::UMemory::operator new(0x20u);
  v8 = v7;
  if ( v7 )
    icu_58::RBBITableBuilder::RBBITableBuilder(v7, v21, &v23);
  v27 = v8;
  v9 = icu_58::UMemory::operator new(0x20u);
  v10 = v9;
  if ( v9 )
    icu_58::RBBITableBuilder::RBBITableBuilder(v9, v21, &v24);
  v28 = v10;
  v11 = icu_58::UMemory::operator new(0x20u);
  v12 = v11;
  if ( v11 )
    icu_58::RBBITableBuilder::RBBITableBuilder(v11, v21, v25);
  v14 = v26;
  v13 = v27;
  v29 = v12;
  if ( v12 && v26 && v27 && v28 )
  {
    icu_58::RBBITableBuilder::build(v26);
    icu_58::RBBITableBuilder::build(v27);
    icu_58::RBBITableBuilder::build(v28);
    icu_58::RBBITableBuilder::build(v29);
    v15 = icu_58::RBBIRuleBuilder::flattenData(v21);
    if ( *v21[2] > 0 )
    {
LABEL_2:
      v4 = 0;
      goto LABEL_30;
    }
    v16 = v15;
    v17 = icu_58::UMemory::operator new(0x1A8u);
    v4 = v17;
    if ( v17 )
      icu_58::RuleBasedBreakIterator::RuleBasedBreakIterator(v17, v16, a3);
    if ( *a3 < 1 )
    {
      if ( !v4 )
        *a3 = 7;
    }
    else if ( v4 )
    {
      (*(*v4 + 8LL))(v4);
      v4 = 0;
    }
  }
  else
  {
    *a3 = 7;
    if ( v14 )
    {
      icu_58::RBBITableBuilder::~RBBITableBuilder(v14);
      icu_58::UMemory::operator delete(v14);
      v13 = v27;
    }
    v26 = 0;
    if ( v13 )
    {
      icu_58::RBBITableBuilder::~RBBITableBuilder(v13);
      icu_58::UMemory::operator delete(v13);
    }
    v18 = v28;
    v27 = 0;
    if ( v28 )
    {
      icu_58::RBBITableBuilder::~RBBITableBuilder(v28);
      icu_58::UMemory::operator delete(v18);
    }
    v19 = v29;
    v28 = 0;
    if ( v29 )
    {
      icu_58::RBBITableBuilder::~RBBITableBuilder(v29);
      icu_58::UMemory::operator delete(v19);
    }
    v4 = 0;
    v29 = 0;
  }
LABEL_30:
  icu_58::RBBIRuleBuilder::~RBBIRuleBuilder(v21);
  return v4;
}

//----- (00000000005FE7BC) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIRuleBuilderD1Ev'
__int64 __fastcall icu_58::RBBIRuleBuilder::~RBBIRuleBuilder(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int *v4; // x21
  int v5; // w20
  __int64 v6; // x0
  void *v7; // x20
  void *v8; // x20
  void *v9; // x20
  void *v10; // x20
  void *v11; // x20
  void *v12; // x20
  void *v13; // x20
  void *v14; // x20
  void *v15; // x20
  __int64 v16; // x0
  __int64 result; // x0

  v2 = *(a1 + 104);
  *a1 = off_D493C0;
  v3 = icu_58::UVector::elementAt(v2, 0);
  if ( v3 )
  {
    v4 = v3;
    v5 = 1;
    do
    {
      icu_58::RBBINode::~RBBINode(v4);
      icu_58::UMemory::operator delete(v4);
      v4 = icu_58::UVector::elementAt(*(a1 + 104), v5++);
    }
    while ( v4 );
  }
  v6 = *(a1 + 104);
  if ( v6 )
    (*(*v6 + 8LL))(v6);
  v7 = *(a1 + 96);
  if ( v7 )
  {
    icu_58::RBBISetBuilder::~RBBISetBuilder(*(a1 + 96));
    icu_58::UMemory::operator delete(v7);
  }
  v8 = *(a1 + 112);
  if ( v8 )
  {
    icu_58::RBBITableBuilder::~RBBITableBuilder(*(a1 + 112));
    icu_58::UMemory::operator delete(v8);
  }
  v9 = *(a1 + 120);
  if ( v9 )
  {
    icu_58::RBBITableBuilder::~RBBITableBuilder(*(a1 + 120));
    icu_58::UMemory::operator delete(v9);
  }
  v10 = *(a1 + 128);
  if ( v10 )
  {
    icu_58::RBBITableBuilder::~RBBITableBuilder(*(a1 + 128));
    icu_58::UMemory::operator delete(v10);
  }
  v11 = *(a1 + 136);
  if ( v11 )
  {
    icu_58::RBBITableBuilder::~RBBITableBuilder(*(a1 + 136));
    icu_58::UMemory::operator delete(v11);
  }
  v12 = *(a1 + 48);
  if ( v12 )
  {
    icu_58::RBBINode::~RBBINode(*(a1 + 48));
    icu_58::UMemory::operator delete(v12);
  }
  v13 = *(a1 + 56);
  if ( v13 )
  {
    icu_58::RBBINode::~RBBINode(*(a1 + 56));
    icu_58::UMemory::operator delete(v13);
  }
  v14 = *(a1 + 64);
  if ( v14 )
  {
    icu_58::RBBINode::~RBBINode(*(a1 + 64));
    icu_58::UMemory::operator delete(v14);
  }
  v15 = *(a1 + 72);
  if ( v15 )
  {
    icu_58::RBBINode::~RBBINode(*(a1 + 72));
    icu_58::UMemory::operator delete(v15);
  }
  v16 = *(a1 + 40);
  if ( v16 )
    (*(*v16 + 8LL))(v16);
  result = *(a1 + 144);
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D493C0: using guessed type void (__fastcall *[2])(icu_58::RBBIRuleBuilder *__hidden this);

//----- (0000000000673F4C) ----------------------------------------------------
// Alternative name is '_ZN6icu_5815RBBIRuleBuilderC1ERKNS_13UnicodeStringEP11UParseErrorR10UErrorCode'
__int64 __fastcall icu_58::RBBIRuleBuilder::RBBIRuleBuilder(__int64 result, __int64 a2, __int64 a3, int *a4)
{
  _QWORD *v5; // x20
  __int64 *v6; // x22
  char *v7; // x0
  char *v8; // x21
  char *v9; // x0
  char *v10; // x21
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x21

  *(result + 24) = a3;
  *(result + 32) = a2;
  *(result + 8) = 0;
  *(result + 16) = a4;
  *result = off_D493C0;
  *(result + 48) = 0u;
  v5 = result;
  *(result + 64) = 0u;
  *(result + 88) = 0;
  *(result + 90) = 0;
  *(result + 40) = 0;
  *(result + 112) = 0u;
  *(result + 128) = 0u;
  *(result + 80) = result + 48;
  *(result + 96) = 0u;
  v6 = (result + 96);
  *(result + 144) = 0;
  if ( a3 )
  {
    *(a3 + 64) = 0;
    *(a3 + 32) = 0u;
    *(a3 + 48) = 0u;
    *a3 = 0u;
    *(a3 + 16) = 0u;
  }
  if ( *a4 <= 0 )
  {
    v7 = icu_58::UMemory::operator new(0x28u);
    v8 = v7;
    if ( v7 )
      icu_58::UVector::UVector(v7, a4);
    v5[13] = v8;
    v9 = icu_58::UMemory::operator new(0x28u);
    v10 = v9;
    if ( v9 )
      icu_58::UVector::UVector(v9, a4);
    v5[18] = v10;
    v11 = icu_58::UMemory::operator new(0x818u);
    v12 = v11;
    if ( v11 )
      icu_58::RBBIRuleScanner::RBBIRuleScanner(v11, v5);
    v5[5] = v12;
    result = icu_58::UMemory::operator new(0x30u);
    v13 = result;
    if ( result )
      result = icu_58::RBBISetBuilder::RBBISetBuilder(result, v5);
    *v6 = v13;
    if ( *a4 <= 0 && (!v13 || !v5[5] || !v5[13] || !v5[18]) )
      *a4 = 7;
  }
  return result;
}
// D493C0: using guessed type void (__fastcall *off_D493C0[2])(icu_58::RBBIRuleBuilder *__hidden this);

//----- (00000000006C7D74) ----------------------------------------------------
unsigned int *__fastcall icu_58::RBBIRuleBuilder::flattenData(__int64 a1)
{
  unsigned int *v1; // x20
  unsigned int v3; // w20
  unsigned int v4; // w21
  unsigned int v5; // w23
  unsigned int v6; // w24
  int v7; // w28
  unsigned int v8; // w22
  unsigned int v9; // w26
  unsigned int v10; // w25
  int v11; // w9
  unsigned int v12; // w24
  unsigned int v13; // w23
  unsigned int v14; // w9
  signed int v15; // w27
  unsigned int *v16; // x0
  unsigned int TrieSize; // w0
  unsigned int v18; // w8
  unsigned int v19; // w9
  unsigned int v20; // w8
  bool v21; // nf
  int v22; // w10
  unsigned int v23; // w9
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x21
  char *v27; // x22
  unsigned int v29; // [xsp+4h] [xbp-FCh]
  unsigned int v30; // [xsp+8h] [xbp-F8h]
  unsigned int v31; // [xsp+10h] [xbp-F0h]
  signed int v32; // [xsp+14h] [xbp-ECh]
  _BYTE v33[64]; // [xsp+20h] [xbp-E0h] BYREF
  char v34[8]; // [xsp+60h] [xbp-A0h] BYREF
  unsigned __int16 v35; // [xsp+68h] [xbp-98h]
  int v36; // [xsp+6Ch] [xbp-94h]
  __int64 v37; // [xsp+A0h] [xbp-60h]

  v37 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( **(a1 + 16) > 0 )
    return 0;
  icu_58::RBBIRuleScanner::stripRules(*(a1 + 32), v33);
  icu_58::UnicodeString::UnicodeString(v34, v33);
  icu_58::UnicodeString::~UnicodeString(v33);
  v3 = (icu_58::RBBITableBuilder::getTableSize(*(a1 + 112)) + 7) & 0xFFFFFFF8;
  v4 = (icu_58::RBBITableBuilder::getTableSize(*(a1 + 120)) + 7) & 0xFFFFFFF8;
  v5 = (icu_58::RBBITableBuilder::getTableSize(*(a1 + 128)) + 7) & 0xFFFFFFF8;
  v6 = (icu_58::RBBITableBuilder::getTableSize(*(a1 + 136)) + 7) & 0xFFFFFFF8;
  v31 = v3;
  v29 = v6;
  v30 = v5;
  v7 = (icu_58::RBBISetBuilder::getTrieSize(*(a1 + 96)) + 7) & 0xFFFFFFF8;
  v8 = v3 + 96;
  v9 = v4 + v3 + 96;
  v10 = v5 + v9;
  if ( (v35 & 0x8000u) == 0 )
    v11 = v35 >> 5;
  else
    v11 = v36;
  v12 = v6 + v10;
  v13 = (4 * *(*(a1 + 144) + 8LL) + 7) & 0xFFFFFFF8;
  v14 = (2 * v11 + 9) & 0xFFFFFFF8;
  v15 = v7 + v12 + v13 + v14;
  v32 = v14;
  v16 = _uprv_malloc_58(v15);
  v1 = v16;
  if ( v16 )
  {
    __memset(v16, 0, v15);
    *v1 = 0x1030000B1A0LL;
    v1[2] = v15;
    v1[3] = icu_58::RBBISetBuilder::getNumCharCategories(*(a1 + 96));
    v1[4] = 96;
    v1[5] = v31;
    v1[6] = v8;
    v1[11] = v29;
    v1[12] = v12;
    v1[7] = v4;
    v1[8] = v9;
    v1[9] = v30;
    v1[10] = v10;
    TrieSize = icu_58::RBBISetBuilder::getTrieSize(*(a1 + 96));
    v18 = v1[12];
    v19 = v35;
    *(v1 + 10) = 0;
    *(v1 + 11) = 0;
    *(v1 + 9) = 0;
    v20 = v18 + v7;
    v21 = (v19 & 0x8000u) != 0;
    v1[13] = TrieSize;
    v1[14] = v20 + v13;
    v22 = v36;
    v23 = v19 >> 5;
    v1[16] = v20;
    v1[17] = v13;
    v24 = v1[4];
    if ( v21 )
      v23 = v22;
    v1[15] = 2 * v23;
    icu_58::RBBITableBuilder::exportTable(*(a1 + 112), (v1 + v24));
    icu_58::RBBITableBuilder::exportTable(*(a1 + 120), (v1 + v1[6]));
    icu_58::RBBITableBuilder::exportTable(*(a1 + 128), (v1 + v1[8]));
    icu_58::RBBITableBuilder::exportTable(*(a1 + 136), (v1 + v1[10]));
    icu_58::RBBISetBuilder::serializeTrie(*(a1 + 96), (v1 + v1[12]));
    v25 = *(a1 + 144);
    if ( *(v25 + 8) >= 1 )
    {
      v26 = 0;
      v27 = v1 + v1[16];
      do
      {
        *&v27[4 * v26] = icu_58::UVector::elementAti(v25, v26);
        v25 = *(a1 + 144);
        ++v26;
      }
      while ( v26 < *(v25 + 8) );
    }
    icu_58::UnicodeString::extract(v34, v1 + v1[14], v32 / 2 + 1, *(a1 + 16));
  }
  else
  {
    **(a1 + 16) = 7;
  }
  icu_58::UnicodeString::~UnicodeString(v34);
  return v1;
}
