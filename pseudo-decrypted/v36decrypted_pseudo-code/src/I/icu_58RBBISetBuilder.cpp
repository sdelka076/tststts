//
// Group: icu_58RBBISetBuilder
// Total functions: 10
//

//----- (0000000000232E40) ----------------------------------------------------
char *__fastcall icu_58::RBBISetBuilder::addValToSet(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  char *result; // x0
  char *v7; // x20
  char *v8; // x22
  __int64 v9; // x8

  result = icu_58::UMemory::operator new(0xA0u);
  if ( !result )
  {
LABEL_5:
    **(a1 + 8) = 7;
    return result;
  }
  v7 = result;
  result = icu_58::RBBINode::RBBINode(result, 3);
  *(v7 + 31) = a3;
  if ( *(a2 + 16) )
  {
    result = icu_58::UMemory::operator new(0xA0u);
    if ( result )
    {
      v8 = result;
      result = icu_58::RBBINode::RBBINode(result, 9);
      v9 = *(a2 + 16);
      *(v8 + 2) = v9;
      *(v8 + 3) = v7;
      *(v9 + 8) = v8;
      *(v7 + 1) = v8;
      *(a2 + 16) = v8;
      *(v8 + 1) = a2;
      return result;
    }
    goto LABEL_5;
  }
  *(a2 + 16) = v7;
  *(v7 + 1) = a2;
  return result;
}

//----- (000000000023BAC4) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISetBuilder::getNumCharCategories(__int64 a1)
{
  return (*(a1 + 36) + 3);
}

