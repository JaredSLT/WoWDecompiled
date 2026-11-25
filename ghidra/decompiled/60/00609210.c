
char * __thiscall Object_C_GetNameOrUnknown(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (((uint)puVar1[2] >> 4 & 1) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x110) + 0x214) == 0) {
      if (*(undefined4 **)(param_1 + 0xb30) != (undefined4 *)0x0) {
        return (char *)**(undefined4 **)(param_1 + 0xb30);
      }
    }
    else {
      local_18 = *puVar1;
      local_14 = puVar1[1];
      pcVar2 = (char *)PetNameCache_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x214),&local_18,
                                    Unit_C_NameQueryCallback,0,0);
      if (pcVar2 != (char *)0x0) {
        if (*(int *)(pcVar2 + 0x54) == *(int *)(*(int *)(param_1 + 0x110) + 0x218)) {
          return pcVar2;
        }
        PetNameCache_TakeOrDropByKey(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x214));
        local_18 = **(undefined4 **)(param_1 + 8);
        local_14 = (*(undefined4 **)(param_1 + 8))[1];
        PetNameCache_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x214),&local_18,Unit_C_NameQueryCallback,0,0);
      }
    }
  }
  else {
    local_18 = *puVar1;
    local_14 = puVar1[1];
    pcVar2 = (char *)NameCache_GetOrQuery(*puVar1,puVar1[1],&local_18,Unit_C_NameQueryCallback,0,0);
    if (pcVar2 != (char *)0x0) {
      if (param_2 == (int *)0x0) {
        return pcVar2;
      }
      if (pcVar2[0x30] == '\0') {
        return pcVar2;
      }
      *param_2 = (int)(pcVar2 + 0x30);
      return pcVar2;
    }
  }
  pcVar2 = (char *)FrameScript_GetText(0);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    pcVar2 = s_Unknown_Being_00860fa4;
  }
  return pcVar2;
}

