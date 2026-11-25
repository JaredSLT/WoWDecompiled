
uint __fastcall JenkinsLookup3_HashBytes(byte *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  uVar4 = 0x9e3779b9;
  uVar3 = 0x9e3779b9;
  uVar2 = param_3;
  local_8 = param_2;
  if (0xb < param_2) {
    param_3 = param_2 / 0xc;
    do {
      iVar1 = param_1[4] + uVar4 + (uint)*(uint3 *)(param_1 + 5) * 0x100;
      uVar2 = param_1[8] + uVar2 + (uint)*(uint3 *)(param_1 + 9) * 0x100;
      uVar3 = ((*(int *)param_1 - uVar2) - iVar1) + uVar3 ^ uVar2 >> 0xd;
      uVar5 = (iVar1 - uVar2) - uVar3 ^ uVar3 << 8;
      uVar4 = (uVar2 - uVar5) - uVar3 ^ uVar5 >> 0xd;
      uVar2 = (uVar3 - uVar4) - uVar5 ^ uVar4 >> 0xc;
      uVar6 = (uVar5 - uVar4) - uVar2 ^ uVar2 << 0x10;
      uVar5 = (uVar4 - uVar6) - uVar2 ^ uVar6 >> 5;
      uVar3 = (uVar2 - uVar5) - uVar6 ^ uVar5 >> 3;
      uVar4 = (uVar6 - uVar5) - uVar3 ^ uVar3 << 10;
      uVar2 = (uVar5 - uVar4) - uVar3 ^ uVar4 >> 0xf;
      param_1 = param_1 + 0xc;
      local_8 = local_8 - 0xc;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  uVar2 = uVar2 + param_2;
  switch(local_8) {
  case 0xb:
    uVar2 = uVar2 + (uint)param_1[10] * 0x1000000;
  case 10:
    uVar2 = uVar2 + (uint)param_1[9] * 0x10000;
  case 9:
    uVar2 = uVar2 + (uint)param_1[8] * 0x100;
  case 8:
    uVar4 = uVar4 + (uint)param_1[7] * 0x1000000;
  case 7:
    uVar4 = uVar4 + (uint)param_1[6] * 0x10000;
  case 6:
    uVar4 = uVar4 + (uint)param_1[5] * 0x100;
  case 5:
    uVar4 = uVar4 + param_1[4];
  case 4:
    uVar3 = uVar3 + (uint)param_1[3] * 0x1000000;
  case 3:
    uVar3 = uVar3 + (uint)param_1[2] * 0x10000;
  case 2:
    uVar3 = uVar3 + (uint)param_1[1] * 0x100;
  case 1:
    uVar3 = uVar3 + *param_1;
  default:
    uVar3 = (uVar3 - uVar2) - uVar4 ^ uVar2 >> 0xd;
    uVar5 = (uVar4 - uVar2) - uVar3 ^ uVar3 << 8;
    uVar4 = (uVar2 - uVar5) - uVar3 ^ uVar5 >> 0xd;
    uVar2 = (uVar3 - uVar4) - uVar5 ^ uVar4 >> 0xc;
    uVar5 = (uVar5 - uVar4) - uVar2 ^ uVar2 << 0x10;
    uVar3 = (uVar4 - uVar5) - uVar2 ^ uVar5 >> 5;
    uVar2 = (uVar2 - uVar3) - uVar5 ^ uVar3 >> 3;
    uVar4 = (uVar5 - uVar3) - uVar2 ^ uVar2 << 10;
    return (uVar3 - uVar4) - uVar2 ^ uVar4 >> 0xf;
  }
}

