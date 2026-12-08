//
// Group: showMeshesByTransformState
// Total functions: 1
//

//----- (00000000002A7BD8) ----------------------------------------------------
__int64 __fastcall showMeshesByTransformState(_QWORD *a1, int a2)
{
  __int64 result; // x0
  int v5; // w21
  int i; // w22
  char v7; // w2
  _DWORD *MeshGeometry; // x24
  int v9; // w25

  result = Scene::getMeshCount(a1);
  if ( result >= 1 )
  {
    v5 = result;
    for ( i = 0; i != v5; ++i )
    {
      MeshGeometry = Scene::getMeshGeometry(a1, i);
      result = String::indexOf(MeshGeometry, "_transform_state_");
      if ( (result & 0x80000000) == 0 )
      {
        v9 = result + 17;
        if ( result + 17 < *MeshGeometry )
        {
          while ( String::charAt(MeshGeometry, v9) != a2 )
          {
            if ( (String::charAt(MeshGeometry, v9) == 95 || String::charAt(MeshGeometry, v9) - 48 <= 9)
              && ++v9 < *MeshGeometry )
            {
              continue;
            }
            goto LABEL_3;
          }
          v7 = 1;
        }
        else
        {
LABEL_3:
          v7 = 0;
        }
        result = Scene::setMeshVisibility(a1, i, v7);
      }
    }
  }
  return result;
}
