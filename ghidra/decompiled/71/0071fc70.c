
undefined4 __fastcall Pcre_ExecCopyOvector(int param_1,char *param_2,uint param_3,int param_4,byte param_5)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 local_88 [120];
  char *local_10;
  int local_c;
  int local_8;
  
  puVar4 = (undefined1 *)0x0;
  uVar5 = 0x2000;
  local_8 = 0;
  if ((param_5 & 4) != 0) {
    uVar5 = 0x2080;
  }
  if ((param_5 & 8) != 0) {
    uVar5 = uVar5 | 0x100;
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  local_10 = param_2;
  local_c = param_1;
  if (param_3 != 0) {
    if (param_3 < 0xb) {
      puVar4 = local_88;
    }
    else {
      puVar4 = _malloc(param_3 * 0xc);
      if (puVar4 == (undefined1 *)0x0) {
switchD_0071fd9a_caseD_fffffff8:
        return 0xe;
      }
      local_8 = 1;
    }
  }
  uVar3 = 0xffffffff;
  pcVar6 = local_10;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar5 = Pcre_MatchFlippedHeader(local_10,~uVar3 - 1,0,uVar5,puVar4,param_3 * 3);
  if (uVar5 == 0) {
    uVar5 = param_3;
  }
  if (-1 < (int)uVar5) {
    uVar3 = 0;
    if (uVar5 != 0) {
      puVar2 = (undefined4 *)(param_4 + 4);
      do {
        puVar2[-1] = *(undefined4 *)(puVar4 + uVar3 * 8);
        *puVar2 = *(undefined4 *)(((int)puVar4 - param_4) + (int)puVar2);
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 2;
      } while (uVar3 < uVar5);
    }
    if (local_8 != 0) {
      Crt_FreeSbhOrHeap(puVar4);
    }
    for (; uVar3 < param_3; uVar3 = uVar3 + 1) {
      *(undefined4 *)(param_4 + 4 + uVar3 * 8) = 0xffffffff;
      *(undefined4 *)(param_4 + uVar3 * 8) = 0xffffffff;
    }
    return 0;
  }
  if (local_8 != 0) {
    Crt_FreeSbhOrHeap(puVar4);
  }
  switch(uVar5) {
  case 0xfffffff5:
  case 0xfffffff6:
  case 0xfffffffc:
  case 0xfffffffd:
  case 0xfffffffe:
    return 0x10;
  default:
    return 1;
  case 0xfffffff8:
  case 0xfffffffa:
    goto switchD_0071fd9a_caseD_fffffff8;
  case 0xffffffff:
    return 0x11;
  }
}

