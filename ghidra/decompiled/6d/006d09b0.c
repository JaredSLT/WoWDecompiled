
void __thiscall SkyCloud_ResetGridAllocTexB8(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[0x2d] != 0) {
    CGxDevice_VtableBcIfPtr();
    param_1[0x2d] = 0;
    SMem3_FreeField8TagE();
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    CImVector_FreeData();
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    SMem3_FreeField8TagM();
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    SMem3_FreeField8TagM();
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    C2Vector_FreeStorage();
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
  }
  param_1[4] = param_2;
  param_1[7] = *(undefined4 *)(&DAT_00811548 + param_2 * 4);
  if (param_3 == 0) {
    param_1[5] = 0x20;
  }
  else {
    param_1[5] = param_3;
  }
  iVar3 = param_1[7];
  uVar1 = iVar3 * iVar3;
  param_1[9] = iVar3 + -1;
  param_1[8] = *(undefined4 *)(&DAT_0081155c + param_2 * 4);
  if (uVar1 - param_1[0xd] != 0) {
    if (uVar1 == 0) {
      CImVector_SkyCloud_ScalarDtor(0);
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
    }
    else {
      CImVector_ResizeStorage(uVar1);
      for (uVar4 = param_1[0xd]; uVar4 < uVar1; uVar4 = uVar4 + 1) {
        puVar2 = (undefined4 *)(param_1[0xe] + uVar4 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
        }
      }
      param_1[0xd] = uVar1;
    }
  }
  puVar2 = (undefined4 *)param_1[0xe];
  for (uVar1 = param_1[0xd] & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar2 = 0xff;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  iVar3 = param_1[7] * param_1[7];
  if (iVar3 - param_1[0x10] != 0) {
    if (iVar3 == 0) {
      SkyCloudGrid_ScalarDtor_E(0);
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
    }
    else {
      ByteBuf_ReallocTagE(iVar3);
      param_1[0x10] = iVar3;
    }
  }
  iVar3 = param_1[7] * param_1[7];
  if (iVar3 - param_1[0x13] != 0) {
    if (iVar3 == 0) {
      SkyCloudGrid_ScalarDtor_M(0);
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
    }
    else {
      DwordPtr_Realloc4x_TagM_CopyOnMiss(iVar3);
      param_1[0x13] = iVar3;
    }
  }
  iVar3 = param_1[7];
  if (iVar3 != param_1[0x16]) {
    if (iVar3 == 0) {
      SkyCloudGrid_ScalarDtor_M(0);
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
    }
    else {
      DwordPtr_Realloc4x_TagM_CopyOnMiss(iVar3);
      param_1[0x16] = iVar3;
    }
  }
  puVar2 = (undefined4 *)param_1[0x17];
  for (uVar1 = param_1[0x16] & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  uVar1 = param_1[7] * param_1[7];
  if (uVar1 - param_1[0x19] != 0) {
    if (uVar1 == 0) {
      C2Vector_SkyCloud_ScalarDtor(0);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
    }
    else {
      C2Vector_SetCapacity(uVar1);
      for (uVar4 = param_1[0x19]; uVar4 < uVar1; uVar4 = uVar4 + 1) {
        puVar2 = (undefined4 *)(param_1[0x1a] + uVar4 * 8);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
        }
      }
      param_1[0x19] = uVar1;
    }
  }
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(1,*puVar2,param_1[0xe],Param7_StoreParam2Times4_IfArg1,param_1 + 0x2d);
  param_1[6] = 0;
  *param_1 = 0;
  return;
}

