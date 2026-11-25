
void __thiscall Vec12_SetCountZeroGrown(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *param_1;
  if (param_2 != uVar1) {
    if ((uVar1 < param_2) && (uVar1 < param_2)) {
      iVar3 = uVar1 * 0xc;
      iVar4 = param_2 - uVar1;
      do {
        puVar2 = (undefined4 *)(param_1[1] + iVar3);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
        }
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *param_1 = param_2;
  }
  return;
}

