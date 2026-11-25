
void __fastcall LCDText_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008129d8;
  if ((HGDIOBJ)param_1[0x4d] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0x4d]);
    param_1[0x4d] = 0;
  }
  LCDWidget_ResetVtable();
  return;
}

