
/* re-sim.md: introduced as the function */

void __fastcall M2Model_PropagateBoneMatrix(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x40) != *(int *)(*(int *)(param_1 + 0x2c) + 0x10)) {
    if (*(int *)(param_1 + 0x1cc) == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_1c = 0x3f800000;
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      M2Model_AnimKernel(*(int *)(param_1 + 0x2c) + 0x9c,&local_1c,&local_10,0x3f800000);
    }
    else {
      M2Model_PropagateBoneMatrix();
    }
    iVar2 = *(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x40) != *(int *)(iVar2 + 0x10)) {
      iVar1 = *(int *)(param_1 + 0x1cc);
      if ((iVar1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
        if ((*(int *)(iVar1 + 0x10) == 0) ||
           ((*(int *)(iVar1 + 0x40) != *(int *)(iVar2 + 0x10) ||
            (*(int *)(param_1 + 0x1d4) == 0xffff)))) {
          M2Model_AnimKernel(iVar1 + 0xfc,iVar1 + 0x1a0,iVar1 + 0x1ac,*(undefined4 *)(iVar1 + 0x19c));
        }
        else {
          iVar2 = *(int *)(param_1 + 0x1d4) * 0x30 +
                  *(int *)(*(int *)(*(int *)(iVar1 + 0x30) + 0x130) + 0x108);
          pfVar6 = (float *)((uint)*(ushort *)(iVar2 + 4) * 0x40 + *(int *)(iVar1 + 0x94));
          pfVar7 = local_5c;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pfVar7 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar7 = pfVar7 + 1;
          }
          local_2c = local_5c[0] * *(float *)(iVar2 + 8) +
                     local_4c * *(float *)(iVar2 + 0xc) + local_3c * *(float *)(iVar2 + 0x10) +
                     local_2c;
          local_28 = local_5c[1] * *(float *)(iVar2 + 8) +
                     local_48 * *(float *)(iVar2 + 0xc) + local_38 * *(float *)(iVar2 + 0x10) +
                     local_28;
          local_24 = local_5c[2] * *(float *)(iVar2 + 8) +
                     local_44 * *(float *)(iVar2 + 0xc) + local_34 * *(float *)(iVar2 + 0x10) +
                     local_24;
          M2Model_AnimKernel(local_5c,iVar1 + 0x1a0,iVar1 + 0x1ac,*(undefined4 *)(iVar1 + 0x19c));
        }
        iVar2 = *(int *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x40) == *(int *)(iVar2 + 0x10)) {
          return;
        }
      }
      if (*(int *)(param_1 + 0x1cc) != 0) {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1cc) + 0xfc);
        puVar3 = (undefined4 *)(param_1 + 0xfc);
        iVar2 = 8;
        do {
          *puVar3 = *puVar5;
          puVar3[1] = puVar5[1];
          puVar3 = puVar3 + 2;
          puVar5 = puVar5 + 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return;
      }
      puVar3 = (undefined4 *)TheProduct(iVar2 + 0x9c);
      puVar5 = (undefined4 *)(param_1 + 0xfc);
      iVar2 = 8;
      do {
        *puVar5 = *puVar3;
        puVar5[1] = puVar3[1];
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}

