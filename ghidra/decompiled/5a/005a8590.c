
undefined4 __thiscall
Blp_DecodeMipInto(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  iVar2 = param_3;
  if (*(int *)(param_1 + 0x498) == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar3 = Blp_AcceptMipIndex(param_3);
  if (iVar3 == 0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  uVar9 = *(uint *)(param_1 + 0x58 + iVar2 * 4);
  puVar10 = (undefined4 *)(*(int *)(param_1 + 0x18 + iVar2 * 4) + *(int *)(param_1 + 0x498));
  uVar4 = 0;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      switch(param_2) {
      case 0:
      case 1:
      case 7:
        goto switchD_005a860e_caseD_0;
      case 2:
      case 3:
      case 4:
      case 5:
        param_3 = *(uint *)(param_1 + 0x10) >> ((byte)iVar2 & 0x1f);
        if (param_3 < 2) {
          param_3 = 1;
        }
        param_5 = Blp_FormatClass();
        uVar5 = Blp_FormatClass();
        uVar6 = Blp_DecodeMip_ScaledSize(uVar5);
        uVar4 = param_5;
        puVar11 = param_4;
        uVar7 = Blp_DecodeMip_ScaledSize(param_5,param_4,uVar6);
        Blp_CallConvertSlot(puVar10,uVar7,uVar4,puVar11,uVar6,uVar5);
        return 1;
      default:
        goto switchD_005a860e_caseD_6;
      }
    }
    if (cVar1 != '\x03') {
      return uVar4;
    }
switchD_005a860e_caseD_0:
    for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *param_4 = *puVar10;
      puVar10 = puVar10 + 1;
      param_4 = param_4 + 1;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)param_4 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      param_4 = (undefined4 *)((int)param_4 + 1);
    }
    return 1;
  }
  iVar3 = Blp_MipByteSizeAndPitch(param_2,iVar2,&param_3,param_5);
  puVar11 = param_4;
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = Blp_ConvertPalette(param_2,iVar2,param_4,puVar10);
  *(undefined4 **)(param_1 + 0x4b0) = puVar11;
switchD_005a860e_caseD_6:
  return uVar4;
}

