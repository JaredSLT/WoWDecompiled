
void __fastcall CEffect_FormatFacingTrouble(undefined4 *param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_404 [1024];
  
  puVar1 = *(undefined4 **)(param_4 + 8);
  uVar2 = thunk_CM2Model_ReportStalled(*puVar1,puVar1[1],*(undefined4 *)(param_4 + 0x14),puVar1[3]);
  SStr_PrintfVaStack(local_404,0x400,s_____trouble_in_facing____08x___0_00861a00,*param_1,param_1[1],
               param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],
               param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],
               param_1[0xf],(int)param_2,uVar2);
  return;
}

