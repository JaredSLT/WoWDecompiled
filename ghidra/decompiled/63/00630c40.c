
int Movement_C_AllocInfo70(void)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x70,s_E__build_buildWoW_WoW_Source_Obj_008642e8,0x79,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    Movement_C_ZeroInfoHeader();
    *(undefined ***)(iVar1 + 0x2c) = &PTR_FUN_007ffd84;
    *(undefined4 *)(iVar1 + 0x54) = 1;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    return iVar1;
  }
  return 0;
}

