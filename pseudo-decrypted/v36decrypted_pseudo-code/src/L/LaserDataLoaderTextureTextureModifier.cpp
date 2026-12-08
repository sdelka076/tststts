//
// Group: LaserDataLoaderTextureTextureModifier
// Total functions: 4
//

//----- (0000000000255D38) ----------------------------------------------------
__int64 __fastcall LaserDataLoaderTexture::TextureModifier::getTextFromOperation(int a1)
{
  return *(`anonymous namespace'::operationTexts + 8LL * a1);
}
// 11F2F08: using guessed type __int64 `anonymous namespace'::operationTexts;

//----- (000000000047D208) ----------------------------------------------------
long double __fastcall LaserDataLoaderTexture::TextureModifier::getOperationRange(int a1)
{
  long double v1; // q8
  __int64 *v3; // x0
  __int64 *v4; // x21
  __int64 v5; // x0
  int v6; // w8
  __int64 v7; // x9
  __int64 *v8; // x10
  __int64 *v9; // x1
  __int64 *v10; // x0
  __int64 *v11; // x21
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x9
  __int64 *v15; // x10
  __int64 *v16; // x1
  __int64 *v17; // x0
  __int64 *v18; // x1
  __int64 *v19; // x21
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x9
  __int64 *v23; // x10
  __int64 *v24; // x1
  __int64 **v25; // x8
  __int64 *v26; // x9
  __int64 **v28; // [xsp+8h] [xbp-98h] BYREF
  __int64 *v29; // [xsp+10h] [xbp-90h] BYREF
  __int64 v30; // [xsp+18h] [xbp-88h]
  __int64 *v31; // [xsp+20h] [xbp-80h] BYREF
  __int64 *v32; // [xsp+28h] [xbp-78h] BYREF
  _BYTE v33[12]; // [xsp+30h] [xbp-70h] BYREF
  _BYTE v34[12]; // [xsp+3Ch] [xbp-64h] BYREF
  _BYTE v35[12]; // [xsp+48h] [xbp-58h] BYREF
  __int64 v36; // [xsp+58h] [xbp-48h]

  v36 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *v34 = 1;
  *v35 = 2;
  *&v33[4] = 0x43B4000000000000LL;
  *v33 = 0;
  *&v34[4] = 0x4120000000000000LL;
  *&v35[4] = 0x4120000000000000LL;
  v29 = 0;
  v30 = 0;
  v28 = &v29;
  v3 = std::__tree<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<LaserDataLoaderTexture::TextureModifier::Operation,std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<LaserDataLoaderTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<LaserDataLoaderTexture::TextureModifier::Operation>(
         &v28,
         &v29,
         &v32,
         &v31,
         v33);
  if ( !*v3 )
  {
    v4 = v3;
    v5 = ___Znwm(0x28u);
    v6 = *&v33[8];
    v8 = v32;
    v7 = *v33;
    *v5 = 0;
    *(v5 + 8) = 0;
    *(v5 + 36) = v6;
    *(v5 + 28) = v7;
    *(v5 + 16) = v8;
    *v4 = v5;
    if ( *v28 )
    {
      v28 = *v28;
      v9 = *v4;
    }
    else
    {
      v9 = v5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v29, v9);
    ++v30;
  }
  v10 = std::__tree<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<LaserDataLoaderTexture::TextureModifier::Operation,std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<LaserDataLoaderTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<LaserDataLoaderTexture::TextureModifier::Operation>(
          &v28,
          &v29,
          &v32,
          &v31,
          v34);
  if ( !*v10 )
  {
    v11 = v10;
    v12 = ___Znwm(0x28u);
    v13 = *&v34[8];
    v14 = *v34;
    v15 = v32;
    *v12 = 0;
    *(v12 + 8) = 0;
    *(v12 + 36) = v13;
    *(v12 + 28) = v14;
    *(v12 + 16) = v15;
    *v11 = v12;
    if ( *v28 )
    {
      v28 = *v28;
      v16 = *v11;
    }
    else
    {
      v16 = v12;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v29, v16);
    ++v30;
  }
  v17 = std::__tree<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<LaserDataLoaderTexture::TextureModifier::Operation,std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<LaserDataLoaderTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<LaserDataLoaderTexture::TextureModifier::Operation>(
          &v28,
          &v29,
          &v32,
          &v31,
          v35);
  if ( *v17 )
  {
    v18 = v29;
    if ( !v29 )
    {
LABEL_26:
      v25 = &v29;
      goto LABEL_27;
    }
  }
  else
  {
    v19 = v17;
    v20 = ___Znwm(0x28u);
    v21 = *&v35[8];
    v22 = *v35;
    v23 = v32;
    *v20 = 0;
    *(v20 + 8) = 0;
    *(v20 + 36) = v21;
    *(v20 + 28) = v22;
    *(v20 + 16) = v23;
    *v19 = v20;
    if ( *v28 )
    {
      v28 = *v28;
      v24 = *v19;
    }
    else
    {
      v24 = v20;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v29, v24);
    ++v30;
    v18 = v29;
    if ( !v29 )
      goto LABEL_26;
  }
  v25 = &v29;
  v26 = v18;
  do
  {
    if ( *(v26 + 7) >= a1 )
      v25 = v26;
    v26 = v26[*(v26 + 7) < a1];
  }
  while ( v26 );
  if ( v25 == &v29 || *(v25 + 7) > a1 )
    goto LABEL_26;
LABEL_27:
  LODWORD(v1) = *(v25 + 8);
  std::__tree<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<LaserDataLoaderTexture::TextureModifier::Operation,std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<LaserDataLoaderTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<LaserDataLoaderTexture::TextureModifier::Operation,std::pair<float,float>>>>::destroy(
    &v28,
    v18);
  return v1;
}
// 47D464: variable 'v1' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (000000000052F1C0) ----------------------------------------------------
__int64 __usercall LaserDataLoaderTexture::TextureModifier::getAvailableOperations@<X0>(_QWORD *a1@<X8>)
{
  __int64 result; // x0

  _ReadStatusReg(TPIDR_EL0);
  result = ___Znwm(0xCu);
  a1[1] = result + 12;
  a1[2] = result + 12;
  *a1 = result;
  *result = 0x100000000LL;
  *(result + 8) = 2;
  return result;
}

//----- (00000000007B4FC0) ----------------------------------------------------
__int64 __fastcall LaserDataLoaderTexture::TextureModifier::getOperationFromText(char *a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  const char **v4; // x22
  const char *v5; // t1
  const char **v6; // x8
  bool v7; // zf
  unsigned __int64 v8; // x8

  v2 = `anonymous namespace'::operationTexts;
  v1 = qword_11F2F10;
  if ( `anonymous namespace'::operationTexts == qword_11F2F10 || !__strcmp(*`anonymous namespace'::operationTexts, a1) )
  {
    v6 = v2;
  }
  else
  {
    v4 = (v2 + 8);
    while ( v1 != v4 )
    {
      v5 = *v4++;
      if ( !__strcmp(v5, a1) )
      {
        v6 = v4 - 1;
        goto LABEL_9;
      }
    }
    v6 = v1;
  }
LABEL_9:
  v7 = v6 == v1;
  v8 = (v6 - v2) >> 3;
  if ( v7 )
    return 3;
  else
    return v8;
}
// 11F2F08: using guessed type __int64 `anonymous namespace'::operationTexts;
// 11F2F10: using guessed type __int64 qword_11F2F10;
