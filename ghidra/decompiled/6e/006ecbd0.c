
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
LightningObject_Create0x50(int param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,
            undefined1 param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint local_8;
  
  if (((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) && ((param_4 != 0 && (param_6 != 0))))
     && ((-1 < param_5 &&
         ((param_5 <= DAT_00c0d854 && (iVar2 = *(int *)(DAT_00c0d850 + param_5 * 4), iVar2 != 0)))))
     ) {
    TSLink_InitSelfSentinelPlus4();
    TSLink_InitSelfSentinelPlus4();
    iVar5 = thunk_ServerLink_TruncTickOrTsc();
    if (3 < param_6) {
      param_6 = 3;
    }
    param_5 = 0;
    local_8 = 0;
    if (param_6 != 0) {
      do {
        iVar6 = SMem3_AllocThenZeroIfFlag8(0x50,s___AULightningObject___00870fb0,0xfffffffe,8);
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          LightningObject_ZeroLink();
          CameraClip_ZeroSharedVec4();
          LightningObject_ZeroFourDwords();
          *(undefined4 *)(iVar6 + 0x4c) = 1;
        }
        LightningObject_LinkNode(iVar6,2,0);
        uVar1 = param_3 + 1;
        if (*(uint *)(iVar6 + 0xc) < uVar1) {
          LightningObject_GrowGuids8(uVar1 - *(uint *)(iVar6 + 0xc),1);
        }
        *(uint *)(iVar6 + 0xc) = uVar1;
        if (*(uint *)(iVar6 + 0x1c) < param_3) {
          LightningObject_Bolt_Grow16(param_3 - *(uint *)(iVar6 + 0x1c),1);
        }
        *(uint *)(iVar6 + 0x1c) = param_3;
        puVar7 = *(undefined4 **)(param_1 + 8);
        puVar3 = *(undefined4 **)(iVar6 + 0x10);
        *puVar3 = *puVar7;
        puVar3[1] = puVar7[1];
        *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x1c) * *(int *)(iVar2 + 0x14) + iVar5;
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar2 + 0x10);
        fVar4 = (float)*(int *)(iVar2 + 0x14) * _DAT_00801360;
        *(undefined1 *)(iVar6 + 0x48) = param_7;
        *(float *)(iVar6 + 0x3c) = fVar4;
        puVar7 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,1,0,0,0,0,1,0);
        uVar8 = Texture_LoadTgaOrBlp(*puVar7,1,0);
        *(undefined4 *)(iVar6 + 0x40) = uVar8;
        *(int *)(iVar6 + 0x44) = param_4;
        LightningObject_FillBoltTimes(param_1,param_2,param_3,iVar2);
        if ((*(char *)(iVar6 + 0x48) != '\0') && (LightningObject_AddRef(), param_8 != 0)) {
          *(int *)(param_8 + param_5 * 4) = iVar6;
          param_5 = param_5 + 1;
        }
      } while ((param_5 < param_9) && (local_8 = local_8 + 1, local_8 < param_6));
    }
    CStatus_Dtor_UnlinkList();
  }
  return;
}

