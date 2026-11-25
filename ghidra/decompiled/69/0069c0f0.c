
char __fastcall
MapObjChain_RayPickOrM2Mesh(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,float *param_5,
            undefined2 *param_6,int *param_7,uint *param_8)

{
  uint uVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  local_18 = (uint)param_3 & 0xf0000f;
  local_14 = param_2;
  local_10 = param_1;
  if (local_18 != 0) {
    WorldFrame_RayPickGuid_SetFlag300();
  }
  cVar3 = '\0';
  local_5 = '\0';
  if (((DAT_00ca7da4 & 1) == 0) && (DAT_00ca7da4 != 0)) {
    local_c = DAT_00ca7da4;
  }
  else {
    local_c = 0;
  }
  while ((uVar7 = local_c, (local_c & 1) == 0 && (local_c != 0))) {
    if (((*(byte *)(local_c + 0xd) & 1) == 0) &&
       ((iVar5 = *(int *)(local_c + 0x118), iVar5 != 0 &&
        (iVar4 = ReturnOneOnlyIfStartInsideAabb(param_2), cVar3 = local_5, iVar4 != 0)))) {
      TransformOfAPoint(uVar7 + 0xd4);
      TransformOfAPoint(uVar7 + 0xd4);
      cVar3 = MapObj_InsideAabbIf1d4(local_30,local_24);
      if ((cVar3 != '\0') &&
         (cVar3 = MapObj_RaySlots168If1d4(uVar7,local_30,local_24,param_3,param_4,param_5,param_6,0),
         cVar3 != '\0')) {
        local_5 = '\x01';
        if (param_7 != (int *)0x0) {
          *param_7 = iVar5;
        }
        if (param_8 != (uint *)0x0) {
          *param_8 = uVar7;
        }
      }
      uVar1 = (uint)param_3;
      uVar6 = *(uint *)(uVar7 + 0x138);
      if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
        uVar6 = 0;
      }
      for (; (uVar7 = local_c, param_2 = local_14, cVar3 = local_5, (uVar6 & 1) == 0 && (uVar6 != 0)
             ); uVar6 = *(uint *)(*(int *)(local_c + 0x130) + uVar6 + 4)) {
        iVar5 = ReturnOneOnlyIfStartInsideAabb(local_14);
        if (iVar5 != 0) {
          if (local_18 != 0) {
            DllHead_RelinkFlaggedIfStampDiffers();
          }
          if ((uVar1 & 0xf00000) != 0) {
            DllHead_CallbackThenRelinkIfHit();
          }
        }
      }
    }
    local_c = *(uint *)(DAT_00ca7d9c + 4 + uVar7);
    if (((local_c & 1) != 0) || (local_c == 0)) {
      local_c = 0;
    }
  }
  if (local_18 != 0) {
    TransformOfAPoint(&DAT_00c7cd30);
    TransformOfAPoint(&DAT_00c7cd30);
    pfVar2 = param_5;
    param_3 = *param_5;
    M2Scene_RaycastMesh(local_24,local_30,&param_3,0);
    cVar3 = local_5;
    if (param_3 < *pfVar2) {
      *pfVar2 = param_3;
      if (param_6 != (undefined2 *)0x0) {
        *param_6 = 0xffff;
      }
      return '\x01';
    }
  }
  if ((cVar3 == '\0') && (param_6 != (undefined2 *)0x0)) {
    *param_6 = 0xffff;
  }
  return cVar3;
}

