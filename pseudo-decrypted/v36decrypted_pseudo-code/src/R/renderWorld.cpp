//
// Group: renderWorld
// Total functions: 2
//

//----- (0000000000316B60) ----------------------------------------------------
__int64 __fastcall renderWorld(__int64 result, char **a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 v4; // x10
  __int64 v5; // x19
  __int64 v8; // x22
  unsigned int v9; // w10
  unsigned int v10; // w9
  unsigned int v11; // w8
  int v12; // w24
  int i; // w25
  __int64 Mesh; // x26
  __int64 DynamicMesh; // x27
  float *Uniforms; // x28
  __int64 MeshMaterials; // x0
  __int64 v18; // [xsp+10h] [xbp-70h]
  unsigned __int8 v20[8]; // [xsp+20h] [xbp-60h] BYREF
  __int64 v21; // [xsp+28h] [xbp-58h]

  v21 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(result + 8);
  v4 = *(result + 16);
  if ( v5 != v4 )
  {
    v18 = *(result + 16);
    do
    {
      if ( *(*v5 + 90LL) )
      {
        v8 = *(*v5 + 152LL);
        if ( *(v8 + 8) )
        {
          v20[0] = *a4 * *(v8 + 9) / 0xFF;
          v20[1] = a4[1] * *(v8 + 10) / 0xFF;
          v20[2] = a4[2] * *(v8 + 11) / 0xFF;
          v20[3] = a4[3] * *(v8 + 12) / 0xFF;
          v9 = a4[4] + *(v8 + 13);
          v10 = a4[5] + *(v8 + 14);
          v11 = a4[6] + *(v8 + 15);
          if ( v10 + v9 + v11 )
          {
            if ( v9 >= 0xFF )
              LOBYTE(v9) = -1;
            if ( v10 >= 0xFF )
              LOBYTE(v10) = -1;
            if ( v11 >= 0xFF )
              LOBYTE(v11) = -1;
          }
          v20[4] = v9;
          v20[5] = v10;
          v20[6] = v11;
          result = Scene::getMeshCount((v8 + 104));
          if ( result >= 1 )
          {
            v12 = result;
            for ( i = 0; i != v12; ++i )
            {
              result = Scene::getMeshVisibility((v8 + 104), i);
              if ( (result & 1) != 0 )
              {
                Mesh = Scene::getMesh((v8 + 104), i);
                DynamicMesh = Sprite3D::getDynamicMesh(v8, i);
                Uniforms = Sprite3D::getUniforms(v8, i);
                MeshMaterials = Scene::getMeshMaterials((v8 + 104), i);
                result = RenderQueue::renderMesh(a2, Mesh, DynamicMesh, a3, Uniforms, v20, MeshMaterials, 1, 0);
              }
            }
          }
          v4 = v18;
        }
      }
      v5 += 8;
    }
    while ( v5 != v4 );
  }
  return result;
}

//----- (000000000075C904) ----------------------------------------------------
__int64 __fastcall renderWorld(__int64 result, char **a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 *v4; // x9
  __int64 *v5; // x19
  char v7; // w20
  __int64 v8; // x15
  char v9; // w8
  __int64 v10; // x22
  unsigned int v11; // w10
  unsigned int v12; // w9
  unsigned int v13; // w8
  int v14; // w24
  int v15; // w25
  __int64 Mesh; // x26
  __int64 DynamicMesh; // x27
  float *Uniforms; // x28
  __int64 MeshMaterials; // x0
  __int64 *v20; // [xsp+10h] [xbp-80h]
  __int64 v22; // [xsp+20h] [xbp-70h]
  unsigned __int8 v24[8]; // [xsp+30h] [xbp-60h] BYREF
  __int64 v25; // [xsp+38h] [xbp-58h]

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *(result + 8);
  v4 = *(result + 16);
  if ( v5 != v4 )
  {
    v20 = *(result + 16);
    do
    {
      v8 = *v5;
      v9 = *(*v5 + 90);
      if ( v9 )
      {
        v10 = *(v8 + 152);
        if ( *(v10 + 8) )
        {
          v22 = *v5;
          v24[0] = *a4 * *(v10 + 9) / 0xFF;
          v24[1] = a4[1] * *(v10 + 10) / 0xFF;
          v24[2] = a4[2] * *(v10 + 11) / 0xFF;
          v24[3] = a4[3] * *(v10 + 12) / 0xFF;
          v11 = a4[4] + *(v10 + 13);
          v12 = a4[5] + *(v10 + 14);
          v13 = a4[6] + *(v10 + 15);
          if ( v12 + v11 + v13 )
          {
            if ( v11 >= 0xFF )
              LOBYTE(v11) = -1;
            if ( v12 >= 0xFF )
              LOBYTE(v12) = -1;
            if ( v13 >= 0xFF )
              LOBYTE(v13) = -1;
          }
          v24[4] = v11;
          v24[5] = v12;
          v24[6] = v13;
          result = Scene::getMeshCount((v10 + 104));
          if ( result < 1 )
          {
            v7 = 0;
          }
          else
          {
            v14 = result;
            v15 = 0;
            v7 = 0;
            do
            {
              result = Scene::getMeshVisibility((v10 + 104), v15);
              if ( (result & 1) != 0 )
              {
                Mesh = Scene::getMesh((v10 + 104), v15);
                DynamicMesh = Sprite3D::getDynamicMesh(v10, v15);
                Uniforms = Sprite3D::getUniforms(v10, v15);
                MeshMaterials = Scene::getMeshMaterials((v10 + 104), v15);
                result = RenderQueue::renderMesh(a2, Mesh, DynamicMesh, a3, Uniforms, v24, MeshMaterials, 1, 0);
                v7 = (v7 | result) & 1;
              }
              ++v15;
            }
            while ( v14 != v15 );
          }
          v4 = v20;
          v8 = v22;
        }
        else
        {
          v7 = 0;
        }
        v9 = v7;
      }
      ++v5;
      *(v8 + 312) = v9;
    }
    while ( v5 != v4 );
  }
  return result;
}
// 75C960: masking with 0x1 was optimized away because w20.1 <= 0x1
