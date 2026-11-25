
void __thiscall WorldFrame_BindCModelRecord(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_2[0x37] == 0) && (param_2[0x36] == 0)) {
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0x40))(param_3);
  (**(code **)(*param_2 + 0x38))(param_1);
  (**(code **)(*param_2 + 0x3c))(*(undefined4 *)(param_1 + 0x3f4));
  if ((iVar1 == 0) || (iVar2 = Object_TestIdleFlag10(), iVar2 != 0)) goto LAB_0048173f;
  if (((*(uint *)(param_1 + 0x334) & 1) == 0) && (*(uint *)(param_1 + 0x334) != 0)) {
    piVar3 = *(int **)(param_1 + 0x334);
    if ((((uint)piVar3 & 1) == 0) && (piVar3 != (int *)0x0)) {
      piVar5 = piVar3;
      if (piVar3 == (int *)0x0) goto LAB_004816ad;
    }
    else {
      piVar3 = (int *)0x0;
LAB_004816ad:
      piVar5 = (int *)(param_1 + 0x330);
    }
    if (*piVar5 != 0) {
      piVar4 = (int *)CModelRecord_LinkByteOrOffset(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    piVar5 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar5 = (int *)(param_1 + 0x318);
    }
    if (*piVar5 != 0) {
      CModelRecord_UnlinkNode();
    }
    iVar2 = *(int *)(param_1 + 0x318);
    *piVar5 = iVar2;
    piVar5[1] = *(int *)(iVar2 + 4);
    *(int **)(iVar2 + 4) = piVar3;
    *(int **)(param_1 + 0x318) = piVar5;
  }
  else {
    piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x20,s___AUCModelRecord___0083dcd0,0xfffffffe,8);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      CModelRecord_ClearLink();
      piVar3[2] = 0;
      piVar3[3] = DAT_00b4b2cc;
      piVar3[4] = 0x3f800000;
      piVar3[6] = 0;
      piVar3[7] = 0;
    }
    CModelRecord_InsertLink(piVar3,2,0);
  }
  iVar2 = param_2[0x37];
  if (iVar2 == 0) {
    iVar2 = param_2[0x36];
  }
  piVar3[2] = iVar2;
  CModelRecord_IncRef();
  piVar5 = (int *)param_2[2];
  piVar3[6] = *piVar5;
  piVar3[7] = piVar5[1];
  piVar3[4] = param_2[0x24];
LAB_0048173f:
  if (param_2[0x37] == 0) {
    M2Model_StoreField1d8Or50(iVar1);
    return;
  }
  M2Model_StoreField1d8Or50(iVar1);
  return;
}

