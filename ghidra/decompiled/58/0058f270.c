
void __thiscall CGxDeviceOpenGl_BindRenderTargetFbo(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float fStack_c;
  int *local_8;
  
  iVar2 = param_3;
  local_8 = param_1;
  CGxDevice_PickViewportFromTargets(param_2,param_3,param_4);
  if (iVar2 == 0) {
    (*DAT_00c0f30c)(0x8d40,0);
    uVar5 = CGxDevice_ReturnPtr1dc();
    CGxDevice_StoreFourDwords1ec(uVar5);
    param_1[param_2 * 3 + 0xa12] = 0;
  }
  else {
    puVar6 = (uint *)(iVar2 + 0x48);
    param_1[param_2 * 3 + 0xa12] = iVar2;
    if (*puVar6 == 0) {
      glGenTextures(1,puVar6);
    }
    if (*(char *)(iVar2 + 1) != '\0') {
      CGxDeviceOpenGl_BindGlTextureCache3a88(iVar2,0xffffffff);
      glTexImage2D(*(undefined4 *)(&DAT_00809ab8 + *(int *)(iVar2 + 0x30) * 4),0,
                   *(undefined4 *)(&DAT_0080a034 + *(int *)(iVar2 + 0x34) * 4),
                   *(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),0,0x1908,0x1401,0);
      *(undefined1 *)(iVar2 + 1) = 0;
    }
    uVar1 = *puVar6;
    if (param_1[0xeac] != 0xffffffff) {
      puVar6 = *(uint **)(param_1[0xeaa] + (param_1[0xeac] & uVar1) * 0xc + 8);
      if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
        puVar6 = (uint *)0x0;
      }
      while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
        if ((*puVar6 == uVar1) && (puVar6[5] == uVar1)) goto LAB_0058f4cd;
        iVar3 = TSExplicitList_FramebufferObject_ResolveLink(puVar6);
        puVar6 = *(uint **)(iVar3 + 4);
      }
    }
    CGxDeviceOpenGl_BindGlTextureCache3a88(iVar2,0xffffffff);
    RetOnly_232(s_DeviceSetRenderTarget__Creating_F_0085ac10,*(undefined4 *)(iVar2 + 0x24),
                 *(undefined4 *)(iVar2 + 0x28));
    (*DAT_00c0f304)(1,&param_3);
    (*DAT_00c0f30c)(0x8d40,param_3);
    (*DAT_00c0f2f8)(0x8d40,0x8ce0,*(undefined4 *)(&DAT_00809ab8 + *(int *)(iVar2 + 0x30) * 4),
                    *(undefined4 *)(iVar2 + 0x48),0);
    iVar3 = (*DAT_00c0f300)(0x8d40);
    if (iVar3 != 0x8cd5) {
      RetOnly_232(s_glCheckFramebufferStatusEXT_______0085abec,iVar3);
    }
    param_4 = 0;
    if ((*(uint *)(iVar2 + 0x3c) & 0x100) != 0) {
      RetOnly_232(s_Creating_depth_buffer_0085abd4);
      (*DAT_00c0f314)(1,&param_4);
      (*DAT_00c0f31c)(0x8d41,param_4);
      (*DAT_00c0f310)(0x8d41,0x81a6,*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28));
      (*DAT_00c0f2f0)(0x8d40,0x8d00,0x8d41,param_4);
    }
    iVar3 = (*DAT_00c0f300)(0x8d40);
    if (iVar3 != 0x8cd5) {
      RetOnly_232(s_glCheckFramebufferStatusEXT_______0085abec,iVar3);
    }
    uVar1 = *(uint *)(iVar2 + 0x48);
    if (param_1[0xeac] != 0xffffffff) {
      puVar6 = *(uint **)(param_1[0xeaa] + (param_1[0xeac] & uVar1) * 0xc + 8);
      if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
        puVar6 = (uint *)0x0;
      }
      while (((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0)) &&
             ((*puVar6 != uVar1 || (puVar6[5] != uVar1))))) {
        iVar3 = TSExplicitList_FramebufferObject_ResolveLink(puVar6);
        puVar6 = *(uint **)(iVar3 + 4);
      }
    }
    uVar5 = *(undefined4 *)(iVar2 + 0x48);
    puVar4 = (undefined4 *)FramebufferObjectHash_InsertAndRelink(uVar5,0,0);
    *puVar4 = uVar5;
    puVar4[5] = uVar5;
    puVar4[6] = param_3;
    puVar4[7] = param_4;
LAB_0058f4cd:
    uVar1 = *(uint *)(iVar2 + 0x48);
    if (param_1[0xeac] != 0xffffffff) {
      puVar6 = *(uint **)(param_1[0xeaa] + (param_1[0xeac] & uVar1) * 0xc + 8);
      if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
        puVar6 = (uint *)0x0;
      }
      while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
        if ((*puVar6 == uVar1) && (puVar6[5] == uVar1)) goto LAB_0058f51f;
        iVar3 = TSExplicitList_FramebufferObject_ResolveLink(puVar6);
        puVar6 = *(uint **)(iVar3 + 4);
      }
    }
    puVar6 = (uint *)0x0;
LAB_0058f51f:
    (*DAT_00c0f30c)(0x8d40,puVar6[6]);
    fStack_c = (float)*(uint *)(iVar2 + 0x24);
    local_10 = (float)*(uint *)(iVar2 + 0x28);
    local_18 = 0;
    local_14 = 0;
    CGxDevice_StoreFourDwords1ec(&local_18);
    param_1 = local_8;
  }
  CGxDevice_StoreViewportIfChanged(param_1[0x3ce],param_1[0x3cf],param_1[0x3d0],param_1[0x3d1],param_1[0x3d2],
               param_1[0x3d3]);
  (**(code **)(*param_1 + 0x70))(param_1 + 0x3d4);
  return;
}

