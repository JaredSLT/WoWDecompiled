
void __fastcall LCDBitmap_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00812b00;
  if ((HGDIOBJ)param_1[0xd] != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)param_1[0xd]);
    param_1[0xd] = 0;
  }
  LCDWidget_ResetVtable();
  return;
}

