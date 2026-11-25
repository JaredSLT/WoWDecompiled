
uint __fastcall Camera_CollideLoadedObjects(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_184 [252];
  undefined4 local_88 [2];
  undefined4 local_80 [25];
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  byte local_5;
  
  local_5 = 0;
  if ((param_3 & 0xf0) != 0) {
    uVar2 = DAT_00ca7da4;
    local_14 = param_2;
    local_10 = param_1;
    if (((DAT_00ca7da4 & 1) != 0) || (local_c = DAT_00ca7da4, DAT_00ca7da4 == 0)) {
      local_c = 0;
    }
    while ((uVar6 = local_c, (local_c & 1) == 0 && (local_c != 0))) {
      if (((*(byte *)(local_c + 0xd) & 1) == 0) &&
         (iVar3 = Camera_SixPlaneContainsBox(local_c + 0x44), iVar3 != 0)) {
        puVar4 = local_80;
        iVar3 = 8;
        do {
          puVar4[-2] = 0;
          puVar4[-1] = 0;
          *puVar4 = 0;
          puVar4 = puVar4 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        local_18 = uVar6 + 0xd4;
        iVar3 = 8;
        puVar4 = local_88;
        do {
          puVar5 = (undefined4 *)TransformOfAPoint(local_18);
          *puVar4 = *puVar5;
          puVar4[1] = puVar5[1];
          iVar3 = iVar3 + -1;
          puVar4[2] = puVar5[2];
          puVar4 = puVar4 + 3;
        } while (iVar3 != 0);
        Collide_BuildVolumePlanes(local_88);
        if (*(int *)(local_c + 0x118) == 0) {
          CameraClip_UnlinkCollideNode();
          ArrayRelease_CallFnN(local_184,0x10,6,RetOnly_113);
          uVar6 = local_c;
        }
        else {
          DAT_00c63258 = 0;
          DAT_00c5a474 = 0;
          DAT_00c63260 = 0;
          DAT_00c7b378 = 0;
          DAT_00c63190 = 0;
          bVar1 = Collide_TestModelAabbs(local_1c,local_184,local_c,param_3);
          local_5 = local_5 | bVar1;
          Facet_AppendGlobalTriPlanes(0,0);
          if (param_4 != (uint *)0x0) {
            *param_4 = *param_4 | DAT_00c63258;
          }
          CameraClip_UnlinkCollideNode();
          uVar6 = local_c;
        }
      }
      uVar2 = *(uint *)(DAT_00ca7d9c + 4 + uVar6);
      if (((uVar2 & 1) != 0) || (local_c = uVar2, uVar2 == 0)) {
        local_c = 0;
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),local_5);
  }
  return in_EAX & 0xffffff00;
}

