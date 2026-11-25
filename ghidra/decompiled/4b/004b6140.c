
void __fastcall UIBindings_LoadBindLine(int param_1,char *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_b4 [5];
  undefined1 local_af [123];
  undefined1 local_34 [32];
  int local_14;
  int local_10;
  char *local_c;
  undefined1 *local_8;
  
  local_14 = DAT_00b71290;
  puVar1 = (undefined4 *)(DAT_00b71290 + 0x30 + param_1 * 0x28);
  puVar1[4] = 0;
  local_10 = param_1;
  local_c = param_2;
  while (((puVar1[3] & 1) == 0 && (puVar1[3] != 0))) {
    KEYBINDING_UnlinkNode();
  }
  uVar3 = 0;
  if (puVar1[6] != 0) {
    iVar4 = 0;
    do {
      while ((uVar2 = *(uint *)(puVar1[7] + iVar4 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        (**(code **)*puVar1)(uVar2);
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar3 < (uint)puVar1[6]);
  }
  do {
    SStr_CopyTokenUntilDelim(&local_c,local_b4,0x80,&DAT_0082edfc,0);
    iVar4 = SStr_CmpNI(local_b4,s_bind_00846e3c,5);
    if (iVar4 == 0) {
      local_8 = local_af;
      SStr_CopyTokenUntilDelim(&local_8,local_34,0x20,&DAT_0082ee00,0);
      UIBindings_SetKey(local_10,local_34,local_8);
    }
  } while ((local_c != (char *)0x0) && (*local_c != '\0'));
  return;
}

