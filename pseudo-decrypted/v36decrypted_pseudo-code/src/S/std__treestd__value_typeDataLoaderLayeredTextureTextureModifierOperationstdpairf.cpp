//
// Group: std__treestd__value_typeDataLoaderLayeredTextureTextureModifierOperationstdpairf
// Total functions: 2
//

//----- (0000000000A200D0) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::__find_equal<DataLoaderLayeredTexture::TextureModifier::Operation>(
        _QWORD *a1,
        __int64 *a2,
        __int64 **a3,
        __int64 **a4,
        int *a5)
{
  __int64 *v5; // x8
  int v6; // w9
  int v7; // w10
  __int64 *v8; // x10
  __int64 *v9; // x11
  __int64 *v10; // x9
  __int64 *v11; // x11
  __int64 *v12; // x10
  __int64 *v13; // x9
  int v14; // w9
  __int64 *v16; // x3
  int v17; // w8
  __int64 *v18; // x8
  __int64 v19; // x11
  __int64 v20; // x12
  __int64 *v21; // t1
  int v22; // w8
  __int64 *v23; // x8

  v5 = a1 + 1;
  if ( a1 + 1 == a2 || (v6 = *a5, v7 = *(a2 + 7), *a5 < v7) )
  {
    v8 = *a2;
    v9 = a2;
    if ( *a1 == a2 )
      goto LABEL_15;
    if ( v8 )
    {
      v10 = *a2;
      do
      {
        v9 = v10;
        v10 = v10[1];
      }
      while ( v10 );
    }
    else
    {
      v9 = a2;
      do
      {
        v13 = v9;
        v9 = v9[2];
      }
      while ( *v9 == v13 );
    }
    v14 = *a5;
    if ( *(v9 + 7) < *a5 )
    {
LABEL_15:
      if ( v8 )
      {
        *a3 = v9;
        return v9 + 1;
      }
      else
      {
        *a3 = a2;
        return a2;
      }
    }
    v12 = *v5;
    if ( *v5 )
    {
      v16 = a1 + 1;
      while ( 1 )
      {
        v17 = *(v12 + 7);
        if ( v14 >= v17 )
        {
          if ( v17 >= v14 )
            goto LABEL_42;
          v16 = v12 + 1;
          v18 = v12[1];
          if ( !v18 )
            goto LABEL_42;
        }
        else
        {
          v18 = *v12;
          if ( !*v12 )
            goto LABEL_33;
          v16 = v12;
        }
        v12 = v18;
      }
    }
LABEL_43:
    *a3 = v5;
    return a1 + 1;
  }
  if ( v7 >= v6 )
  {
    *a3 = a2;
    *a4 = a2;
    return a4;
  }
  v11 = a2[1];
  if ( v11 )
  {
    do
    {
      v12 = v11;
      v11 = *v11;
    }
    while ( v11 );
  }
  else
  {
    v19 = (a2 + 2);
    v12 = a2[2];
    if ( *v12 != a2 )
    {
      do
      {
        v20 = *v19;
        v21 = *(*v19 + 16LL);
        v19 = *v19 + 16LL;
        v12 = v21;
      }
      while ( *v21 != v20 );
    }
  }
  if ( v12 != v5 && v6 >= *(v12 + 7) )
  {
    v12 = *v5;
    if ( *v5 )
    {
      v16 = a1 + 1;
      while ( 1 )
      {
        v22 = *(v12 + 7);
        if ( v6 >= v22 )
        {
          if ( v22 >= v6 || (v16 = v12 + 1, (v23 = v12[1]) == 0) )
          {
LABEL_42:
            *a3 = v12;
            return v16;
          }
        }
        else
        {
          v23 = *v12;
          if ( !*v12 )
            goto LABEL_33;
          v16 = v12;
        }
        v12 = v23;
      }
    }
    goto LABEL_43;
  }
  if ( a2[1] )
  {
LABEL_33:
    *a3 = v12;
    return v12;
  }
  else
  {
    *a3 = a2;
    return a2 + 1;
  }
}

//----- (0000000000A6D2F0) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::__map_value_compare<DataLoaderLayeredTexture::TextureModifier::Operation,std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>,std::less<DataLoaderLayeredTexture::TextureModifier::Operation>,true>,std::allocator<std::__value_type<DataLoaderLayeredTexture::TextureModifier::Operation,std::pair<float,float>>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}
