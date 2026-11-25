
void __fastcall Movement_AllocCollision138(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x138,s_E__build_buildWoW_WoW_Source_Obj_00861418,0x2b0,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x104) = 0;
    *(undefined4 *)(iVar2 + 0x108) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    *(undefined4 *)(iVar2 + 0x11c) = 0;
    *(undefined4 *)(iVar2 + 0x120) = 0;
    uVar1 = iVar2 + 0x11c;
    *(uint *)uVar1 = uVar1;
    *(uint *)(iVar2 + 0x120) = uVar1 | 1;
    *(undefined4 *)(iVar2 + 0x118) = 0;
    *(uint *)(iVar2 + 0x124) = *(uint *)(iVar2 + 0x124) & 0xfffffffe;
  }
  thunk_ObjectMgr_SetFieldD4();
  iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
  SStr_CopyCapped(iVar2,param_1,0x104);
  uVar3 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(iVar2 + 300) = uVar3;
  *(undefined4 *)(iVar2 + 0x128) = uVar3;
  *(uint *)(iVar2 + 0x124) = *(uint *)(iVar2 + 0x124) | 1;
  return;
}

