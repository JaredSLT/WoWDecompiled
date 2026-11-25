
uint * __thiscall SMem3_ResizeCommittedSpan(int param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  uint uVar7;
  LPVOID pvVar8;
  
  if (param_2 != (uint *)0x0) {
    uVar2 = param_2[1] & 0x1f;
    uVar7 = *param_2 >> 8;
    if ((uVar2 < 0x19) && (param_3 < 0x19)) {
      if (param_4 < uVar7) {
        if (*(uint *)(param_1 + 8) < uVar2) {
          uVar1 = *(uint *)(param_1 + 4);
          pvVar8 = (LPVOID)((uint)((int)param_2 + param_4 + uVar1 + 8) & ~uVar1);
          pvVar6 = (LPVOID)((uint)(uVar1 + uVar7 + 8 + (int)param_2) & ~uVar1);
          if (pvVar8 < pvVar6) {
            VirtualFree(pvVar8,(int)pvVar6 - (int)pvVar8,0x4000);
            *(int *)(param_1 + 0x41c) = (int)pvVar8 + (*(int *)(param_1 + 0x41c) - (int)pvVar6);
          }
        }
        *param_2 = *param_2 & 0xff ^ param_4 << 8;
        *(uint *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) + (param_4 - uVar7);
        while (param_3 < uVar2) {
          uVar2 = uVar2 - 1;
          puVar3 = (uint *)XorBit_Table20c(param_2,uVar2);
          CommitSpan_IfCountLe(puVar3,uVar2);
          *puVar3 = 0;
          puVar3[1] = 0;
          uVar7 = *puVar3 & 0xfffffffe;
          *puVar3 = uVar7;
          puVar3[1] = (puVar3[1] ^ uVar2) & 0x1f ^ puVar3[1];
          *puVar3 = (*param_2 ^ uVar7) & 0xfe ^ uVar7;
          SMem3_HeapInsert(puVar3,param_1 + 0x40c);
        }
        param_2[1] = (param_2[1] ^ param_3) & 0x1f ^ param_2[1];
        return param_2;
      }
      uVar1 = uVar2;
      if (uVar7 < param_4) {
        for (; uVar1 < param_3; uVar1 = uVar1 + 1) {
          puVar3 = (uint *)XorBit_Table20c(param_2,uVar1);
          if (puVar3 < param_2) {
            return (uint *)0x0;
          }
          if ((puVar3[1] & 0x1f) != uVar1) {
            return (uint *)0x0;
          }
          if ((*puVar3 & 1) != 0) {
            return (uint *)0x0;
          }
        }
        for (; uVar2 < param_3; uVar2 = uVar2 + 1) {
          uVar4 = XorBit_Table20c(param_2,uVar2);
          SMem3_HeapRemoveIndex(uVar4);
          DecommitSpan_IfCountLe(uVar4,uVar2);
        }
        param_2[1] = (param_2[1] ^ param_3) & 0x1f ^ param_2[1];
        if (*(uint *)(param_1 + 8) < param_3) {
          uVar2 = *(uint *)(param_1 + 4);
          pvVar6 = (LPVOID)((uint)(uVar7 + uVar2 + 8 + (int)param_2) & ~uVar2);
          pvVar8 = (LPVOID)((uint)((int)param_2 + param_4 + uVar2 + 8) & ~uVar2);
          if (pvVar6 < pvVar8) {
            pvVar5 = VirtualAlloc(pvVar6,(int)pvVar8 - (int)pvVar6,0x1000,4);
            if (pvVar5 == (LPVOID)0x0) {
              return (uint *)0x0;
            }
            *(int *)(param_1 + 0x41c) = (int)pvVar8 + (*(int *)(param_1 + 0x41c) - (int)pvVar6);
          }
        }
        *param_2 = *param_2 & 0xff ^ param_4 << 8;
        *(uint *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) + (param_4 - uVar7);
      }
      return param_2;
    }
  }
  return (uint *)0x0;
}

