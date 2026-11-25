
undefined4 * CGObject_C_AllocAndLink(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(param_2 + 0x110,s___AVCGObject_C___00836acc,0xfffffffe,param_3 | 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
    piVar4 = param_1 + 1;
  }
  else {
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar3 = puVar1 + 0x12;
    param_3 = 6;
    do {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      CGObject_C_SelfLink();
      puVar3 = puVar3 + 3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    SegmentCount_Splat3(0);
    SegmentCount_Splat3(0);
    puVar1[0x41] = 0;
    puVar1[0x42] = 0;
    puVar1[0x43] = 0;
    *puVar1 = &PTR_FUN_00803640;
    piVar4 = (int *)(*param_1 + (int)puVar1);
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)CGObject_C_LinkOffset(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)(param_1 + 1);
  piVar4[1] = param_1[2];
  puVar3 = (undefined4 *)CGObject_C_LinkOffset(*param_1);
  *puVar3 = piVar4;
  param_1[2] = (int)puVar1;
  return puVar1;
}

