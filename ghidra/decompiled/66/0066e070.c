
void __fastcall IOARC4Unit_Destroy(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0080fddc;
  SMem3_FreeLockedAlways1(param_1[0x45],s_E__build_buildWoW_Storm_Source_I_00867894,0x2c,0);
  puVar2 = param_1 + 3;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((int)param_1 + 0x10d) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *param_1 = &PTR_FUN_0080fa70;
  return;
}

