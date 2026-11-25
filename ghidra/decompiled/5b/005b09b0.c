
undefined4 __thiscall PartialFile_AcceptFnId(undefined4 *param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int local_34 [6];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  *param_2 = '\0';
  (**(code **)(*(int *)*param_1 + 0x10))(&local_c);
  uVar1 = param_1[10];
  if ((local_c == uVar1 + 0x28) && (local_8 == param_1[0xb] + (uint)(0xffffffd7 < uVar1))) {
    cVar2 = (**(code **)(*(int *)*param_1 + 4))
                      (local_34,local_c - 0x28,local_8 - (uint)(local_c < 0x28),0x28,0);
    if (((cVar2 != '\0') && (local_34[0] == 0x44496e66)) && (local_34[1] == 0)) {
      iVar3 = 4;
      bVar6 = true;
      piVar4 = local_34 + 2;
      piVar5 = param_1 + 4;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if (((bVar6) && (local_14 == param_1[10])) && (local_10 == param_1[0xb])) {
        if ((local_14 == local_1c) && (local_10 == local_18)) {
          cVar2 = PartialFile_Md5Matches(local_14,local_10);
          if (cVar2 == '\0') {
            return 0;
          }
          *param_2 = '\x01';
        }
        piVar4 = local_34;
        piVar5 = param_1 + 2;
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        return 1;
      }
    }
  }
  else if ((local_c == uVar1) && (local_8 == param_1[0xb])) {
    cVar2 = PartialFile_MatchFullSize();
    *param_2 = cVar2;
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

