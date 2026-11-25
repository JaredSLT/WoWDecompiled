
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Minimap_LoadDatedBlp(undefined4 param_1,int param_2,int *param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  float *pfVar8;
  float *pfVar9;
  char local_124 [260];
  int local_20;
  int local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 ***local_10;
  float local_c;
  float local_8;
  
  local_1c = param_2;
  iVar1 = Minimap_ClaimFreeDatedSlot();
  if (iVar1 != 0) {
    local_20 = iVar1;
    SStr_PrintfVaStack(local_124,0x104,PTR_s__s__03d__02d__02d_blp_0086f6ac,param_5,*param_3,param_3[1],
                 param_3[2]);
    if (DAT_00cea64c != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(local_124);
      puVar7 = *(uint **)(DAT_00cea644 + 8 + (DAT_00cea64c & uVar2) * 0xc);
      if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
        puVar7 = (uint *)0x0;
      }
      for (; (((uint)puVar7 & 1) == 0 && (puVar7 != (uint *)0x0));
          puVar7 = *(uint **)((int)puVar7 +
                             *(int *)(DAT_00cea644 + (DAT_00cea64c & uVar2) * 0xc) + 4)) {
        if ((*puVar7 == uVar2) && (iVar3 = SStr_CmpNI(puVar7[5],local_124,0x7fffffff), iVar3 == 0)
           ) {
          SStr_PrintfVaStack(local_124,0x104,s__s__s_008332ac,PTR_s_Textures_Minimap_0086f6a4,puVar7 + 6);
          goto LAB_006d9ff0;
        }
      }
    }
    HText_FormatOrError57(2,2,s_No_minimap_texture____s__0086f774,local_124);
    local_124[0] = '\0';
LAB_006d9ff0:
    if (*(int *)(iVar1 + 0x90) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
    }
    if (local_124[0] == '\0') {
      *(undefined4 *)(iVar1 + 0x90) = 0;
      *(uint *)(iVar1 + 0x94) = *(uint *)(iVar1 + 0x94) & 0xfffffffd;
    }
    else {
      local_10 = (undefined4 ***)0x0;
      local_c = 0.0;
      local_14 = 0;
      TSLink_InitSelfSentinelPlus4();
      local_10 = &local_10;
      local_c = (float)((uint)&local_10 | 1);
      local_14 = 8;
      local_8 = 0.0;
      local_18 = &PTR_FUN_007ffa10;
      puVar4 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
      uVar5 = Texture_LoadTgaOrBlp(*puVar4,0,0);
      *(undefined4 *)(iVar1 + 0x90) = uVar5;
      *(uint *)(iVar1 + 0x94) = *(uint *)(iVar1 + 0x94) | 4;
      CStatus_Dtor_UnlinkList();
    }
    iVar3 = local_20;
    *(int *)(iVar1 + 0x98) = param_3[1];
    *(int *)(iVar1 + 0x9c) = param_3[2];
    pfVar8 = (float *)(param_3 + 3);
    pfVar9 = (float *)(iVar1 + 0x70);
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    iVar6 = *param_3;
    *(int *)(local_20 + 0xa0) = iVar6;
    if (iVar6 == local_1c) {
      *(undefined4 *)(local_20 + 0x8c) = 0x7f7fffff;
      return;
    }
    C3Vector_StoreXYZ(*(float *)(iVar1 + 0x70) + *(float *)(iVar1 + 0x7c),
                 *(float *)(iVar1 + 0x80) + *(float *)(iVar1 + 0x74),
                 *(float *)(iVar1 + 0x84) + *(float *)(iVar1 + 0x78));
    C3Vector_StoreXYZ((float)local_10 * _DAT_007ffa24,local_c * _DAT_007ffa24,local_8 * _DAT_007ffa24);
    *(float *)(iVar3 + 0x8c) = local_8 - param_4;
  }
  return;
}

