
/* WARNING: Instruction at (ram,0x007052f9) overlaps instruction at (ram,0x007052f6)
    */

void __fastcall EVENTLISTENERNODE_AllocThenSplice(int *param_1,byte param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  char *in_EAX;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined1 *unaff_EBP;
  int iVar7;
  int *unaff_EDI;
  bool bVar8;
  int unaff_retaddr;
  
  cVar3 = (char)in_EAX;
  if (param_1 == (int *)0x0) {
    *in_EAX = *in_EAX + cVar3;
    piVar4 = (int *)(in_EAX + 1);
    *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
    pbVar1 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                               CONCAT11((char)((uint)unaff_EBX >> 8) + cVar3,
                                                        (char)unaff_EBX)) >> 8),(char)unaff_EBX) +
                     -0x367af7b3);
    *pbVar1 = *pbVar1 >> 7 | *pbVar1 << 1;
    bVar8 = ((in_EAX + -0x3f7affff)[(int)piVar4] & param_2) == 0;
  }
  else {
    *(char *)((int)param_1 + (int)in_EAX) = *(char *)((int)param_1 + (int)in_EAX) + cVar3;
    unaff_EBP = &stack0xfffffff8;
    piVar4 = (int *)SMem3_AllocThenZeroIfFlag8(param_3 + 0xc,s___AUEVENTLISTENERNODE___00872a08,0xfffffffe,
                                 param_4 | 8);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    if (unaff_retaddr == 0) {
      return;
    }
    bVar8 = piVar4 == (int *)0x0;
    unaff_EDI = param_1;
  }
  piVar5 = piVar4;
  if (bVar8) {
    piVar5 = unaff_EDI + 1;
  }
  iVar7 = *piVar5;
  if (iVar7 != 0) {
    uVar2 = piVar5[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar6 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar7 + 4)));
    }
    else {
      piVar6 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar6 = iVar7;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  piVar6 = unaff_EDI + 1;
  if (*(int *)(unaff_EBP + 8) == 1) {
    *piVar5 = (int)piVar6;
    piVar5[1] = unaff_EDI[2];
    uVar2 = unaff_EDI[2];
    iVar7 = *unaff_EDI;
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      if (iVar7 < 0) {
        iVar7 = (int)piVar6 - *(int *)(*piVar6 + 4);
      }
      *(int **)(uVar2 + iVar7) = piVar5;
      unaff_EDI[2] = (int)piVar4;
      return;
    }
    *(int **)(uVar2 & 0xfffffffe) = piVar5;
    unaff_EDI[2] = (int)piVar4;
    return;
  }
  iVar7 = *piVar6;
  *piVar5 = iVar7;
  piVar5[1] = *(int *)(iVar7 + 4);
  *(int **)(iVar7 + 4) = piVar4;
  *piVar6 = (int)piVar5;
  return;
}

