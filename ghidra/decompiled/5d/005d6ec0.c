
void __thiscall Corpse_C_ApplyTabard(int param_1,char param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x29c) != 0) {
    cVar2 = GuildStats_CopyFiveFields(**(undefined4 **)(param_1 + 0x110),(*(undefined4 **)(param_1 + 0x110))[1],0
                         ,&local_18,&local_14,&local_10,&local_c,&local_8);
    if (cVar2 != '\0') {
      CharComponent_LoadGuildTabardTextures(local_18,local_14,local_10,local_c,local_8);
      return;
    }
    if (param_2 != '\0') {
      puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Obj_0085faa8,0x237,0);
      puVar1 = *(undefined4 **)(param_1 + 8);
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      GuildStats_CopyFiveFields(**(undefined4 **)(param_1 + 0x110),(*(undefined4 **)(param_1 + 0x110))[1],puVar3,
                   &local_18,&local_14,&local_10,&local_c,&local_8);
    }
  }
  return;
}

