
int __thiscall Tga_RunLength(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  char local_c [4];
  int local_8;
  
  uVar1 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
  local_c[0] = '\0';
  local_c[1] = '\0';
  local_c[2] = '\0';
  local_c[3] = '\0';
  pcVar3 = param_2;
  pcVar4 = local_c;
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar4 = pcVar4 + 4;
  }
  local_8 = 0;
  for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar4 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  }
  if (param_3 < 0x81) {
    if (param_3 == 0) {
      return local_8;
    }
  }
  else {
    param_3 = 0x80;
  }
  do {
    param_3 = param_3 + -1;
    bVar5 = true;
    uVar2 = uVar1;
    pcVar3 = param_2;
    pcVar4 = local_c;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      return local_8;
    }
    param_2 = param_2 + uVar1;
    local_8 = local_8 + 1;
    if (param_3 == 0) {
      return local_8;
    }
  } while( true );
}

