
void __fastcall VirtualFrame_insert(uint param_1,uint param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (DAT_00ceea24 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_2);
    puVar3 = *(uint **)(DAT_00ceea1c + 8 + (DAT_00ceea24 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00ceea1c + (DAT_00ceea24 & uVar1) * 0xc) + 4)
        ) {
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_2,0x7fffffff), iVar2 == 0)) {
        if ((puVar3[7] == 0) || (param_3 != 0)) {
          (**(code **)(*param_4 + 0xc))
                    (param_4,1,s_Virtual_object_named__s_already_e_00871188,param_2);
          return;
        }
        uVar1 = puVar3[6];
        if (uVar1 != 0) {
          XMLTree_FreeNode();
          SMem3_FreeLockedAlways1(uVar1,s_delete_0082e1f8,0xffffffff,0);
        }
        goto LAB_006ee6b5;
      }
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_2);
  if (DAT_00ceea24 == 0xffffffff) {
    DAT_00ceea24 = 3;
    LuaHashA_SetBucketCount(4);
    uVar4 = 0;
    do {
      VirtualFrame_ResetLinks(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00ceea24);
  }
  uVar4 = DAT_00ceea24 & uVar1;
  iVar2 = LuaHashA_RebuildIfChainOver13(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00ceea24 & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00ceea00 + 4))(DAT_00ceea1c + uVar4 * 0xc,0,0);
  VirtualFrame_RelinkNode(puVar3,2,0);
  *puVar3 = uVar1;
  uVar1 = puVar3[5];
  if (uVar1 != param_2) {
    if (uVar1 != 0) {
      SMem3_FreeLockedAlways1(uVar1,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    uVar1 = SStr_Dup(param_2,s__________Storm_h_stpl_h_00832b00,0x8c3);
    puVar3[5] = uVar1;
  }
LAB_006ee6b5:
  puVar3[6] = param_1;
  puVar3[7] = param_3;
  VirtualFrame_UnlinkSibling();
  iVar2 = FrameXML_GetLoadContext();
  if (0 < iVar2) {
    (**(code **)(*param_4 + 0xc))(param_4,0,s____Added_virtual_frame__s_0087116c,param_2);
  }
  return;
}

