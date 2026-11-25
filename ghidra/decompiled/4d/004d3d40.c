
undefined4 SendOpcode220_ThenZeroField10_b731d0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00b731d0 != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0xffffffff;
    CDataStore_AppendU32(0x220);
    iVar1 = 0;
    local_8 = local_10;
    CDataStore_AppendU32(0);
    uVar3 = 0;
    if (DAT_00b731c0 != 0) {
      do {
        piVar2 = (int *)0x0;
        if (uVar3 < DAT_00b731b8) {
          piVar2 = *(int **)(DAT_00b7318c + uVar3 * 4);
        }
        if ((*piVar2 != 0) && (piVar2[4] != 0)) {
          CDataStore_AppendU32(*piVar2);
          CDataStore_AppendU32_SendChat(piVar2[4]);
          iVar1 = iVar1 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00b731c0);
    }
    CDataStore_WriteU32AtAbs_Plus4(local_8,iVar1);
    local_c = 0;
    TheSendFanIn();
    ZeroField0x10_Via_DAT_00b7318c_Then_DAT_00b731d0();
    if (local_14 != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,&local_14);
    }
  }
  return 0;
}

