
void __fastcall ResetStride1cByModeFlag(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3);
      switch(param_2) {
      case 1:
        uVar2 = (uint)~puVar1[6] >> 1 & 1;
        break;
      default:
        goto switchD_0065c54a_caseD_2;
      case 3:
        uVar2 = puVar1[6] & 2;
        break;
      case 4:
        uVar2 = puVar1[6] & 3;
        break;
      case 5:
        uVar2 = puVar1[6] & 1;
      }
      if (uVar2 != 0) {
        *puVar1 = 0x7f7fffff;
        puVar1[1] = 0x7f7fffff;
        puVar1[2] = 0x7f7fffff;
        puVar1[3] = 0x7f7fffff;
        puVar1[4] = 0;
        puVar1[5] = 0xffffffff;
        puVar1[6] = 0;
      }
switchD_0065c54a_caseD_2:
      puVar1[6] = 0;
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (uVar4 < *(uint *)(param_1 + 4));
  }
  return;
}

