
void __fastcall luaS_newlstr(int param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  bool bVar7;
  
  uVar2 = (param_3 >> 5) + 1;
  uVar3 = param_3;
  for (uVar5 = param_3; uVar2 <= uVar5; uVar5 = uVar5 - uVar2) {
    uVar3 = uVar3 ^ (uint)(byte)param_2[uVar5 - 1] + uVar3 * 0x20 + (uVar3 >> 2);
  }
  puVar1 = *(undefined4 **)
            (*(int *)(*(int *)(param_1 + 0x10) + 4) +
            (*(int *)(*(int *)(param_1 + 0x10) + 0xc) - 1U & uVar3) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      Lua_lstring_newlstr(param_3,uVar3);
      return;
    }
    if (puVar1[3] == param_3) {
      bVar7 = true;
      uVar5 = param_3;
      pcVar4 = param_2;
      pcVar6 = (char *)(puVar1 + 4);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar7 = *pcVar4 == *pcVar6;
        pcVar4 = pcVar4 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        return;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

