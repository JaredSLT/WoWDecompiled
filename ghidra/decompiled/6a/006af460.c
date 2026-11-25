
void __fastcall SentinelCap14_DtorUnlinkRelCLights(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_00810bf8;
  RelD_UnlinkLink2Chain();
  RelC_UnlinkHead();
  RelC_UnlinkLink2Chain();
  CMapLight_UnlinkNode();
  while ((uVar2 = param_1[0x3f], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    ReturnBasePlusArgOrPlus4(uVar2);
    CMapLight_UnlinkNode();
  }
  CMapLight_UnlinkNode();
  while ((uVar2 = param_1[0x3c], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    ReturnBasePlusArgOrPlus4(uVar2);
    CMapLight_UnlinkNode();
  }
  CMapLight_UnlinkNode();
  while ((uVar2 = param_1[0x39], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    ReturnBasePlusArgOrPlus4(uVar2);
    CMapLight_UnlinkNode();
  }
  CMapLight_UnlinkNode();
  piVar1 = param_1 + 0x35;
  if (param_1[0x35] != 0) {
    piVar3 = (int *)RelLinkNext_OffD4(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x36];
    *piVar1 = 0;
    param_1[0x36] = 0;
  }
  SentinelListCap14_UnlinkDtor();
  return;
}

