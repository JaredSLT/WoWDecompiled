
undefined4 Gx_UnionRectsDrawOrWriteScrnShot(void)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  RGN_AllocUniqueIdNodeOrError57(&local_8,0);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  RGN_InsertRectByMode(local_8,&local_30,0,2);
  uVar6 = *(uint *)(*DAT_00885614 + 4);
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  while (uVar6 != 0) {
    pfVar1 = (float *)(uVar6 + 0x18);
    RGN_UnionBoundsSkipFlag(local_8,pfVar1);
    if (*pfVar1 <= *(float *)(uVar6 + 8)) {
      fVar3 = *(float *)(uVar6 + 8);
    }
    else {
      fVar3 = *pfVar1;
    }
    *pfVar1 = fVar3;
    if (*(float *)(uVar6 + 0x1c) <= *(float *)(uVar6 + 0xc)) {
      uVar10 = *(undefined4 *)(uVar6 + 0xc);
    }
    else {
      uVar10 = *(undefined4 *)(uVar6 + 0x1c);
    }
    *(undefined4 *)(uVar6 + 0x1c) = uVar10;
    if (*(float *)(uVar6 + 0x10) <= *(float *)(uVar6 + 0x20)) {
      uVar10 = *(undefined4 *)(uVar6 + 0x10);
    }
    else {
      uVar10 = *(undefined4 *)(uVar6 + 0x20);
    }
    *(undefined4 *)(uVar6 + 0x20) = uVar10;
    if (*(float *)(uVar6 + 0x14) <= *(float *)(uVar6 + 0x24)) {
      uVar10 = *(undefined4 *)(uVar6 + 0x14);
    }
    else {
      uVar10 = *(undefined4 *)(uVar6 + 0x24);
    }
    *(undefined4 *)(uVar6 + 0x24) = uVar10;
    if ((*(byte *)(uVar6 + 0x2c) & 1) == 0) {
      RGN_InsertRectByMode(local_8,(float *)(uVar6 + 8),0,4);
    }
    uVar6 = *(uint *)(**(int **)(DAT_00885610 + uVar6) + 4);
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) break;
  }
  RGN_UnlinkHashAndInvoke(local_8);
  thunk_CGxDevice_ReadViewportFloats(&local_c,&local_18,&local_1c,&local_20);
  if (((DAT_00885618 & 1) != 0) || (uVar6 = DAT_00885618, DAT_00885618 == 0)) {
    uVar6 = 0;
  }
  while ((uVar5 = uVar6, (uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar6 = *(uint *)(DAT_00885610 + 4 + uVar5);
    puVar2 = (undefined4 *)(uVar5 + 0x18);
    if ((*(float *)(uVar5 + 0x20) < *(float *)(uVar5 + 0x18) ==
         (*(float *)(uVar5 + 0x20) == *(float *)(uVar5 + 0x18))) &&
       (*(float *)(uVar5 + 0x24) < *(float *)(uVar5 + 0x1c) ==
        (*(float *)(uVar5 + 0x24) == *(float *)(uVar5 + 0x1c)))) {
      if ((*(byte *)(uVar5 + 0x2c) & 4) == 0) {
        uVar10 = *(undefined4 *)(uVar5 + 0x24);
        uVar9 = *(undefined4 *)(uVar5 + 0x1c);
        uVar8 = *(undefined4 *)(uVar5 + 0x20);
        uVar7 = *puVar2;
      }
      else {
        uVar10 = 0x3f800000;
        uVar9 = 0;
        uVar8 = 0x3f800000;
        uVar7 = 0;
      }
      CGxDevice_StoreViewportIfChangedClamped(uVar7,uVar8,uVar9,uVar10,0,0x3f800000);
      if ((*(byte *)(uVar5 + 0x2c) & 2) != 0) {
        Mat44_StoreOrthoOrError57(*puVar2,*(undefined4 *)(uVar5 + 0x20),*(undefined4 *)(uVar5 + 0x1c),
                     *(undefined4 *)(uVar5 + 0x24),0,0x43fa0000);
        CGxDevice_ForwardArgAt74();
        CGxDevice_ForwardArgAt70();
      }
      (**(code **)(uVar5 + 0x34))(puVar2,DAT_00885608);
    }
  }
  CGxDevice_StoreViewportIfChangedClamped(local_14,local_10,local_c,local_18,local_1c,local_20);
  CGxFont_SubmitCachedQuadsThisFrame();
  if (DAT_00885604 == 0) {
    if (DAT_0088560c == (code *)0x0) {
      CGxDevice_CallVfunc68();
    }
    else {
      CGxDevice_CallVfunc40();
      CGxDevice_CallVfunc68();
      WriteWoWScrnShotTga();
      (*DAT_0088560c)();
      thunk_CGxDeviceOpenGl_FreeCImVector();
      DAT_0088560c = (code *)0x0;
    }
  }
  DAT_00885608 = 0;
  iVar4 = CGxDevice_ReturnDwordF30IfDevice();
  if (iVar4 == 0) {
    Import_Sleep();
  }
  return 1;
}

