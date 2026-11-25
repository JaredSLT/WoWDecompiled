
void __thiscall SMem3_HeapInsert(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if (param_1[1] == param_1[2]) {
    iVar1 = param_1[2] * 2;
    if (iVar1 == 0) {
      uVar3 = 0x1f - param_1[3];
      if (0xe < uVar3) {
        uVar3 = 0xe;
      }
      iVar1 = 1 << ((byte)uVar3 & 0x1f);
    }
    puVar2 = VirtualAlloc((LPVOID)0x0,iVar1 * 4,0x1000,4);
    if (puVar2 == (undefined4 *)0x0) {
      SMem3_CrashDialogAndExit(0x33a);
      return;
    }
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*param_1;
      puVar7 = puVar2;
      for (uVar3 = param_1[1] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      VirtualFree((LPVOID)*param_1,0,0x8000);
    }
    iVar4 = (iVar1 - param_1[2]) * 4;
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + iVar4;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + iVar4;
    *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + iVar4;
    *param_1 = (int)puVar2;
    param_1[2] = iVar1;
  }
  uVar3 = param_1[1];
  param_1[1] = uVar3 + 1;
  *(undefined4 *)(*param_1 + uVar3 * 4) = param_2;
  iVar1 = *(int *)(*param_1 + uVar3 * 4);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0x1f ^ uVar3 << 5;
  while ((uVar3 != 0 &&
         (uVar6 = uVar3 - 1 >> 1, *(uint *)(*param_1 + uVar3 * 4) < *(uint *)(*param_1 + uVar6 * 4))
         )) {
    SMem3_HeapSwapSlots(uVar3,uVar6);
    uVar3 = uVar6;
  }
  return;
}

