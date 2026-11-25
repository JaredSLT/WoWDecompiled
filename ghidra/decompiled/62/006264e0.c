
char * __fastcall UnitCombatLog_C_ObjectName(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = TheTypedLookup(*param_1,param_1[1],0x11d);
  if (iVar2 == 0) {
    uVar1 = param_1[1];
    if ((uVar1 & 0xfffffff) == uVar1) {
      pcVar3 = (char *)NameCache_GetOrQuery(*param_1,uVar1,param_1,RetPop8_15,0,0);
      if (pcVar3 == (char *)0x0) goto LAB_006265f4;
    }
    else {
      if ((((uVar1 & 0xf0000000) != 0xf0000000) || (*(short *)(param_1 + 1) == 0)) ||
         (puVar4 = (undefined4 *)DBCache_CreatureStats_C_GetOrRequest(*(short *)(param_1 + 1),param_1,RetPop8_15,0,0),
         puVar4 == (undefined4 *)0x0)) goto LAB_006265f4;
      pcVar3 = (char *)*puVar4;
    }
  }
  else {
    uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 8);
    if ((uVar1 >> 3 & 1) == 0) {
      if ((uVar1 >> 5 & 1) == 0) {
        if ((uVar1 >> 1 & 1) == 0) goto LAB_006265f4;
        local_18 = 0;
        local_14 = 0;
        iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),&local_18,0,0,0);
        if (iVar2 == 0) goto LAB_006265f4;
        pcVar3 = *(char **)(iVar2 + 8);
      }
      else {
        pcVar3 = (char *)GameObject_C_TemplateName();
      }
    }
    else {
      pcVar3 = (char *)Object_C_GetNameOrUnknown(0);
    }
  }
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    return pcVar3;
  }
LAB_006265f4:
  pcVar3 = (char *)FrameScript_GetText(0);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    pcVar3 = s_UKNOWNOBJECT_00862d2c;
  }
  return pcVar3;
}

