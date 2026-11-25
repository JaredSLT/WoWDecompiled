
/* re-combat.md: GetSpellModifiers is this address */

uint __fastcall GetSpellModifiers(int param_1,int param_2,int *param_3,uint *param_4)

{
  int *piVar1;
  uint uVar2;
  
  if (((*(int *)(param_1 + 0x280) == 0) || (*(int *)(param_1 + 0x280) != DAT_00cecaac)) ||
     ((*(uint *)(param_1 + 0x24) & 0x20000000) != 0)) {
    *param_3 = 0;
    *param_4 = 100;
  }
  else {
    *param_4 = 0;
    *param_3 = 0;
    piVar1 = (int *)0x0;
    param_2 = param_2 << 2;
    do {
      if ((*(uint *)(param_1 + 0x284 + ((uint)piVar1 >> 5) * 4) & 1 << ((byte)piVar1 & 0x1f)) != 0)
      {
        *param_3 = *param_3 + *(int *)((int)&DAT_00cead60 + param_2);
        *param_4 = *param_4 + *(int *)((int)&DAT_00cecb30 + param_2);
      }
      piVar1 = (int *)((int)piVar1 + 1);
      param_2 = param_2 + 0x74;
    } while (piVar1 < (int *)0x40);
    if ((*param_3 != 0) || (param_3 = piVar1, *param_4 != 0)) {
      uVar2 = *param_4 + 100;
      *param_4 = uVar2;
      uVar2 = uVar2 & ((int)uVar2 < 0) - 1;
      *param_4 = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return (uint)param_3 & 0xffffff00;
}

