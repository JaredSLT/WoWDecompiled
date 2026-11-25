
void __fastcall Tooltip_WriteCreatorName(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x110);
  iVar6 = *(int *)(iVar1 + 0x10);
  iVar4 = *(int *)(iVar1 + 0x14);
  if (iVar6 == 0 && iVar4 == 0) {
    iVar7 = *(int *)(iVar1 + 0x20);
    iVar5 = *(int *)(iVar1 + 0x24);
    iVar4 = 0;
    iVar6 = 0;
    if ((((iVar7 != 0 || iVar5 != 0) &&
         (iVar1 = *(int *)(iVar1 + 0x230), iVar4 = iVar5, iVar6 = iVar7, -1 < iVar1)) &&
        (iVar1 <= DAT_00c0d78c)) && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
      switch(*(undefined4 *)(iVar1 + 0xf4)) {
      case 0x2a:
        break;
      default:
        goto switchD_0052fe1d_caseD_2b;
      case 0x32:
      case 0x4a:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      }
      goto LAB_0052fd74;
    }
  }
switchD_0052fe1d_caseD_2b:
  Unit_C_CreatureType();
  iVar5 = iVar4;
  iVar7 = iVar6;
LAB_0052fd74:
  if ((iVar7 != 0 || iVar5 != 0) && (iVar1 = TheTypedLookup(iVar7,iVar5,0xb76), iVar1 != 0)) {
    uVar2 = Object_C_GetNameOrUnknown(0);
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(param_2,param_3,uVar3,uVar2);
  }
  return;
}

