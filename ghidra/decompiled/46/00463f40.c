
void __thiscall CObjectHeapList_Realloc0x6c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    do {
      CObjectHeap_FreeSlots();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = uVar7;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,uVar7 * 0x6c,s___AVCObjectHeapList___008365b8,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(uVar7 * 0x6c,s___AVCObjectHeapList___008365b8,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      param_2 = param_1[1];
      if (uVar7 < param_1[1]) {
        param_2 = uVar7;
      }
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(uVar1 + 0x10);
        do {
          puVar6 = (undefined4 *)((int)puVar4 + param_1[2] + (-0x10 - uVar1));
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            CObjectHeap_Assign0xc(puVar4[-3],puVar4[-2]);
            puVar6[3] = puVar4[-1];
            puVar6[4] = *puVar4;
            puVar6[5] = puVar4[1];
            puVar6[6] = puVar4[2];
            puVar5 = puVar4 + 3;
            puVar6 = puVar6 + 7;
            for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar6 = puVar6 + 1;
            }
          }
          uVar7 = 0;
          if (puVar4[-3] != 0) {
            do {
              IObjectAlloc_DeleteNode(0);
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)puVar4[-3]);
          }
          if (puVar4[-2] != 0) {
            SMem3_FreeLockedAlways1(puVar4[-2],s___AVCObjectHeap___008365d8,0xfffffffe,0);
          }
          puVar4 = puVar4 + 0x1b;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVCObjectHeapList___008365b8,0xfffffffe,0);
    }
  }
  return;
}

