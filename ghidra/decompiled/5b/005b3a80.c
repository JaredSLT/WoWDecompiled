
/* re-world.md: size stated next to this address */

undefined4 * __thiscall RealmConnection_Construct(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  NetClient_ConstructAndRegisterNode();
  param_1[0x6b7] = param_2;
  param_1[0x6b8] = 0;
  param_1[0x6b9] = 0;
  param_1[0x6ba] = 0;
  *param_1 = &PTR_FUN_0080a658;
  Initialize();
  HandlerRegistration(0x1ec,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x1ee,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x2ef,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x3b,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x3a,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x41,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x4d,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x4f,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x4c,RealmConnection_MessageHandler,param_1);
  HandlerRegistration(0x3c,RealmConnection_MessageHandler,param_1);
  Import_EnterCriticalSection();
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s___AUREALMCONNECTIONNODE_RealmCon_0085e040,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    param_2 = (int *)0x0;
    piVar3 = (int *)&DAT_00c2a2d4;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    param_2 = piVar3;
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00c2a2d4;
  piVar3[1] = *(int *)((int)DAT_00c2a2d4 + 4);
  *(int **)((int)DAT_00c2a2d4 + 4) = param_2;
  DAT_00c2a2d4 = piVar3;
  param_2[2] = (int)param_1;
  Import_LeaveCriticalSection_3();
  return param_1;
}