//----- (00000000002B5CD0) ----------------------------------------------------
void __fastcall icu_58::RBBISetBuilder::build(__int64 a1)
{
  __int64 v2; // x0
  int *v3; // x21
  int v4; // w23
  _QWORD *v5; // x20
  char *v6; // x0
  char *v7; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  int v10; // w20
  _DWORD *v11; // x8
  __int64 v12; // x22
  int RangeCount; // w0
  __int64 v14; // x24
  int v15; // w23
  int v16; // w25
  int RangeStart; // w27
  int RangeEnd; // w0
  int v19; // w8
  _DWORD *v20; // x20
  int v21; // w26
  int *v22; // x28
  __int64 v23; // x0
  _QWORD *v24; // x26
  __int64 v25; // x0
  int *v26; // x28
  __int64 v27; // x0
  _QWORD *v28; // x27
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x21
  int v32; // w8
  __int64 v33; // x0
  __int64 v34; // x21
  int v35; // w20
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x23
  __int64 v39; // x0
  _QWORD *v40; // x24
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x0
  _QWORD *v45; // x23
  __int64 v46; // x8
  char **v47; // x0
  __int64 v48; // x20
  int v49; // [xsp+Ch] [xbp-E4h]
  _BYTE v50[64]; // [xsp+18h] [xbp-D8h] BYREF
  _BYTE v51[64]; // [xsp+58h] [xbp-98h] BYREF
  __int64 v52; // [xsp+98h] [xbp-58h]

  v52 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = icu_58::UMemory::operator new(0x20u);
  if ( !v2 )
  {
    v11 = *(a1 + 8);
    *(a1 + 16) = 0;
    *v11 = 7;
    return;
  }
  v3 = *(a1 + 8);
  *v2 = 0;
  *(v2 + 8) = 0;
  *(v2 + 24) = 0;
  v4 = *v3;
  v5 = v2;
  v6 = icu_58::UMemory::operator new(0x28u);
  v7 = v6;
  if ( v6 )
    icu_58::UVector::UVector(v6, v3);
  v5[2] = v7;
  if ( v4 > 0 )
    goto LABEL_8;
  if ( !v7 && *v3 < 1 )
  {
    v4 = 7;
LABEL_8:
    *v3 = v4;
  }
  *(a1 + 16) = v5;
  *v5 = 0x10FFFF00000000LL;
  if ( **(a1 + 8) <= 0 )
  {
    v8 = icu_58::UVector::elementAt(*(*a1 + 104LL), 0);
    if ( v8 )
    {
      v9 = v8;
      v10 = 0;
      do
      {
        v12 = *(v9 + 32);
        v49 = v10;
        RangeCount = icu_58::UnicodeSet::getRangeCount(v12);
        if ( RangeCount >= 1 )
        {
          v14 = *(a1 + 16);
          v15 = RangeCount;
          v16 = 0;
          do
          {
            RangeStart = icu_58::UnicodeSet::getRangeStart(v12, v16);
            RangeEnd = icu_58::UnicodeSet::getRangeEnd(v12, v16);
            v20 = (v14 + 4);
            v19 = *(v14 + 4);
            v21 = RangeEnd;
            if ( v19 < RangeStart )
            {
              do
              {
                v14 = *(v14 + 24);
                v19 = *(v14 + 4);
              }
              while ( v19 < RangeStart );
              v20 = (v14 + 4);
            }
            if ( *v14 >= RangeStart )
            {
              if ( v19 > RangeEnd )
              {
                v26 = *(a1 + 8);
                v27 = icu_58::UMemory::operator new(0x20u);
                if ( v27 )
                {
                  v28 = v27;
                  icu_58::RangeDescriptor::RangeDescriptor(v27, v14, v26);
                  if ( *v26 < 1 )
                  {
                    *v28 = v21 + 1;
                    *v20 = v21;
                    v28[3] = *(v14 + 24);
                    *(v14 + 24) = v28;
                  }
                  else
                  {
                    v29 = v28[2];
                    if ( v29 )
                      (*(*v29 + 8LL))(v29);
                    v28[2] = 0;
                    icu_58::UMemory::operator delete(v28);
                  }
                }
                else
                {
                  *v26 = 7;
                }
                if ( **(a1 + 8) > 0 )
                  return;
              }
              if ( icu_58::UVector::indexOf(*(v14 + 16), v9, 0) == -1 )
              {
                icu_58::UVector::addElement(*(v14 + 16), v9, *(a1 + 8));
                if ( **(a1 + 8) > 0 )
                  return;
              }
              v14 = *(v14 + 24);
              if ( v21 == *v20 )
                ++v16;
            }
            else
            {
              v22 = *(a1 + 8);
              v23 = icu_58::UMemory::operator new(0x20u);
              if ( v23 )
              {
                v24 = v23;
                icu_58::RangeDescriptor::RangeDescriptor(v23, v14, v22);
                if ( *v22 < 1 )
                {
                  *v24 = RangeStart;
                  *v20 = RangeStart - 1;
                  v24[3] = *(v14 + 24);
                  *(v14 + 24) = v24;
                }
                else
                {
                  v25 = v24[2];
                  if ( v25 )
                    (*(*v25 + 8LL))(v25);
                  v24[2] = 0;
                  icu_58::UMemory::operator delete(v24);
                }
              }
              else
              {
                *v22 = 7;
              }
              if ( **(a1 + 8) >= 1 )
                return;
            }
          }
          while ( v16 < v15 );
        }
        v10 = v49 + 1;
        v9 = icu_58::UVector::elementAt(*(*a1 + 104LL), v49 + 1);
      }
      while ( v9 );
    }
    if ( *(a1 + 16) )
    {
      v30 = *(a1 + 16);
LABEL_48:
      if ( *(v30 + 8) )
        goto LABEL_50;
LABEL_49:
      v32 = *(a1 + 36);
      *(a1 + 36) = v32 + 1;
      *(v30 + 8) = v32 + 3;
      icu_58::RangeDescriptor::setDictionaryFlag(v30);
      icu_58::RBBISetBuilder::addValToSets(a1, *(v30 + 16), *(a1 + 36) + 2);
LABEL_50:
      while ( 1 )
      {
        v30 = *(v30 + 24);
        if ( !v30 )
          break;
        v31 = *(a1 + 16);
        if ( v31 == v30 )
          goto LABEL_48;
        while ( !icu_58::UVector::equals(*(v30 + 16), *(v31 + 16)) )
        {
          v31 = *(v31 + 24);
          if ( v31 == v30 )
            goto LABEL_48;
        }
        *(v30 + 8) = *(v31 + 8);
        if ( !*(v30 + 8) )
          goto LABEL_49;
      }
    }
    icu_58::UnicodeString::UnicodeString(v51, icu_58::RBBISetBuilder::build(void)::eofUString);
    icu_58::UnicodeString::UnicodeString(v50, icu_58::RBBISetBuilder::build(void)::bofUString);
    v33 = icu_58::UVector::elementAt(*(*a1 + 104LL), 0);
    if ( v33 )
    {
      v34 = v33;
      v35 = 1;
      do
      {
        v36 = *(v34 + 32);
        if ( icu_58::UnicodeSet::contains(v36, v51) )
        {
          v37 = icu_58::UMemory::operator new(0xA0u);
          if ( !v37 )
            goto LABEL_65;
          v38 = v37;
          icu_58::RBBINode::RBBINode(v37, 3);
          *(v38 + 124) = 1;
          if ( !*(v34 + 16) )
          {
            *(v34 + 16) = v38;
            *(v38 + 8) = v34;
            goto LABEL_67;
          }
          v39 = icu_58::UMemory::operator new(0xA0u);
          if ( v39 )
          {
            v40 = v39;
            icu_58::RBBINode::RBBINode(v39, 9);
            v41 = *(v34 + 16);
            v40[2] = v41;
            v40[3] = v38;
            *(v41 + 8) = v40;
            *(v38 + 8) = v40;
            *(v34 + 16) = v40;
            v40[1] = v34;
          }
          else
          {
LABEL_65:
            **(a1 + 8) = 7;
          }
        }
LABEL_67:
        if ( !icu_58::UnicodeSet::contains(v36, v50) )
          goto LABEL_59;
        v42 = icu_58::UMemory::operator new(0xA0u);
        if ( !v42 )
          goto LABEL_57;
        v43 = v42;
        icu_58::RBBINode::RBBINode(v42, 3);
        *(v43 + 124) = 2;
        if ( !*(v34 + 16) )
        {
          *(v34 + 16) = v43;
          *(v43 + 8) = v34;
          goto LABEL_58;
        }
        v44 = icu_58::UMemory::operator new(0xA0u);
        if ( v44 )
        {
          v45 = v44;
          icu_58::RBBINode::RBBINode(v44, 9);
          v46 = *(v34 + 16);
          v45[2] = v46;
          v45[3] = v43;
          *(v46 + 8) = v45;
          *(v43 + 8) = v45;
          *(v34 + 16) = v45;
          v45[1] = v34;
        }
        else
        {
LABEL_57:
          **(a1 + 8) = 7;
        }
LABEL_58:
        *(a1 + 40) = 1;
LABEL_59:
        v34 = icu_58::UVector::elementAt(*(*a1 + 104LL), v35++);
      }
      while ( v34 );
    }
    v47 = _utrie_open_58(0, 0, 100000, 0, 0, 1);
    v48 = *(a1 + 16);
    *(a1 + 24) = v47;
    if ( v48 )
    {
      while ( 1 )
      {
        _utrie_setRange32_58(v47, *v48, *(v48 + 4) + 1, *(v48 + 8), 1);
        v48 = *(v48 + 24);
        if ( !v48 )
          break;
        v47 = *(a1 + 24);
      }
    }
    icu_58::UnicodeString::~UnicodeString(v50);
    icu_58::UnicodeString::~UnicodeString(v51);
  }
}
// DF6294: using guessed type __int16 icu_58::RBBISetBuilder::build(void)::eofUString[4];
// DFEF88: using guessed type __int16 icu_58::RBBISetBuilder::build(void)::bofUString[4];

