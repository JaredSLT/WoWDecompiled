
undefined4 __thiscall
Collide_StampThenVisit_If1d4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c [5];
  undefined4 local_8;
  
  DAT_00ca7eac = DAT_00ca7eac + 1;
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return 0;
  }
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  iVar1 = Collide_RecordIfEnabled(param_2,0);
  if (iVar1 == 0) {
    return 0;
  }
  local_8 = *(undefined4 *)(iVar1 + 0x28);
  Collide_VisitNodeIfOverlap_RecurseKids(param_2,param_2,local_1c,param_4,param_5);
  return 1;
}

