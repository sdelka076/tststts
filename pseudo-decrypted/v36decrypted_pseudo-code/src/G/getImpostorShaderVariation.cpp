//
// Group: getImpostorShaderVariation
// Total functions: 1
//

//----- (0000000000766948) ----------------------------------------------------
void *__fastcall getImpostorShaderVariation(_QWORD *a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  const char *v7; // x22
  _QWORD *v10; // x23
  int v11; // w24
  __int64 Mesh; // x0
  __int64 v13; // x25
  int v14; // w26

  *a5 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v7 = "_mask.vsh";
  }
  else if ( *(GameMain::getInstance() + 576) < 2 )
  {
    v7 = ".vsh";
  }
  else
  {
    v7 = "_mask.vsh";
    if ( !*a5 )
    {
      v10 = (*(a3 + 152) + 104LL);
      if ( Scene::getMeshCount(v10) >= 1 )
      {
        v11 = 0;
        do
        {
          Mesh = Scene::getMesh(v10, v11);
          if ( *(Mesh + 552) >= 1 )
          {
            v13 = Mesh;
            v14 = 0;
            while ( (*(Scene::getMeshMaterial(v10, v11, v14) + 328) & 0x20) == 0 )
            {
              if ( ++v14 >= *(v13 + 552) )
                goto LABEL_8;
            }
            *a5 = 1;
          }
LABEL_8:
          ++v11;
        }
        while ( v11 < Scene::getMeshCount(v10) );
      }
      if ( !*a5 )
        v7 = "_opaque.vsh";
    }
  }
  return operator+(a2, v7, a1);
}
