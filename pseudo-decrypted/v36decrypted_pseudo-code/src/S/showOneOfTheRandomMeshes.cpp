//
// Group: showOneOfTheRandomMeshes
// Total functions: 1
//

//----- (00000000007E0908) ----------------------------------------------------
__int64 __fastcall showOneOfTheRandomMeshes(_QWORD *a1, int a2)
{
  __int64 result; // x0
  int v5; // w21
  int v6; // w22
  int v7; // w24
  __int64 MeshGeometry; // x0
  int v9; // w22
  int v10; // w25
  __int64 v11; // x0

  result = Scene::getMeshCount(a1);
  if ( result >= 1 )
  {
    v5 = result;
    v6 = 0;
    v7 = 0;
    do
    {
      MeshGeometry = Scene::getMeshGeometry(a1, v6++);
      v7 += String::contains(MeshGeometry, "_show_one_at_random") & 1;
    }
    while ( v5 != v6 );
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = Scene::getMeshGeometry(a1, v9);
      result = String::contains(v11, "_show_one_at_random");
      if ( (result & 1) != 0 )
      {
        result = Scene::setMeshVisibility(a1, v9, (v10 + a2) % v7 == 0);
        ++v10;
      }
      ++v9;
    }
    while ( v5 != v9 );
  }
  return result;
}
// 7E0974: conditional instruction was optimized away because w21.4>=1
