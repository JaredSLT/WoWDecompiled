
void Install_DAT_00883f94_Vtable_008013b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  in_EAX[8] = '\0';
  in_EAX[9] = '\0';
  in_EAX[10] = '\0';
  in_EAX[0xb] = '\0';
  *(undefined ***)in_EAX = &PTR_FUN_008013b0;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  puVar2 = (undefined4 *)DAT_00883f94;
  if ((DAT_00883f94 != (char *)0x0) &&
     (iVar1 = *(int *)((int)DAT_00883f94 + 4), *(int *)((int)DAT_00883f94 + 4) = iVar1 + -1,
     iVar1 + -1 == 0)) {
    (**(code **)*puVar2)();
  }
  DAT_00883f94 = in_EAX;
  return;
}

