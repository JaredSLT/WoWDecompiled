
void __thiscall SMem3_FreeCoalesceSpan(int param_1,uint *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2[1] & 0x1f;
  uVar3 = *param_2 >> 8;
  if (0x18 < uVar4) {
    uVar3 = (*param_2 & 0xfe) << 0x17 | uVar3;
    uVar4 = uVar3 + 0x10007 & 0xffff0000;
    *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + -8;
    *(uint *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) - uVar3;
    *(uint *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + (uVar3 - uVar4) + 8;
    VirtualFree(param_2,0,0x8000);
    *(uint *)(param_1 + 0x41c) = *(int *)(param_1 + 0x41c) - uVar4;
    *(uint *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) - uVar4;
    return;
  }
  *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + -8;
  *(uint *)(param_1 + 0x410) = *(int *)(param_1 + 0x410) - uVar3;
  *(uint *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + (uVar3 - (1 << (sbyte)uVar4)) + 8;
  do {
    if (0x17 < uVar4) {
LAB_00645f71:
      DecommitRoundedSpan_IfCountLt(param_2,uVar4,uVar3);
      DecommitSpan_IfCountLe(param_2,uVar4);
      Release16Mb_SubCounter14(param_1 + 0x40c);
      return;
    }
    pbVar1 = (byte *)XorBit_Table20c(param_2,uVar4);
    if ((uVar4 != (*(uint *)(pbVar1 + 4) & 0x1f)) || ((*pbVar1 & 1) != 0)) {
      if (uVar4 < 0x18) {
        param_2[1] = (param_2[1] ^ uVar4) & 0x1f ^ param_2[1];
        *param_2 = *param_2 & 0xfe;
        SMem3_HeapInsert(param_2,param_1 + 0x40c);
        DecommitRoundedSpan_IfCountLt(param_2,uVar4,uVar3);
        return;
      }
      goto LAB_00645f71;
    }
    SMem3_HeapRemoveIndex(pbVar1);
    param_2 = (uint *)AlignDown_Table20c(param_2,uVar4);
    uVar5 = uVar4;
    uVar2 = XorBit_Table20c(param_2,uVar4);
    DecommitSpan_IfCountLe(uVar2,uVar5);
    uVar4 = uVar4 + 1;
  } while( true );
}

