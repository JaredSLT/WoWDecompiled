
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_UpdateNameplate(int *param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar3 = param_1[0x44];
  if ((((*(int *)(iVar3 + 0x40) < 1) || ((*(uint *)(iVar3 + 0xa0) >> 0x19 & 1) != 0)) ||
      ((*(byte *)(iVar3 + 0x213) & 3) != 0)) || (param_1[0x38] == 0)) goto LAB_0060f740;
  iVar3 = Unit_TestOffset94Zero();
  if (iVar3 == 0) goto LAB_0060f740;
  iVar3 = WorldFrame_GetCamera();
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)TheTypedLookup(*(undefined4 *)(iVar3 + 0x88),*(undefined4 *)(iVar3 + 0x8c),
                                   0x2e4a);
  }
  local_8 = piVar4;
  if (piVar4 == param_1) goto LAB_0060f740;
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar7,uVar8);
  if (iVar3 == 0) goto LAB_0060f740;
  if ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) {
    cVar2 = Unit_C_FalseIfBlockedOrFriendly(param_1);
    cVar2 = '\x01' - (cVar2 != '\0');
  }
  else {
    cVar2 = Unit_C_PlayersShareFaction(param_1);
    if (cVar2 != '\0') {
      cVar2 = Unit_C_FalseIfBlockedOrFriendly(param_1);
      if (cVar2 == '\0') {
        cVar2 = '\x01';
        goto LAB_0060f6f3;
      }
    }
    cVar2 = '\0';
    piVar4 = local_8;
  }
LAB_0060f6f3:
  if ((((((byte)DAT_00c4da34 & 1) != 0) || (cVar2 != '\0')) &&
      ((((byte)DAT_00c4da34 & 8) != 0 || (cVar2 == '\0')))) &&
     (((iVar3 = param_1[0x44], *(int *)(iVar3 + 0x20) == 0 && *(int *)(iVar3 + 0x24) == 0 ||
       (*(int *)(iVar3 + 0x18) != 0 || *(int *)(iVar3 + 0x1c) != 0)) ||
      ((*(uint *)(iVar3 + 0xa0) >> 9 & 1) == 0)))) {
    if (cVar2 == '\0') {
      if ((*(uint *)(iVar3 + 0x224) >> 5 & 1) != 0) goto LAB_0060f740;
    }
    else {
      iVar3 = Unit_C_CreatureType();
      if (iVar3 == 0xb) goto LAB_0060f740;
    }
    local_10 = 0;
    local_c = 0;
    cVar2 = Unit_C_ProjectNameplatePoint(&local_10);
    if ((cVar2 != '\0') && (piVar4 != (int *)0x0)) {
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x14))(local_1c);
      pfVar6 = (float *)(**(code **)(*param_1 + 0x14))(local_28);
      fVar1 = (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
              (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]);
      if (fVar1 < _DAT_00c4d988 != (fVar1 == _DAT_00c4d988)) {
        Nameplate_MoveOrCreate(&local_10,param_2);
        return;
      }
    }
  }
LAB_0060f740:
  Unit_C_DetachNameplate();
  return;
}

