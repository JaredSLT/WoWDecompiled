
uint __fastcall LuaV_EqualValViaCompTM(int param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  byte *unaff_EDI;
  
  bVar2 = (byte)((uint)param_1 >> 8);
  param_2[-0x7d] = param_2[-0x7d] + bVar2;
  out(*unaff_ESI,(short)param_2);
  pcVar1 = (char *)(unaff_EBX + 0x6f + in_EAX * 4);
  *pcVar1 = *pcVar1 + (char)param_1;
  *param_2 = *param_2 + (char)in_EAX;
  if ('\0' < (char)(*unaff_EDI & bVar2)) {
    iVar4 = luaV_get_compTM(*(undefined4 *)(param_1 + 8),4);
    if (iVar4 != 0) {
      luaV_callTMres(unaff_ESI + 1,unaff_EBX);
      iVar4 = **(int **)(unaff_EDI + 8);
      if ((iVar4 != 0) && ((iVar4 != 1 || ((*(int **)(unaff_EDI + 8))[2] != 0)))) {
        return 1;
      }
    }
    return 0;
  }
  out(unaff_ESI[1],(short)param_2);
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),DAT_02006f83) + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  bVar2 = (byte)(1 << ((byte)param_4 & 0x1f));
  if (((param_2[6] & bVar2) != 0) ||
     (uVar3 = luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80 + param_4 * 4)),
     uVar3 == 0)) {
    return 0;
  }
  if (param_2 == param_3) {
    return uVar3;
  }
  if (((param_3[6] & bVar2) == 0) &&
     (iVar4 = luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80 + param_4 * 4)),
     iVar4 != 0)) {
    iVar4 = Lua_TValue_EqualTagAndValue();
    return -(uint)(iVar4 != 0) & uVar3;
  }
  return 0;
}

