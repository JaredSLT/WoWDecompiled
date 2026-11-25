
void __thiscall HashReader_LockedFeedThenStoreMd5Match(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  int local_18 [4];
  int local_8;
  
  Import_EnterCriticalSection();
  local_8 = 1;
  if ((int *)*param_1 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    cVar2 = (**(code **)(*(int *)*param_1 + 8))(param_2,param_1[8],0,param_3);
    if (cVar2 == '\0') {
      local_8 = 0;
    }
    else {
      iVar4 = param_1[0x51];
      uVar5 = param_1[8] + param_3;
      uVar3 = param_1[9] + (uint)CARRY4(param_1[8],param_3);
      param_1[0x51] = iVar4 + param_3;
      param_1[9] = uVar3;
      uVar1 = param_1[0xb];
      param_1[8] = uVar5;
      if ((uVar3 < uVar1) || ((uVar3 == uVar1 && (uVar5 <= (uint)param_1[10])))) {
        if ((0xfffff < iVar4 + param_3) || ((uVar5 == param_1[10] && (uVar3 == uVar1)))) {
          CallVtbl8WithTenDwordsOrStoreFail3();
        }
      }
      else {
        param_1[0x4e] = 3;
        param_1[0x4f] = 1;
      }
      if ((param_1[8] == param_1[10]) && (param_1[9] == param_1[0xb])) {
        MD5_HashReaderSpanOrZeroOut(*param_1,0,0,param_1[10],param_1[0xb],local_18);
        iVar4 = 4;
        bVar8 = true;
        piVar6 = local_18;
        piVar7 = param_1 + 4;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *piVar6 == *piVar7;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        } while (bVar8);
        if (bVar8) {
          param_1[0x4e] = 2;
        }
        else {
          param_1[0x4e] = 3;
        }
      }
    }
  }
  Import_LeaveCriticalSection_3();
  if (local_8 == 0) {
    param_1[0x4e] = 3;
  }
  return;
}

