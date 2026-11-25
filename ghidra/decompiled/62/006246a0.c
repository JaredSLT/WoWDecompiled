
void __thiscall UnitCombat_C_PlayWeaponAttack(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  
  if (*(int *)(param_1[0x44] + 0x40) < 1) {
    return;
  }
  if ((*(uint *)(param_2 + 0x10) & 0x10000) != 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0xac);
  cVar3 = '\x10';
  if ((*(uint *)(param_2 + 0x10) & 4) != 0) {
    pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(1);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x02')) {
      cVar3 = 'u';
    }
    else {
      cVar3 = (pcVar2[1] == '\x0f') + 'W';
    }
    goto switchD_00624733_caseD_2;
  }
  pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(0,0);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x02')) {
switchD_00624733_caseD_d:
    cVar3 = '\x10';
  }
  else {
    switch(pcVar2[1]) {
    case '\0':
    case '\x04':
    case '\a':
    case '\v':
    case '\x0e':
      cVar3 = '\x11';
      break;
    case '\x01':
    case '\x05':
    case '\b':
    case '\f':
      cVar3 = '\x12';
      break;
    case '\x06':
    case '\n':
    case '\x11':
    case '\x14':
      cVar3 = '\x13';
      break;
    case '\r':
      goto switchD_00624733_caseD_d;
    case '\x0f':
      cVar3 = 'U';
    }
  }
switchD_00624733_caseD_2:
  if (iVar1 == 0) {
    Unit_C_PlayAnimIdOrStorePending(cVar3);
  }
  if (*(int *)(param_2 + 0xa4) != 0) {
    (**(code **)(*param_1 + 0x88))(*(uint *)(param_2 + 0x10) >> 7 & 1,0);
  }
  return;
}

