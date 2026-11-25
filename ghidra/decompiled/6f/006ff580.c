
void __fastcall LuaLex_SetInput_SkipHashLine(uint param_1,uint *param_2,int *param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  param_2[0xd] = param_1;
  param_2[1] = 1;
  param_2[2] = 1;
  param_2[0xe] = (uint)param_3;
  param_2[0x10] = param_4;
  param_2[8] = 0x11f;
  param_2[0xc] = 0;
  iVar1 = *param_3;
  *param_3 = iVar1 + -1;
  if (iVar1 == 0) {
    uVar3 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(param_2[0xe] + 4);
    uVar3 = (uint)*pbVar2;
    *(byte **)(param_2[0xe] + 4) = pbVar2 + 1;
  }
  *param_2 = uVar3;
  if (uVar3 == 0x23) {
    do {
      iVar1 = *(int *)param_2[0xe];
      *(int *)param_2[0xe] = iVar1 + -1;
      if (iVar1 == 0) {
        uVar3 = luaZ_fill();
      }
      else {
        pbVar2 = *(byte **)(param_2[0xe] + 4);
        uVar3 = (uint)*pbVar2;
        *(byte **)(param_2[0xe] + 4) = pbVar2 + 1;
      }
      *param_2 = uVar3;
    } while ((uVar3 != 10) && (uVar3 != 0xffffffff));
  }
  return;
}

