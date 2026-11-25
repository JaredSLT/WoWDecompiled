
uint __fastcall switchD_007fc958::switchdataD_007fcb70(undefined4 param_1,byte *param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  int in_EAX;
  uint uVar3;
  byte bVar4;
  byte *unaff_EBX;
  
  *param_2 = *param_2 + (byte)param_1;
  *(int *)param_2 = *(int *)param_2 + in_EAX;
  bVar4 = (byte)param_1 | *param_2 | *param_2 | *param_2 | *param_2;
  uVar3 = CONCAT31((int3)((uint)param_1 >> 8),bVar4);
  bVar2 = (byte)in_EAX | *unaff_EBX | param_2[uVar3] | DAT_070a060a;
  *param_2 = *param_2 | bVar4;
  puVar1 = (uint *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar2) + -0x6f6f6f70);
  *puVar1 = *puVar1 | (uint)param_2;
  bVar2 = *param_2;
  if (bVar2 == 0x25) {
    uVar3 = Lua_lstrlib_match_class();
    return uVar3;
  }
  if (bVar2 != 0x2e) {
    if (bVar2 != 0x5b) {
      return (uint)(bVar2 == uVar3);
    }
    uVar3 = Lua_lstrlib_matchbracketclass(param_3 + -1);
    return uVar3;
  }
  return 1;
}

