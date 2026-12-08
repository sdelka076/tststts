//
// Group: renderWorldShadows
// Total functions: 2
//

//----- (00000000003AC200) ----------------------------------------------------
__int64 __fastcall renderWorldShadows(__int64 result, char **a2, __int64 a3)
{
  __int64 *v3; // x27
  __int64 *i; // x28
  __int64 v7; // x8
  __int64 v8; // x21
  float *v9; // x23
  float *v10; // x26
  float *j; // x24
  __int64 Mesh; // x25
  __int64 DynamicMesh; // x0
  float *Uniforms; // x24
  __int64 v15; // x25
  __int64 v16; // x0
  int v17; // [xsp+10h] [xbp-60h] BYREF
  __int16 v18; // [xsp+14h] [xbp-5Ch]
  char v19; // [xsp+16h] [xbp-5Ah]
  __int64 v20; // [xsp+18h] [xbp-58h]

  v20 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = *(result + 8);
  for ( i = *(result + 16); v3 != i; ++v3 )
  {
    v7 = *v3;
    if ( *(*v3 + 91) )
    {
      v8 = *(v7 + 152);
      if ( v8 )
      {
        v9 = *(v7 + 304);
        v17 = -1;
        v18 = 0;
        v19 = 0;
        result = Scene::getMeshCount((v8 + 104));
        if ( result >= 1 )
        {
          v10 = result;
          if ( v9 )
          {
            for ( j = 0; j != v10; j = (j + 1) )
            {
              result = Scene::getMeshVisibility((v8 + 104), j);
              if ( (result & 1) != 0 )
              {
                Mesh = Scene::getMesh((v8 + 104), j);
                DynamicMesh = Sprite3D::getDynamicMesh(v8, j);
                result = RenderQueue::renderMesh(a2, Mesh, DynamicMesh, a3, v9, &v17, 0, 1, 0);
              }
              v9 += 16;
            }
          }
          else
          {
            do
            {
              result = Scene::getMeshVisibility((v8 + 104), v9);
              if ( (result & 1) != 0 )
              {
                result = Scene::getMeshAnimated((v8 + 104), v9);
                if ( (result & 1) == 0 )
                {
                  result = Sprite3D::getDynamicMesh(v8, v9);
                  if ( !result )
                  {
                    Uniforms = Sprite3D::getUniforms(v8, v9);
                    v15 = Scene::getMesh((v8 + 104), v9);
                    v16 = Sprite3D::getDynamicMesh(v8, v9);
                    result = RenderQueue::renderMesh(a2, v15, v16, a3, Uniforms, &v17, 0, 1, 0);
                  }
                }
              }
              v9 = (v9 + 1);
            }
            while ( v10 != v9 );
          }
        }
      }
    }
  }
  return result;
}

//----- (00000000006ED4EC) ----------------------------------------------------
__int64 __fastcall renderWorldShadows(__int64 result, char **a2, __int64 a3, char a4)
{
  __int64 v4; // x27
  __int64 v5; // x28
  __int64 v8; // x21
  int v9; // w23
  int i; // w24
  __int64 Mesh; // x25
  __int64 DynamicMesh; // x26
  float *Uniforms; // x0
  __int64 v14; // x21
  int v15; // w23
  int j; // w24
  __int64 v17; // x25
  __int64 v18; // x26
  float *v19; // x0
  int v20; // [xsp+10h] [xbp-60h] BYREF
  __int16 v21; // [xsp+14h] [xbp-5Ch]
  char v22; // [xsp+16h] [xbp-5Ah]
  __int64 v23; // [xsp+18h] [xbp-58h]

  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(result + 8);
  v4 = *(result + 16);
  if ( v5 != v4 )
  {
    if ( (a4 & 1) != 0 )
    {
      do
      {
        if ( *(*v5 + 91LL) )
        {
          v8 = *(*v5 + 152LL);
          if ( v8 )
          {
            v20 = -1;
            v21 = 0;
            v22 = 0;
            result = Scene::getMeshCount((v8 + 104));
            if ( result >= 1 )
            {
              v9 = result;
              for ( i = 0; i != v9; ++i )
              {
                result = Scene::getMeshVisibility((v8 + 104), i);
                if ( (result & 1) != 0 )
                {
                  result = Scene::getMeshAnimated((v8 + 104), i);
                  if ( (result & 1) == 0 )
                  {
                    result = Sprite3D::getDynamicMesh(v8, i);
                    if ( !result )
                    {
                      Mesh = Scene::getMesh((v8 + 104), i);
                      DynamicMesh = Sprite3D::getDynamicMesh(v8, i);
                      Uniforms = Sprite3D::getUniforms(v8, i);
                      result = RenderQueue::renderMesh(a2, Mesh, DynamicMesh, a3, Uniforms, &v20, 0, 1, 0);
                    }
                  }
                }
              }
            }
          }
        }
        v5 += 8;
      }
      while ( v5 != v4 );
    }
    else
    {
      do
      {
        if ( *(*v5 + 91LL) )
        {
          v14 = *(*v5 + 152LL);
          if ( v14 )
          {
            v20 = -1;
            v21 = 0;
            v22 = 0;
            result = Scene::getMeshCount((v14 + 104));
            if ( result >= 1 )
            {
              v15 = result;
              for ( j = 0; j != v15; ++j )
              {
                v17 = Scene::getMesh((v14 + 104), j);
                v18 = Sprite3D::getDynamicMesh(v14, j);
                v19 = Sprite3D::getUniforms(v14, j);
                result = RenderQueue::renderMesh(a2, v17, v18, a3, v19, &v20, 0, 1, 0);
              }
            }
          }
        }
        v5 += 8;
      }
      while ( v5 != v4 );
    }
  }
  return result;
}
