
void __thiscall Store_Mat44_StoreScaledRigidInverse(int param_1,float *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 local_44 [64];
  
  *(undefined4 *)(param_1 + 0x23c) = *param_3;
  *(undefined4 *)(param_1 + 0x240) = param_3[1];
  *(undefined4 *)(param_1 + 0x244) = param_3[2];
  if ((param_4 == 0) || ((*(uint *)(param_1 + 0x1ac) & 0x100) != 0)) {
    iVar5 = (param_1 + 0x1fc) - (int)param_2;
    iVar6 = 8;
    pfVar3 = param_2;
    do {
      *(float *)(iVar5 + (int)pfVar3) = *pfVar3;
      *(float *)(iVar5 + 4 + (int)pfVar3) = pfVar3[1];
      pfVar3 = pfVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    uVar1 = Mat44_StoreScaledRigidInverse(local_44,0x3f800000);
    puVar2 = (undefined4 *)TheProduct(uVar1);
    puVar4 = (undefined4 *)(param_1 + 0x1fc);
    iVar5 = 8;
    do {
      *puVar4 = *puVar2;
      puVar4[1] = puVar2[1];
      puVar4 = puVar4 + 2;
      puVar2 = puVar2 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *(float *)(param_1 + 0x264) =
       SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  return;
}

