
void __thiscall LayoutFrame_SetPointByMode318(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x314) != 0) && (*(int *)(param_1 + 0x318) != 8)) {
    if ((param_2 != 0) || (*(int *)(param_1 + 0x318) != 7)) {
      thunk_CLayoutFrame_ReleaseAnchors();
    }
    switch(*(undefined4 *)(param_1 + 0x318)) {
    case 0:
      uVar3 = *(undefined4 *)(param_1 + 0x3c8);
      uVar2 = *(undefined4 *)(param_1 + 0x3c4);
      uVar1 = 0;
      break;
    case 1:
      CLayoutFrame_SetPoint(6,*(undefined4 *)(param_1 + 0x314),2,*(undefined4 *)(param_1 + 0x3c4),
                   *(undefined4 *)(param_1 + 0x3c8),1);
      return;
    case 2:
      CLayoutFrame_SetPoint(2,*(undefined4 *)(param_1 + 0x314),6,*(undefined4 *)(param_1 + 0x3c4),
                   *(undefined4 *)(param_1 + 0x3c8),1);
      return;
    case 3:
      CLayoutFrame_SetPoint(0,*(undefined4 *)(param_1 + 0x314),8,*(undefined4 *)(param_1 + 0x3c4),
                   *(undefined4 *)(param_1 + 0x3c8),1);
      return;
    case 4:
      CLayoutFrame_SetPoint(6,*(undefined4 *)(param_1 + 0x314),0,*(undefined4 *)(param_1 + 0x3c4),
                   *(undefined4 *)(param_1 + 0x3c8),1);
      return;
    case 5:
      uVar3 = *(undefined4 *)(param_1 + 0x3c8);
      uVar2 = *(undefined4 *)(param_1 + 0x3c4);
      uVar1 = 2;
      break;
    default:
      goto switchD_0052fed6_default;
    }
    CLayoutFrame_SetPoint(8,*(undefined4 *)(param_1 + 0x314),uVar1,uVar2,uVar3,1);
  }
switchD_0052fed6_default:
  return;
}

