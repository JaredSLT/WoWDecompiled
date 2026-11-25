
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDevice_ApplyFloatBlock(undefined4 *param_1,uint param_2,float param_3,float param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uStack0000000c;
  uint local_8;
  
  if (((DAT_00c2a6e4 & 1) == 0) && (DAT_00c2a6e4 != 0)) {
    local_8 = param_2;
    if (DAT_0085f3e8 <= param_2) {
      local_8 = DAT_0085f3e8;
    }
    uVar1 = (int)ROUND(param_3 / _DAT_00c2a6c4 - _DAT_0085f3dc) & 0xffffU |
            (int)ROUND(param_4 / _DAT_00c2a6c4 - _DAT_0085f3dc) << 0x10;
    uVar3 = uVar1 % 0x1fff;
    uStack0000000c = uVar3;
    if (DAT_00c2a690 != 0xffffffff) {
      puVar4 = *(uint **)(DAT_00c2a688 + (DAT_00c2a690 & uVar3) * 0xc + 8);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      while ((((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0))) {
        if ((*puVar4 == uVar3) && (puVar4[5] == uVar1)) goto LAB_005bfb26;
        iVar2 = CLightList_PtrPlusOffsetOrNext(puVar4);
        puVar4 = *(uint **)(iVar2 + 4);
      }
    }
    puVar4 = (uint *)0x0;
LAB_005bfb26:
    DAT_00c2a728 = DAT_00c2a728 + 1;
    uVar1 = 0;
    if ((((uint)DAT_00c2a718 & 1) != 0) || (piVar5 = DAT_00c2a718, DAT_00c2a718 == (int *)0x0)) {
      piVar5 = (int *)0x0;
    }
    for (; (((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0));
        piVar5 = *(int **)(DAT_00c2a710 + 4 + (int)piVar5)) {
      CGxDevice_ApplyFloatBlock_SlotLe3(*param_1,param_1[1],param_1[2],1);
      *(int *)(*piVar5 + 0x48) = DAT_00c2a728;
      *(uint *)(*piVar5 + 0x44) = uVar1;
      uVar1 = uVar1 + 1;
    }
    if (puVar4 != (uint *)0x0) {
      piVar5 = (int *)puVar4[8];
      if ((((uint)piVar5 & 1) != 0) || (piVar5 == (int *)0x0)) {
        piVar5 = (int *)0x0;
      }
      for (; ((((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0)) && (uVar1 < local_8));
          uVar1 = uVar1 + 1) {
        CGxDevice_ApplyFloatBlock_SlotLe3(*param_1,param_1[1],param_1[2],1);
        *(int *)(*piVar5 + 0x48) = DAT_00c2a728;
        *(uint *)(*piVar5 + 0x44) = uVar1;
        piVar5 = *(int **)((int)piVar5 + puVar4[6] + 4);
      }
    }
    for (; uVar1 != 4; uVar1 = uVar1 + 1) {
      CGxDevice_SetSlot4c_IndexLe3();
    }
    DAT_0085f3e4 = 0;
    _DAT_00c2a6f4 = uStack0000000c;
  }
  return;
}

