
void __fastcall AuctionHouse_AppendOutbidPair(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar3 = DAT_00b72590;
  if (DAT_00b72634 < DAT_00b72590) {
    **(undefined4 **)(DAT_00b72594 + DAT_00b72634 * 4) = param_1;
    *(undefined4 *)(*(int *)(DAT_00b72594 + DAT_00b72634 * 4) + 4) = param_2;
    DAT_00b72634 = DAT_00b72634 + 1;
    return;
  }
  uVar1 = DAT_00b72590 * 2;
  uVar4 = uVar1;
  uVar2 = uVar3;
  if ((DAT_00b72590 < uVar1) && (DAT_00b7258c < uVar1)) {
    iVar5 = DAT_00b72598;
    if (DAT_00b72598 == 0) {
      iVar5 = OutbidItemInfo_GrowthStep(uVar1);
    }
    uVar6 = OutbidItemInfo_RoundCount(uVar1,iVar5);
    OutbidItemInfo_ReallocPtrs(uVar6);
  }
  for (; DAT_00b72590 = uVar4, uVar2 < uVar1; uVar2 = uVar2 + 1) {
    uVar6 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x42f,0);
    *(undefined4 *)(DAT_00b72594 + uVar2 * 4) = uVar6;
    uVar4 = DAT_00b72590;
  }
  **(undefined4 **)(DAT_00b72594 + uVar3 * 4) = param_1;
  *(undefined4 *)(*(int *)(DAT_00b72594 + uVar3 * 4) + 4) = param_2;
  return;
}

