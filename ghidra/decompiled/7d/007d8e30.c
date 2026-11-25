
void __fastcall FontFace_ReleaseAllTables(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x210);
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x6c) != (code *)0x0) {
      (**(code **)(iVar1 + 0x6c))();
    }
    if (*(code **)(iVar1 + 100) != (code *)0x0) {
      (**(code **)(iVar1 + 100))();
    }
  }
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x8c) = 0;
  FT_Mem_FreeAndClear();
  *(undefined2 *)(param_1 + 0x98) = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) &&
     (local_8 = 0, 0 < *(int *)(param_1 + 0x1f0))) {
    do {
      (**(code **)(iVar1 + 0x74))();
      local_8 = local_8 + 1;
    } while ((int)(local_8 & 0xffff) < *(int *)(param_1 + 0x1f0));
  }
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  if (*(char *)(param_1 + 0x128) != '\0') {
    FT_Mem_FreeAndClear();
    FT_Mem_FreeAndClear();
    *(undefined1 *)(param_1 + 0x128) = 0;
  }
  FT_Mem_FreeAndClear();
  *(undefined2 *)(param_1 + 0x222) = 0;
  (**(code **)(iVar1 + 0x3c))();
  (**(code **)(iVar1 + 0x44))();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    FT_Mem_FreeAndClear();
  }
  *(undefined4 *)(param_1 + 0x210) = 0;
  return;
}

