
void __fastcall SentinelCap14_DtorUnlinkCollideNode(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar1 = param_1 + 0x35;
  *param_1 = &PTR_FUN_00810918;
  if (*piVar1 != 0) {
    piVar3 = (int *)RelLinkNext_OffCc(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x36];
    *piVar1 = 0;
    param_1[0x36] = 0;
  }
  piVar1 = param_1 + 0x33;
  if (param_1[0x33] != 0) {
    piVar3 = (int *)RelLinkNext_OffCc(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x34];
    *piVar1 = 0;
    param_1[0x34] = 0;
  }
  piVar1 = param_1 + 0x31;
  while ((uVar2 = param_1[0x32], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    ReturnBasePlusArgOrPlus4(uVar2);
    CMapLight_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x32];
    *piVar1 = 0;
    param_1[0x32] = 0;
  }
  piVar1 = param_1 + 0x2e;
  while ((uVar2 = param_1[0x2f], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    ReturnBasePlusArgOrPlus4(uVar2);
    CMapLight_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x2f];
    *piVar1 = 0;
    param_1[0x2f] = 0;
  }
  piVar1 = param_1 + 0x2b;
  while ((uVar2 = param_1[0x2c], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    ReturnBasePlusArgOrPlus4(uVar2);
    CMapLight_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)MaskedLinkOrBias(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x2c];
    *piVar1 = 0;
    param_1[0x2c] = 0;
  }
  piVar1 = param_1 + 0x28;
  while ((uVar2 = param_1[0x29], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    LinkBaseOrNodePlus1(uVar2);
    CameraClip_UnlinkCollideNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)ResolveNodeLinkWithNegBase(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x29];
    *piVar1 = 0;
    param_1[0x29] = 0;
  }
  SentinelListCap14_UnlinkDtor();
  return;
}

