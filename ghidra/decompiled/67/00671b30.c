
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_CopyOrProductViewMat(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_84 [64];
  undefined4 local_44 [16];
  
  _DAT_00c7bcd4 = param_1;
  if (param_2 == 0 && param_3 == 0) {
    puVar2 = (undefined4 *)(DAT_00c7b298 + 0x9c);
    iVar1 = -(int)puVar2;
    iVar4 = 8;
    do {
      *(undefined4 *)((int)&DAT_00c7cd30 + iVar1 + (int)puVar2) = *puVar2;
      *(undefined4 *)((int)&DAT_00c7cd34 + iVar1 + (int)puVar2) = puVar2[1];
      puVar2 = puVar2 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    local_44[0] = 0x3f800000;
    local_44[1] = 0;
    local_44[2] = 0;
    local_44[3] = 0;
    local_44[4] = 0;
    local_44[5] = 0x3f800000;
    local_44[6] = 0;
    local_44[7] = 0;
    local_44[8] = 0;
    local_44[9] = 0;
    local_44[10] = 0x3f800000;
    local_44[0xb] = 0;
    local_44[0xc] = 0;
    local_44[0xd] = 0;
    local_44[0xe] = 0;
    local_44[0xf] = 0x3f800000;
    Movement_C_MatrixAtObject(param_2,param_3);
    if (DAT_00c7b608 == 0 && _DAT_00c7b60c == 0) {
      puVar2 = (undefined4 *)(DAT_00c7b298 + 0x9c);
      iVar1 = -(int)puVar2;
      iVar4 = 8;
      do {
        *(undefined4 *)((int)&DAT_00c7cd30 + iVar1 + (int)puVar2) = *puVar2;
        *(undefined4 *)((int)&DAT_00c7cd34 + iVar1 + (int)puVar2) = puVar2[1];
        puVar2 = puVar2 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      Mat44_StoreRigidInverse(local_84);
      iVar1 = DAT_00c7b298 + 0x9c;
      TheProduct(&DAT_00c7cf78);
      puVar2 = (undefined4 *)TheProduct(iVar1);
      puVar3 = &DAT_00c7cd30;
      iVar1 = 8;
      do {
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar3 = puVar3 + 2;
        puVar2 = puVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    puVar2 = local_44;
    puVar3 = &DAT_00c7cf78;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  _DAT_00c7b60c = param_3;
  DAT_00c7b608 = param_2;
  return;
}

