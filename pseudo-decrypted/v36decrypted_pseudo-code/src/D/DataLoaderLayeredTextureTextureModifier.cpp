//
// Group: DataLoaderLayeredTextureTextureModifier
// Total functions: 4
//

//----- (00000000001BF150) ----------------------------------------------------
long double __fastcall DataLoaderLayeredTexture::TextureModifier::getOperationRange(int a1)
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
  _BYTE v28[12]; // [xsp+0h] [xbp-80h] BYREF
  _BYTE v29[12]; // [xsp+Ch] [xbp-74h] BYREF
  _BYTE v30[12]; // [xsp+18h] [xbp-68h] BYREF
  __int64 **v31; // [xsp+28h] [xbp-58h] BYREF
  __int64 *v32; // [xsp+30h] [xbp-50h] BYREF
  __int64 v33; // [xsp+38h] [xbp-48h]
  __int64 *v34; // [xsp+40h] [xbp-40h] BYREF
  __int64 *v35; // [xsp+48h] [xbp-38h] BYREF

  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  *v29 = 1;
  *v30 = 2;
  *&v28[4] = 0x43B4000000000000LL;
  *v28 = 0;
  *&v29[4] = 0x4120000000000000LL;
  *&v30[4] = 0x4120000000000000LL;
  v32 = 0;
  v33 = 0;
  v31 = &v32;
  v3 = std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<DataLoaderLayeredTexture::TextureModifier::Operation>(
         &v31,
         &v32,
         &v35,
         &v34,
         v28);
  if ( !*v3 )
  {
    v4 = v3;
    v5 = ___Znwm(0x28u);
    v6 = *&v28[8];
    v7 = *v28;
    v8 = v35;
    *v5 = 0;
    *(v5 + 8) = 0;
    *(v5 + 36) = v6;
    *(v5 + 28) = v7;
    *(v5 + 16) = v8;
    *v4 = v5;
    if ( *v31 )
    {
      v31 = *v31;
      v9 = *v4;
    }
    else
    {
      v9 = v5;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v32, v9);
    ++v33;
  }
  v10 = std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<DataLoaderLayeredTexture::TextureModifier::Operation>(
          &v31,
          &v32,
          &v35,
          &v34,
          v29);
  if ( !*v10 )
  {
    v11 = v10;
    v12 = ___Znwm(0x28u);
    v13 = *&v29[8];
    v14 = *v29;
    v15 = v35;
    *v12 = 0;
    *(v12 + 8) = 0;
    *(v12 + 36) = v13;
    *(v12 + 28) = v14;
    *(v12 + 16) = v15;
    *v11 = v12;
    if ( *v31 )
    {
      v31 = *v31;
      v16 = *v11;
    }
    else
    {
      v16 = v12;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v32, v16);
    ++v33;
  }
  v17 = std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<DataLoaderLayeredTexture::TextureModifier::Operation>(
          &v31,
          &v32,
          &v35,
          &v34,
          v30);
  if ( *v17 )
  {
    v18 = v32;
    if ( !v32 )
    {
LABEL_26:
      v25 = &v32;
      goto LABEL_27;
    }
  }
  else
  {
    v19 = v17;
    v20 = ___Znwm(0x28u);
    v21 = *&v30[8];
    v22 = *v30;
    v23 = v35;
    *v20 = 0;
    *(v20 + 8) = 0;
    *(v20 + 36) = v21;
    *(v20 + 28) = v22;
    *(v20 + 16) = v23;
    *v19 = v20;
    if ( *v31 )
    {
      v31 = *v31;
      v24 = *v19;
    }
    else
    {
      v24 = v20;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v32, v24);
    ++v33;
    v18 = v32;
    if ( !v32 )
      goto LABEL_26;
  }
  v25 = &v32;
  v26 = v18;
  do
  {
    if ( *(v26 + 7) >= a1 )
      v25 = v26;
    v26 = v26[*(v26 + 7) < a1];
  }
  while ( v26 );
  if ( v25 == &v32 || *(v25 + 7) > a1 )
    goto LABEL_26;
LABEL_27:
  LODWORD(v1) = *(v25 + 8);
  std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::destroy(
    &v31,
    v18);
  return v1;
}
// 1BF390: variable 'v1' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;

//----- (0000000000437EB0) ----------------------------------------------------
__int64 __fastcall DataLoaderLayeredTexture::TextureModifier::getOperationFromText(char *a1)
{
  __int64 v1; // x20
  __int64 v2; // x21
  const char **v4; // x22
  const char *v5; // t1
  const char **v6; // x8
  bool v7; // zf
  unsigned __int64 v8; // x8

  v2 = `anonymous namespace'::operationTexts;
  v1 = qword_1201B80;
  if ( `anonymous namespace'::operationTexts == qword_1201B80 || !__strcmp(*`anonymous namespace'::operationTexts, a1) )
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
// 1201B78: using guessed type __int64 `anonymous namespace'::operationTexts;
// 1201B80: using guessed type __int64 qword_1201B80;

//----- (000000000043C828) ----------------------------------------------------
__int64 __usercall DataLoaderLayeredTexture::TextureModifier::getAvailableOperations@<X0>(_QWORD *a1@<X8>)
{
  __int64 result; // x0

  result = ___Znwm(0xCu);
  a1[1] = result + 12;
  a1[2] = result + 12;
  *a1 = result;
  *result = 0x100000000LL;
  *(result + 8) = 2;
  return result;
}

//----- (000000000087B490) ----------------------------------------------------
__int64 __fastcall DataLoaderLayeredTexture::TextureModifier::getTextFromOperation(int a1)
{
  return *(`anonymous namespace'::operationTexts + 8LL * a1);
}
// 1201B78: using guessed type __int64 `anonymous namespace'::operationTexts;
