
uint * __thiscall SMem3_AllocSizeClassOrVirtual(int param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 < 0x19) {
    puVar1 = (uint *)DerefFirstIfSecond();
    if (puVar1 == (uint *)0x0) {
      if (param_2 < 0x18) {
        puVar1 = (uint *)SMem3_AllocSizeClassOrVirtual(param_2 + 1,param_3,0);
        if (puVar1 == (uint *)0x0) {
          return (uint *)0x0;
        }
        puVar1[1] = (puVar1[1] ^ param_2) & 0x1f ^ puVar1[1];
        *puVar1 = (*puVar1 & 0xfe | 1) ^ param_3 << 8;
        puVar2 = (uint *)XorBit_Table20c(puVar1,param_2);
        iVar4 = CommitSpan_IfCountLe(puVar2,param_2);
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        *puVar2 = 0;
        puVar2[1] = 0;
        uVar6 = *puVar2 & 0xfffffffe;
        *puVar2 = uVar6;
        puVar2[1] = (puVar2[1] ^ param_2) & 0x1f ^ puVar2[1];
        *puVar2 = (*puVar1 ^ uVar6) & 0xfe ^ uVar6;
        SMem3_HeapInsert(puVar2,param_1 + 0x40c);
      }
      else {
        uVar6 = 0;
        piVar3 = (int *)(param_1 + 0x20c);
        do {
          if (*piVar3 == 0) break;
          uVar6 = uVar6 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar6 < 0x80);
        if (uVar6 == 0x80) {
          return (uint *)0x0;
        }
        iVar4 = Reserve16Mb_AddCounter14(param_1 + 0x40c);
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        puVar1 = *(uint **)(param_1 + 0x20c + uVar6 * 4);
        iVar4 = CommitSpan_IfCountLe(puVar1,param_2);
        if (iVar4 == 0) {
          return (uint *)0x0;
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[1] = (puVar1[1] ^ param_2) & 0x1f ^ puVar1[1];
        *puVar1 = (uVar6 & 0x7f) << 1 ^ 1 ^ param_3 << 8;
      }
    }
    else {
      SMem3_HeapRemoveIndex(puVar1);
      *puVar1 = (*puVar1 & 0xfe | 1) ^ param_3 << 8;
    }
    if (param_4 != 0) {
      iVar4 = CommitRoundedSpan_IfCountLt(puVar1,param_2,param_3);
      if (iVar4 != 0) {
        *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + 8;
        *(uint *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) + param_3;
        *(uint *)(param_1 + 0x414) =
             *(int *)(param_1 + 0x414) + ((1 << ((byte)param_2 & 0x1f)) - param_3) + -8;
        return puVar1;
      }
      return (uint *)0x0;
    }
  }
  else {
    uVar6 = param_3 + 0x10007 & 0xffff0000;
    puVar1 = VirtualAlloc((LPVOID)0x0,uVar6,*(uint *)(param_1 + 0x428) | 0x1000,4);
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[1] = (puVar1[1] ^ param_2) & 0x1f ^ puVar1[1];
    uVar5 = (*puVar1 & 0xfe | 1) ^ param_3 << 8;
    *puVar1 = (param_3 >> 0x17 ^ uVar5) & 0xfe ^ uVar5;
    *(uint *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) + param_3;
    *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + 8;
    *(uint *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + (uVar6 - param_3) + -8;
    *(uint *)(param_1 + 0x41c) = *(int *)(param_1 + 0x41c) + uVar6;
    *(uint *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + uVar6;
  }
  return puVar1;
}

