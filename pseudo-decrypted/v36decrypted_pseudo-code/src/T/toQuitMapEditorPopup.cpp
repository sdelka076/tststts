//
// Group: toQuitMapEditorPopup
// Total functions: 1
//

//----- (00000000006FDBDC) ----------------------------------------------------
MapEditorScreen *__fastcall `non-virtual thunk to'QuitMapEditorPopup::buttonClicked(__int64 a1, __int64 a2)
{
  MapEditorScreen *result; // x0
  __int64 Instance; // x0

  if ( *(a1 + 240) != a2 )
    return (*(*(a1 - 96) + 392LL))(a1 - 96);
  result = MapEditorMode::getInstance();
  if ( result )
  {
    Instance = MapEditorMode::getInstance();
    result = MapEditorMode::getMapEditorScreen(Instance);
    if ( result )
      return MapEditorScreen::sendGoHomeMessage(result);
  }
  return result;
}
// 86F344: using guessed type _QWORD MapEditorScreen::sendGoHomeMessage(MapEditorScreen *__hidden this);
