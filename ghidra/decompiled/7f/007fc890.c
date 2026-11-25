
bool __fastcall Lua_lstrlib_matchbracketclass(uint param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  bVar5 = *(char *)(param_2 + 1) == '^';
  if (bVar5) {
    param_2 = param_2 + 1;
  }
  bVar5 = !bVar5;
  pbVar3 = (byte *)(param_2 + 1);
  if (pbVar3 < param_3) {
    pbVar4 = (byte *)(param_2 + 3);
    do {
      if (*pbVar3 == 0x25) {
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        iVar2 = Lua_lstrlib_match_class();
        if (iVar2 != 0) {
          return bVar5;
        }
      }
      else if ((pbVar3[1] == 0x2d) && (pbVar4 < param_3)) {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 2;
        pbVar4 = pbVar4 + 2;
        if (((int)(uint)bVar1 <= (int)param_1) && ((int)param_1 <= (int)(uint)*pbVar3)) {
          return bVar5;
        }
      }
      else if (*pbVar3 == param_1) {
        return bVar5;
      }
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (pbVar3 < param_3);
  }
  return !bVar5;
}

