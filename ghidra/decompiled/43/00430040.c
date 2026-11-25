
void OsGui_DestroyControlWindow(int *param_1)

{
  COsControlPtr_RemoveByFindIndex(param_1);
  (**(code **)(*param_1 + 4))();
  OsGuiPointer_Release();
  DestroyWindow((HWND)param_1[5]);
  (**(code **)*param_1)(1);
  return;
}