//----- (000000000042E3BC) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISetBuilder::serializeTrie(__int64 a1, int16x4_t *a2)
{
  return _utrie_serialize_58(*(a1 + 24), a2, *(a1 + 32), getFoldedRBBIValue, 1, *(a1 + 8));
}

//----- (0000000000494754) ----------------------------------------------------
// Alternative name is '_ZN6icu_5814RBBISetBuilderD1Ev'
void __fastcall icu_58::RBBISetBuilder::~RBBISetBuilder(__int64 a1)
{
  _QWORD *v1; // x20
  __int64 v3; // x0
  _QWORD *v4; // x21

  v1 = *(a1 + 16);
  if ( v1 )
  {
    do
    {
      v3 = v1[2];
      v4 = v1[3];
      if ( v3 )
        (*(*v3 + 8LL))(v3);
      v1[2] = 0;
      icu_58::UMemory::operator delete(v1);
      v1 = v4;
    }
    while ( v4 );
  }
  _utrie_close_58(*(a1 + 24));
}

//----- (00000000005DFC44) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISetBuilder::getTrieSize(__int64 a1)
{
  __int64 result; // x0

  result = _utrie_serialize_58(*(a1 + 24), 0, 0, getFoldedRBBIValue, 1, *(a1 + 8));
  *(a1 + 32) = result;
  return result;
}

