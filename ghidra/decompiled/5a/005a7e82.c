
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall
in_SErr_SetCachedError_Blp_AcceptMipIndex_Blp_MipByteSizeAndPitch_SMem3_AllocThe(int *param_1,undefined2 param_2,char param_3,undefined4 param_4,undefined4 param_5,
            uint param_6)

{
  int iVar1;
  char cVar2;
  char *in_EAX;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 unaff_EBX;
  int iVar8;
  int unaff_EBP;
  char in_SF;
  char in_OF;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (in_OF == in_SF) {
    *(char *)((int)param_1 + 0x7e) = *(char *)((int)param_1 + 0x7e) + (char)((uint)unaff_EBX >> 8);
    cVar2 = (char)in_EAX;
    *in_EAX = *in_EAX + cVar2;
    *(char *)param_1 = (char)*param_1 + cVar2;
    *(char *)param_1 = (char)*param_1 + cVar2;
    *param_1 = (int)(in_EAX + *param_1);
    *(char *)param_1 = (char)*param_1 + cVar2;
    *param_1 = (int)(in_EAX + *param_1);
    *param_1 = (int)(in_EAX + *param_1);
    *param_1 = (int)(in_EAX + *param_1);
    in_EAX[0x55909090] = in_EAX[0x55909090] + param_3;
    if (param_6 < 9) {
      *(char *)((int)param_1 + 0xd) = (char)param_6;
      return 1;
    }
    return 0;
  }
  in(param_2);
  if (param_1[0x126] == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar1 = *(int *)(unaff_EBP + 0xc);
  param_1[300] = 0;
  iVar3 = Blp_AcceptMipIndex(iVar1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = param_1[iVar1 + 0x16];
  iVar8 = param_1[iVar1 + 6] + param_1[0x126];
  *(int *)(unaff_EBP + -4) = iVar8;
  if (iVar3 == 0) {
    return 0;
  }
  cVar2 = (char)param_1[3];
  if (cVar2 == '\x01') {
    iVar3 = Blp_MipByteSizeAndPitch(*(undefined4 *)(unaff_EBP + 8),iVar1,unaff_EBP + 0xc,
                         *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar3 != 0) {
      uVar6 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(unaff_EBP + 0xc),
                           s_E__build_buildWoW_engine_Source__0085c9d0,0x125,0);
      **(undefined4 **)(unaff_EBP + 0x10) = uVar6;
      uVar6 = Blp_ConvertPalette(*(undefined4 *)(unaff_EBP + 8),iVar1,uVar6,iVar8);
      param_1[300] = **(int **)(unaff_EBP + 0x10);
      return uVar6;
    }
    return 0;
  }
  if (cVar2 == '\x02') {
    switch(*(undefined4 *)(unaff_EBP + 8)) {
    case 0:
    case 1:
    case 7:
      goto switchD_005a7f9e_caseD_0;
    case 2:
    case 3:
    case 4:
    case 5:
      iVar3 = Blp_MipByteSizeAndPitch(*(undefined4 *)(unaff_EBP + 8),iVar1,unaff_EBP + 0xc,
                           *(undefined4 *)(unaff_EBP + 0x14));
      if (iVar3 != 0) {
        uVar4 = Blp_FormatClass();
        uVar6 = Blp_FormatClass();
        *(undefined4 *)(unaff_EBP + 8) = uVar6;
        iVar3 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(unaff_EBP + 0xc),
                             s_E__build_buildWoW_engine_Source__0085c9d0,0x137,0);
        **(int **)(unaff_EBP + 0x10) = iVar3;
        param_1[300] = iVar3;
        bVar7 = (byte)iVar1;
        *(uint *)(unaff_EBP + -0xc) = (uint)param_1[4] >> (bVar7 & 0x1f);
        uVar6 = *(undefined4 *)(unaff_EBP + 8);
        *(uint *)(unaff_EBP + -8) = (uint)param_1[5] >> (bVar7 & 0x1f);
        uVar10 = **(undefined4 **)(unaff_EBP + 0x14);
        uVar9 = **(undefined4 **)(unaff_EBP + 0x10);
        uVar5 = Blp_DecodeMip_ScaledSize(uVar4,uVar9,uVar10,uVar6);
        Blp_CallConvertSlot(*(undefined4 *)(unaff_EBP + -4),uVar5 >> (bVar7 & 0x1f),uVar4,uVar9,uVar10,
                     uVar6);
        return 1;
      }
      return 0;
    default:
      return 1;
    }
  }
  if (cVar2 != '\x03') {
    return 0;
  }
switchD_005a7f9e_caseD_0:
  **(int **)(unaff_EBP + 0x10) = iVar8;
  return 1;
}

