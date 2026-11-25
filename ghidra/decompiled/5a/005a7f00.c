
/* re-device.md: introduced as the function */

undefined4 __thiscall
Blp_DecodeMip(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar2 = param_3;
  if (*(int *)(param_1 + 0x498) == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  iVar3 = Blp_AcceptMipIndex(param_3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x18 + iVar2 * 4) + *(int *)(param_1 + 0x498);
  if (*(int *)(param_1 + 0x58 + iVar2 * 4) == 0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\x01') {
    iVar7 = Blp_MipByteSizeAndPitch(param_2,iVar2,&param_3,param_5);
    if (iVar7 != 0) {
      iVar7 = SMem3_AllocThenZeroIfFlag8(param_3,s_E__build_buildWoW_engine_Source__0085c9d0,0x125,0);
      *param_4 = iVar7;
      uVar8 = Blp_ConvertPalette(param_2,iVar2,iVar7,iVar3);
      *(int *)(param_1 + 0x4b0) = *param_4;
      return uVar8;
    }
    return 0;
  }
  if (cVar1 == '\x02') {
    switch(param_2) {
    case 0:
    case 1:
    case 7:
      goto switchD_005a7f9e_caseD_0;
    case 2:
    case 3:
    case 4:
    case 5:
      iVar7 = Blp_MipByteSizeAndPitch(param_2,iVar2,&param_3,param_5);
      if (iVar7 != 0) {
        uVar4 = Blp_FormatClass();
        uVar5 = Blp_FormatClass();
        iVar7 = SMem3_AllocThenZeroIfFlag8(param_3,s_E__build_buildWoW_engine_Source__0085c9d0,0x137,0);
        *param_4 = iVar7;
        *(int *)(param_1 + 0x4b0) = iVar7;
        uVar8 = *param_5;
        iVar7 = *param_4;
        uVar6 = Blp_DecodeMip_ScaledSize(uVar4,iVar7,uVar8,uVar5);
        Blp_CallConvertSlot(iVar3,uVar6 >> ((byte)iVar2 & 0x1f),uVar4,iVar7,uVar8,uVar5);
        return 1;
      }
      return 0;
    default:
      return 1;
    }
  }
  if (cVar1 != '\x03') {
    return 0;
  }
switchD_005a7f9e_caseD_0:
  *param_4 = iVar3;
  return 1;
}

