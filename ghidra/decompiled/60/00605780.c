
/* re-combat.md: named as code in this sentence */

void __thiscall Unit_C_CopyChannelGuids(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0xd48) = 0;
  iVar5 = *param_2;
  while (iVar5 != 0) {
    iVar5 = iVar5 + -1;
    piVar1 = (int *)(param_2[1] + iVar5 * 8);
    if ((*piVar1 != **(int **)(param_1 + 8)) || (piVar1[1] != (*(int **)(param_1 + 8))[1])) {
      uVar6 = *(uint *)(param_1 + 0xd48) + 1;
      if (*(uint *)(param_1 + 0xd44) < uVar6) {
        uVar4 = *(uint *)(param_1 + 0xd50);
        if (uVar4 == 0) {
          if (uVar6 < 0x20) {
            uVar4 = uVar6;
            for (uVar3 = *(uint *)(param_1 + 0xd48) & uVar6; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3)
            {
              uVar4 = uVar3;
            }
            if (uVar4 == 0) {
              uVar4 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0xd50) = 0x20;
            uVar4 = 0x20;
          }
        }
        if (uVar6 % uVar4 != 0) {
          uVar6 = (uVar4 - uVar6 % uVar4) + uVar6;
        }
        SMemTagK_ReallocPair8Buffer(uVar6);
      }
      piVar2 = (int *)(*(int *)(param_1 + 0xd4c) + *(int *)(param_1 + 0xd48) * 8);
      *(int *)(param_1 + 0xd48) = *(int *)(param_1 + 0xd48) + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar1;
        piVar2[1] = piVar1[1];
      }
    }
  }
  return;
}