//----- (00000000006F9900) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISetBuilder::sawBOF(__int64 a1)
{
  return *(a1 + 40);
}

//----- (000000000072DE44) ----------------------------------------------------
// Alternative name is '_ZN6icu_5814RBBISetBuilderC1EPNS_15RBBIRuleBuilderE'
__int64 __fastcall icu_58::RBBISetBuilder::RBBISetBuilder(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  *result = a2;
  v2 = *(a2 + 16);
  *(result + 24) = 0;
  *(result + 32) = 0;
  *(result + 40) = 0;
  *(result + 8) = v2;
  *(result + 16) = 0;
  return result;
}

//----- (0000000000741B88) ----------------------------------------------------
__int64 __fastcall icu_58::RBBISetBuilder::getFirstChar(__int64 a1, int a2)
{
  unsigned int *v2; // x8

  v2 = *(a1 + 16);
  if ( !v2 )
    return 0xFFFFFFFFLL;
  while ( v2[2] != a2 )
  {
    v2 = *(v2 + 3);
    if ( !v2 )
      return 0xFFFFFFFFLL;
  }
  return *v2;
}

//----- (00000000007B5418) ----------------------------------------------------
char *__fastcall icu_58::RBBISetBuilder::addValToSets(char *result, __int64 a2, unsigned __int16 a3)
{
  char *v4; // x20
  int v5; // w21
  int v6; // w25
  __int64 v7; // x22
  char *v8; // x23
  char *v9; // x24
  __int64 v10; // x8

  if ( *(a2 + 8) >= 1 )
  {
    v4 = result;
    v5 = 0;
    v6 = a3;
    do
    {
      v7 = icu_58::UVector::elementAt(a2, v5);
      result = icu_58::UMemory::operator new(0xA0u);
      if ( !result )
        goto LABEL_3;
      v8 = result;
      result = icu_58::RBBINode::RBBINode(result, 3);
      *(v8 + 31) = v6;
      if ( !*(v7 + 16) )
      {
        *(v7 + 16) = v8;
        *(v8 + 1) = v7;
        goto LABEL_4;
      }
      result = icu_58::UMemory::operator new(0xA0u);
      if ( result )
      {
        v9 = result;
        result = icu_58::RBBINode::RBBINode(result, 9);
        v10 = *(v7 + 16);
        *(v9 + 2) = v10;
        *(v9 + 3) = v8;
        *(v10 + 8) = v9;
        *(v8 + 1) = v9;
        *(v7 + 16) = v9;
        *(v9 + 1) = v7;
      }
      else
      {
LABEL_3:
        **(v4 + 1) = 7;
      }
LABEL_4:
      ++v5;
    }
    while ( v5 < *(a2 + 8) );
  }
  return result;
}
