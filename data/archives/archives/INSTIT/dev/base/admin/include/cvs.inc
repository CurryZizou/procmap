/*---aacim_cvs---*/	if @aacim_xdtcre != '19000101'
/*---aacim_cvs---*/	select @aacim_xdtcre_c=convert(char(10),@aacim_xdtcre,@stdt)
/*---aacim_cvs---*/	else select @aacim_xdtcre_c=null
/*---aacim_cvs---*/	if @aacim_xdtmaj != '19000101'
/*---aacim_cvs---*/	select @aacim_xdtmaj_c=convert(char(10),@aacim_xdtmaj,@stdt)
/*---aacim_cvs---*/	else select @aacim_xdtmaj_c=null
/*---aaci_cvs---*/	if @aaci_xdtcre != '19000101'
/*---aaci_cvs---*/	select @aaci_xdtcre_c=convert(char(10),@aaci_xdtcre,@stdt)
/*---aaci_cvs---*/	else select @aaci_xdtcre_c=null
/*---aaci_cvs---*/	if @aaci_xdtmaj != '19000101'
/*---aaci_cvs---*/	select @aaci_xdtmaj_c=convert(char(10),@aaci_xdtmaj,@stdt)
/*---aaci_cvs---*/	else select @aaci_xdtmaj_c=null
/*---aactm_cvs---*/	if @aactm_xdtcre != '19000101'
/*---aactm_cvs---*/	select @aactm_xdtcre_c=convert(char(10),@aactm_xdtcre,@stdt)
/*---aactm_cvs---*/	else select @aactm_xdtcre_c=null
/*---aactm_cvs---*/	if @aactm_xdtmaj != '19000101'
/*---aactm_cvs---*/	select @aactm_xdtmaj_c=convert(char(10),@aactm_xdtmaj,@stdt)
/*---aactm_cvs---*/	else select @aactm_xdtmaj_c=null
/*---aact_cvs---*/	if @aact_xdtcre != '19000101'
/*---aact_cvs---*/	select @aact_xdtcre_c=convert(char(10),@aact_xdtcre,@stdt)
/*---aact_cvs---*/	else select @aact_xdtcre_c=null
/*---aact_cvs---*/	if @aact_xdtmaj != '19000101'
/*---aact_cvs---*/	select @aact_xdtmaj_c=convert(char(10),@aact_xdtmaj,@stdt)
/*---aact_cvs---*/	else select @aact_xdtmaj_c=null
/*---aadg_cvs---*/	select @aadg_riddevc_c = convert(varchar(15),@aadg_riddevc)
/*---aadg_cvs---*/	if @aadg_xdtcre != '19000101'
/*---aadg_cvs---*/	select @aadg_xdtcre_c=convert(char(10),@aadg_xdtcre,@stdt)
/*---aadg_cvs---*/	else select @aadg_xdtcre_c=null
/*---aadg_cvs---*/	if @aadg_xdtmaj != '19000101'
/*---aadg_cvs---*/	select @aadg_xdtmaj_c=convert(char(10),@aadg_xdtmaj,@stdt)
/*---aadg_cvs---*/	else select @aadg_xdtmaj_c=null
/*---aaev_cvs---*/	select @aaev_aidevn_c = convert(varchar(15),@aaev_aidevn)
/*---aaev_cvs---*/	if @aaev_xdtcre != '19000101'
/*---aaev_cvs---*/	select @aaev_xdtcre_c=convert(char(10),@aaev_xdtcre,@stdt)
/*---aaev_cvs---*/	else select @aaev_xdtcre_c=null
/*---aaev_cvs---*/	if @aaev_xdtmaj != '19000101'
/*---aaev_cvs---*/	select @aaev_xdtmaj_c=convert(char(10),@aaev_xdtmaj,@stdt)
/*---aaev_cvs---*/	else select @aaev_xdtmaj_c=null
/*---aaff_cvs---*/	if @aaff_adtarr != '19000101'
/*---aaff_cvs---*/	select @aaff_adtarr_c=convert(char(10),@aaff_adtarr,@stdt)
/*---aaff_cvs---*/	else select @aaff_adtarr_c=null
/*---aaff_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aaff_aqtaff, @nbdec=9, @sortiedc=@aaff_aqtaff_c out
/*---aaff_cvs---*/	if @status != 0 goto finano
/*---aaff_cvs---*/	if @aaff_xdtcre != '19000101'
/*---aaff_cvs---*/	select @aaff_xdtcre_c=convert(char(10),@aaff_xdtcre,@stdt)
/*---aaff_cvs---*/	else select @aaff_xdtcre_c=null
/*---aaff_cvs---*/	if @aaff_xdtmaj != '19000101'
/*---aaff_cvs---*/	select @aaff_xdtmaj_c=convert(char(10),@aaff_xdtmaj,@stdt)
/*---aaff_cvs---*/	else select @aaff_xdtmaj_c=null
/*---aafg_cvs---*/	select @aafg_acecla = acecla 
/*---aafg_cvs---*/	from ADMIN..aclam
/*---aafg_cvs---*/	where aidclam = @xidclg + @aafg_aidcla
/*---aafg_cvs---*/	if @aafg_adtafg != '19000101'
/*---aafg_cvs---*/	select @aafg_adtafg_c=convert(char(10),@aafg_adtafg,@stdt)
/*---aafg_cvs---*/	else select @aafg_adtafg_c=null
/*---aafg_cvs---*/	if @aafg_adtvaf1 != '19000101'
/*---aafg_cvs---*/	select @aafg_adtvaf1_c=convert(char(10),@aafg_adtvaf1,@stdt)
/*---aafg_cvs---*/	else select @aafg_adtvaf1_c=null
/*---aafg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aafg_atxafg1, @sortiech=@aafg_atxafg1_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafg1, @sortiech=@aafg_amtafg1_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafh1, @sortiech=@aafg_amtafh1_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafv1, @sortiech=@aafg_amtafv1_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafw1, @sortiech=@aafg_amtafw1_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	if @aafg_adtvaf2 != '19000101'
/*---aafg_cvs---*/	select @aafg_adtvaf2_c=convert(char(10),@aafg_adtvaf2,@stdt)
/*---aafg_cvs---*/	else select @aafg_adtvaf2_c=null
/*---aafg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aafg_atxafg2, @sortiech=@aafg_atxafg2_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafg2, @sortiech=@aafg_amtafg2_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafh2, @sortiech=@aafg_amtafh2_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafv2, @sortiech=@aafg_amtafv2_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafw2, @sortiech=@aafg_amtafw2_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	if @aafg_adtvaf3 != '19000101'
/*---aafg_cvs---*/	select @aafg_adtvaf3_c=convert(char(10),@aafg_adtvaf3,@stdt)
/*---aafg_cvs---*/	else select @aafg_adtvaf3_c=null
/*---aafg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aafg_atxafg3, @sortiech=@aafg_atxafg3_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafg3, @sortiech=@aafg_amtafg3_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafh3, @sortiech=@aafg_amtafh3_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafv3, @sortiech=@aafg_amtafv3_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtafw3, @sortiech=@aafg_amtafw3_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	select @aafg_riddevr_c = convert(varchar(15),@aafg_riddevr)
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfrtc, @sortiech=@aafg_amtfrtc_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfruc, @sortiech=@aafg_amtfruc_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfrtv, @sortiech=@aafg_amtfrtv_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfruv, @sortiech=@aafg_amtfruv_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfctt, @sortiech=@aafg_amtfctt_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfcut, @sortiech=@aafg_amtfcut_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfctv, @sortiech=@aafg_amtfctv_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aafg_amtfcuv, @sortiech=@aafg_amtfcuv_c out
/*---aafg_cvs---*/	if @status != 0 goto finano
/*---aafg_cvs---*/	if @aafg_adtdpe != '19000101'
/*---aafg_cvs---*/	select @aafg_adtdpe_c=convert(char(10),@aafg_adtdpe,@stdt)
/*---aafg_cvs---*/	else select @aafg_adtdpe_c=null
/*---aafg_cvs---*/	if @aafg_adtcta != '19000101'
/*---aafg_cvs---*/	select @aafg_adtcta_c=convert(char(10),@aafg_adtcta,@stdt)
/*---aafg_cvs---*/	else select @aafg_adtcta_c=null
/*---aafg_cvs---*/	if @aafg_xdtcre != '19000101'
/*---aafg_cvs---*/	select @aafg_xdtcre_c=convert(char(10),@aafg_xdtcre,@stdt)
/*---aafg_cvs---*/	else select @aafg_xdtcre_c=null
/*---aafg_cvs---*/	if @aafg_xdtmaj != '19000101'
/*---aafg_cvs---*/	select @aafg_xdtmaj_c=convert(char(10),@aafg_xdtmaj,@stdt)
/*---aafg_cvs---*/	else select @aafg_xdtmaj_c=null
/*---aalgm_cvs---*/	if @aalgm_xdtcre != '19000101'
/*---aalgm_cvs---*/	select @aalgm_xdtcre_c=convert(char(10),@aalgm_xdtcre,@stdt)
/*---aalgm_cvs---*/	else select @aalgm_xdtcre_c=null
/*---aalgm_cvs---*/	if @aalgm_xdtmaj != '19000101'
/*---aalgm_cvs---*/	select @aalgm_xdtmaj_c=convert(char(10),@aalgm_xdtmaj,@stdt)
/*---aalgm_cvs---*/	else select @aalgm_xdtmaj_c=null
/*---aalg_cvs---*/	if @aalg_xdtcre != '19000101'
/*---aalg_cvs---*/	select @aalg_xdtcre_c=convert(char(10),@aalg_xdtcre,@stdt)
/*---aalg_cvs---*/	else select @aalg_xdtcre_c=null
/*---aalg_cvs---*/	if @aalg_xdtmaj != '19000101'
/*---aalg_cvs---*/	select @aalg_xdtmaj_c=convert(char(10),@aalg_xdtmaj,@stdt)
/*---aalg_cvs---*/	else select @aalg_xdtmaj_c=null
/*---aama_cvs---*/	if @aama_xdtcre != '19000101'
/*---aama_cvs---*/	select @aama_xdtcre_c=convert(char(10),@aama_xdtcre,@stdt)
/*---aama_cvs---*/	else select @aama_xdtcre_c=null
/*---aama_cvs---*/	if @aama_xdtmaj != '19000101'
/*---aama_cvs---*/	select @aama_xdtmaj_c=convert(char(10),@aama_xdtmaj,@stdt)
/*---aama_cvs---*/	else select @aama_xdtmaj_c=null
/*---aarc_cvs---*/	select @aarc_acetap = acetap 
/*---aarc_cvs---*/	from ADMIN..atapm
/*---aarc_cvs---*/	where aidtapm = @xidclg + @aarc_aidtap
/*---aarc_cvs---*/	select @aarc_acecla = acecla 
/*---aarc_cvs---*/	from ADMIN..aclam
/*---aarc_cvs---*/	where aidclam = @xidclg + @aarc_aidcla
/*---aarc_cvs---*/	if @aarc_xdtcre != '19000101'
/*---aarc_cvs---*/	select @aarc_xdtcre_c=convert(char(10),@aarc_xdtcre,@stdt)
/*---aarc_cvs---*/	else select @aarc_xdtcre_c=null
/*---aarc_cvs---*/	if @aarc_xdtmaj != '19000101'
/*---aarc_cvs---*/	select @aarc_xdtmaj_c=convert(char(10),@aarc_xdtmaj,@stdt)
/*---aarc_cvs---*/	else select @aarc_xdtmaj_c=null
/*---aarrm_cvs---*/	if @aarrm_xdtcre != '19000101'
/*---aarrm_cvs---*/	select @aarrm_xdtcre_c=convert(char(10),@aarrm_xdtcre,@stdt)
/*---aarrm_cvs---*/	else select @aarrm_xdtcre_c=null
/*---aarrm_cvs---*/	if @aarrm_xdtmaj != '19000101'
/*---aarrm_cvs---*/	select @aarrm_xdtmaj_c=convert(char(10),@aarrm_xdtmaj,@stdt)
/*---aarrm_cvs---*/	else select @aarrm_xdtmaj_c=null
/*---aarr_cvs---*/	if @aarr_xdtcre != '19000101'
/*---aarr_cvs---*/	select @aarr_xdtcre_c=convert(char(10),@aarr_xdtcre,@stdt)
/*---aarr_cvs---*/	else select @aarr_xdtcre_c=null
/*---aarr_cvs---*/	if @aarr_xdtmaj != '19000101'
/*---aarr_cvs---*/	select @aarr_xdtmaj_c=convert(char(10),@aarr_xdtmaj,@stdt)
/*---aarr_cvs---*/	else select @aarr_xdtmaj_c=null
/*---aatpm_cvs---*/	if @aatpm_xdtcre != '19000101'
/*---aatpm_cvs---*/	select @aatpm_xdtcre_c=convert(char(10),@aatpm_xdtcre,@stdt)
/*---aatpm_cvs---*/	else select @aatpm_xdtcre_c=null
/*---aatpm_cvs---*/	if @aatpm_xdtmaj != '19000101'
/*---aatpm_cvs---*/	select @aatpm_xdtmaj_c=convert(char(10),@aatpm_xdtmaj,@stdt)
/*---aatpm_cvs---*/	else select @aatpm_xdtmaj_c=null
/*---aatp_cvs---*/	if @aatp_xdtcre != '19000101'
/*---aatp_cvs---*/	select @aatp_xdtcre_c=convert(char(10),@aatp_xdtcre,@stdt)
/*---aatp_cvs---*/	else select @aatp_xdtcre_c=null
/*---aatp_cvs---*/	if @aatp_xdtmaj != '19000101'
/*---aatp_cvs---*/	select @aatp_xdtmaj_c=convert(char(10),@aatp_xdtmaj,@stdt)
/*---aatp_cvs---*/	else select @aatp_xdtmaj_c=null
/*---aatv_cvs---*/	select @aatv_acecla = acecla 
/*---aatv_cvs---*/	from ADMIN..aclam
/*---aatv_cvs---*/	where aidclam = @xidclg + @aatv_aidcla
/*---aatv_cvs---*/	if @aatv_adtatv != '19000101'
/*---aatv_cvs---*/	select @aatv_adtatv_c=convert(char(10),@aatv_adtatv,@stdt)
/*---aatv_cvs---*/	else select @aatv_adtatv_c=null
/*---aatv_cvs---*/	if @aatv_adtvatd != '19000101'
/*---aatv_cvs---*/	select @aatv_adtvatd_c=convert(char(10),@aatv_adtvatd,@stdt)
/*---aatv_cvs---*/	else select @aatv_adtvatd_c=null
/*---aatv_cvs---*/	select @aatv_riddevr_c = convert(varchar(15),@aatv_riddevr)
/*---aatv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aatv_amtcrtv, @sortiech=@aatv_amtcrtv_c out
/*---aatv_cvs---*/	if @status != 0 goto finano
/*---aatv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aatv_amtcruv, @sortiech=@aatv_amtcruv_c out
/*---aatv_cvs---*/	if @status != 0 goto finano
/*---aatv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aatv_amtprtv, @sortiech=@aatv_amtprtv_c out
/*---aatv_cvs---*/	if @status != 0 goto finano
/*---aatv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aatv_amtpruv, @sortiech=@aatv_amtpruv_c out
/*---aatv_cvs---*/	if @status != 0 goto finano
/*---aatv_cvs---*/	if @aatv_adtcta != '19000101'
/*---aatv_cvs---*/	select @aatv_adtcta_c=convert(char(10),@aatv_adtcta,@stdt)
/*---aatv_cvs---*/	else select @aatv_adtcta_c=null
/*---aatv_cvs---*/	if @aatv_xdtcre != '19000101'
/*---aatv_cvs---*/	select @aatv_xdtcre_c=convert(char(10),@aatv_xdtcre,@stdt)
/*---aatv_cvs---*/	else select @aatv_xdtcre_c=null
/*---aatv_cvs---*/	if @aatv_xdtmaj != '19000101'
/*---aatv_cvs---*/	select @aatv_xdtmaj_c=convert(char(10),@aatv_xdtmaj,@stdt)
/*---aatv_cvs---*/	else select @aatv_xdtmaj_c=null
/*---aatxm_cvs---*/	if @aatxm_xdtcre != '19000101'
/*---aatxm_cvs---*/	select @aatxm_xdtcre_c=convert(char(10),@aatxm_xdtcre,@stdt)
/*---aatxm_cvs---*/	else select @aatxm_xdtcre_c=null
/*---aatxm_cvs---*/	if @aatxm_xdtmaj != '19000101'
/*---aatxm_cvs---*/	select @aatxm_xdtmaj_c=convert(char(10),@aatxm_xdtmaj,@stdt)
/*---aatxm_cvs---*/	else select @aatxm_xdtmaj_c=null
/*---aatx_cvs---*/	if @aatx_xdtcre != '19000101'
/*---aatx_cvs---*/	select @aatx_xdtcre_c=convert(char(10),@aatx_xdtcre,@stdt)
/*---aatx_cvs---*/	else select @aatx_xdtcre_c=null
/*---aatx_cvs---*/	if @aatx_xdtmaj != '19000101'
/*---aatx_cvs---*/	select @aatx_xdtmaj_c=convert(char(10),@aatx_xdtmaj,@stdt)
/*---aatx_cvs---*/	else select @aatx_xdtmaj_c=null
/*---abagm_cvs---*/	if @abagm_xdtcre != '19000101'
/*---abagm_cvs---*/	select @abagm_xdtcre_c=convert(char(10),@abagm_xdtcre,@stdt)
/*---abagm_cvs---*/	else select @abagm_xdtcre_c=null
/*---abagm_cvs---*/	if @abagm_xdtmaj != '19000101'
/*---abagm_cvs---*/	select @abagm_xdtmaj_c=convert(char(10),@abagm_xdtmaj,@stdt)
/*---abagm_cvs---*/	else select @abagm_xdtmaj_c=null
/*---abag_cvs---*/	if @abag_xdtcre != '19000101'
/*---abag_cvs---*/	select @abag_xdtcre_c=convert(char(10),@abag_xdtcre,@stdt)
/*---abag_cvs---*/	else select @abag_xdtcre_c=null
/*---abag_cvs---*/	if @abag_xdtmaj != '19000101'
/*---abag_cvs---*/	select @abag_xdtmaj_c=convert(char(10),@abag_xdtmaj,@stdt)
/*---abag_cvs---*/	else select @abag_xdtmaj_c=null
/*---abmdm_cvs---*/	if @abmdm_xdtcre != '19000101'
/*---abmdm_cvs---*/	select @abmdm_xdtcre_c=convert(char(10),@abmdm_xdtcre,@stdt)
/*---abmdm_cvs---*/	else select @abmdm_xdtcre_c=null
/*---abmdm_cvs---*/	if @abmdm_xdtmaj != '19000101'
/*---abmdm_cvs---*/	select @abmdm_xdtmaj_c=convert(char(10),@abmdm_xdtmaj,@stdt)
/*---abmdm_cvs---*/	else select @abmdm_xdtmaj_c=null
/*---abmd_cvs---*/	if @abmd_xdtcre != '19000101'
/*---abmd_cvs---*/	select @abmd_xdtcre_c=convert(char(10),@abmd_xdtcre,@stdt)
/*---abmd_cvs---*/	else select @abmd_xdtcre_c=null
/*---abmd_cvs---*/	if @abmd_xdtmaj != '19000101'
/*---abmd_cvs---*/	select @abmd_xdtmaj_c=convert(char(10),@abmd_xdtmaj,@stdt)
/*---abmd_cvs---*/	else select @abmd_xdtmaj_c=null
/*---abtxm_cvs---*/	if @abtxm_xdtcre != '19000101'
/*---abtxm_cvs---*/	select @abtxm_xdtcre_c=convert(char(10),@abtxm_xdtcre,@stdt)
/*---abtxm_cvs---*/	else select @abtxm_xdtcre_c=null
/*---abtxm_cvs---*/	if @abtxm_xdtmaj != '19000101'
/*---abtxm_cvs---*/	select @abtxm_xdtmaj_c=convert(char(10),@abtxm_xdtmaj,@stdt)
/*---abtxm_cvs---*/	else select @abtxm_xdtmaj_c=null
/*---abtx_cvs---*/	if @abtx_xdtcre != '19000101'
/*---abtx_cvs---*/	select @abtx_xdtcre_c=convert(char(10),@abtx_xdtcre,@stdt)
/*---abtx_cvs---*/	else select @abtx_xdtcre_c=null
/*---abtx_cvs---*/	if @abtx_xdtmaj != '19000101'
/*---abtx_cvs---*/	select @abtx_xdtmaj_c=convert(char(10),@abtx_xdtmaj,@stdt)
/*---abtx_cvs---*/	else select @abtx_xdtmaj_c=null
/*---acafm_cvs---*/	select @acafm_aidcaf_c = convert(varchar(15),@acafm_aidcaf)
/*---acafm_cvs---*/	if @acafm_xdtcre != '19000101'
/*---acafm_cvs---*/	select @acafm_xdtcre_c=convert(char(10),@acafm_xdtcre,@stdt)
/*---acafm_cvs---*/	else select @acafm_xdtcre_c=null
/*---acafm_cvs---*/	if @acafm_xdtmaj != '19000101'
/*---acafm_cvs---*/	select @acafm_xdtmaj_c=convert(char(10),@acafm_xdtmaj,@stdt)
/*---acafm_cvs---*/	else select @acafm_xdtmaj_c=null
/*---acaf_cvs---*/	select @acaf_aidcaf_c = convert(varchar(15),@acaf_aidcaf)
/*---acaf_cvs---*/	if @acaf_xdtcre != '19000101'
/*---acaf_cvs---*/	select @acaf_xdtcre_c=convert(char(10),@acaf_xdtcre,@stdt)
/*---acaf_cvs---*/	else select @acaf_xdtcre_c=null
/*---acaf_cvs---*/	if @acaf_xdtmaj != '19000101'
/*---acaf_cvs---*/	select @acaf_xdtmaj_c=convert(char(10),@acaf_xdtmaj,@stdt)
/*---acaf_cvs---*/	else select @acaf_xdtmaj_c=null
/*---acarm_cvs---*/	if @acarm_xdtcre != '19000101'
/*---acarm_cvs---*/	select @acarm_xdtcre_c=convert(char(10),@acarm_xdtcre,@stdt)
/*---acarm_cvs---*/	else select @acarm_xdtcre_c=null
/*---acarm_cvs---*/	if @acarm_xdtmaj != '19000101'
/*---acarm_cvs---*/	select @acarm_xdtmaj_c=convert(char(10),@acarm_xdtmaj,@stdt)
/*---acarm_cvs---*/	else select @acarm_xdtmaj_c=null
/*---acar_cvs---*/	if @acar_xdtcre != '19000101'
/*---acar_cvs---*/	select @acar_xdtcre_c=convert(char(10),@acar_xdtcre,@stdt)
/*---acar_cvs---*/	else select @acar_xdtcre_c=null
/*---acar_cvs---*/	if @acar_xdtmaj != '19000101'
/*---acar_cvs---*/	select @acar_xdtmaj_c=convert(char(10),@acar_xdtmaj,@stdt)
/*---acar_cvs---*/	else select @acar_xdtmaj_c=null
/*---acatm_cvs---*/	if @acatm_xdtcre != '19000101'
/*---acatm_cvs---*/	select @acatm_xdtcre_c=convert(char(10),@acatm_xdtcre,@stdt)
/*---acatm_cvs---*/	else select @acatm_xdtcre_c=null
/*---acatm_cvs---*/	if @acatm_xdtmaj != '19000101'
/*---acatm_cvs---*/	select @acatm_xdtmaj_c=convert(char(10),@acatm_xdtmaj,@stdt)
/*---acatm_cvs---*/	else select @acatm_xdtmaj_c=null
/*---acat_cvs---*/	if @acat_xdtcre != '19000101'
/*---acat_cvs---*/	select @acat_xdtcre_c=convert(char(10),@acat_xdtcre,@stdt)
/*---acat_cvs---*/	else select @acat_xdtcre_c=null
/*---acat_cvs---*/	if @acat_xdtmaj != '19000101'
/*---acat_cvs---*/	select @acat_xdtmaj_c=convert(char(10),@acat_xdtmaj,@stdt)
/*---acat_cvs---*/	else select @acat_xdtmaj_c=null
/*---acav_cvs---*/	select @acav_avniaa_c = convert(varchar(15),@acav_avniaa)
/*---acav_cvs---*/	select @acav_avnimm_c = convert(varchar(15),@acav_avnimm)
/*---acav_cvs---*/	select @acav_avnijj_c = convert(varchar(15),@acav_avnijj)
/*---acav_cvs---*/	if @acav_xdtcre != '19000101'
/*---acav_cvs---*/	select @acav_xdtcre_c=convert(char(10),@acav_xdtcre,@stdt)
/*---acav_cvs---*/	else select @acav_xdtcre_c=null
/*---acav_cvs---*/	if @acav_xdtmaj != '19000101'
/*---acav_cvs---*/	select @acav_xdtmaj_c=convert(char(10),@acav_xdtmaj,@stdt)
/*---acav_cvs---*/	else select @acav_xdtmaj_c=null
/*---accd_cvs---*/	select @accd_ridval_c = convert(varchar(15),@accd_ridval)
/*---accd_cvs---*/	if @accd_adtcrsj != '19000101'
/*---accd_cvs---*/	select @accd_adtcrsj_c=convert(char(10),@accd_adtcrsj,@stdt)
/*---accd_cvs---*/	else select @accd_adtcrsj_c=null
/*---accd_cvs---*/	if @accd_adtcrsv != '19000101'
/*---accd_cvs---*/	select @accd_adtcrsv_c=convert(char(10),@accd_adtcrsv,@stdt)
/*---accd_cvs---*/	else select @accd_adtcrsv_c=null
/*---accd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accd_amtvblj, @sortiech=@accd_amtvblj_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accd_amtvblv, @sortiech=@accd_amtvblv_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	select @accd_anbjrsa_c = convert(varchar(15),@accd_anbjrsa)
/*---accd_cvs---*/	select @accd_anbjrsc_c = convert(varchar(15),@accd_anbjrsc)
/*---accd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accd_atxpcta, @sortiech=@accd_atxpcta_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accd_atxpctc, @sortiech=@accd_atxpctc_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accd_amtpmva, @sortiech=@accd_amtpmva_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accd_amtpmvc, @sortiech=@accd_amtpmvc_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accd_atxpmva, @sortiech=@accd_atxpmva_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---accd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accd_atxpmvc, @sortiech=@accd_atxpmvc_c out
/*---accd_cvs---*/	if @status != 0 goto finano
/*---acco_cvs---*/	if @acco_adtcri != '19000101'
/*---acco_cvs---*/	select @acco_adtcri_c=convert(char(10),@acco_adtcri,@stdt)
/*---acco_cvs---*/	else select @acco_adtcri_c=null
/*---acco_cvs---*/	if @acco_xdtcre != '19000101'
/*---acco_cvs---*/	select @acco_xdtcre_c=convert(char(10),@acco_xdtcre,@stdt)
/*---acco_cvs---*/	else select @acco_xdtcre_c=null
/*---acco_cvs---*/	if @acco_xdtmaj != '19000101'
/*---acco_cvs---*/	select @acco_xdtmaj_c=convert(char(10),@acco_xdtmaj,@stdt)
/*---acco_cvs---*/	else select @acco_xdtmaj_c=null
/*---accp_cvs---*/	select @accp_anbdecp_c = convert(varchar(15),@accp_anbdecp)
/*---accp_cvs---*/	select @accp_anbdecv_c = convert(varchar(15),@accp_anbdecv)
/*---accp_cvs---*/	select @accp_acecla = acecla 
/*---accp_cvs---*/	from ADMIN..aclam
/*---accp_cvs---*/	where aidclam = @xidclg + @accp_aidcla
/*---accp_cvs---*/	select @accp_ace01tr = xce01
/*---accp_cvs---*/	from UTILS..x01m
/*---accp_cvs---*/	where xid01m = @xidclg + @accp_aid01tr
/*---accp_cvs---*/	select @accp_ace01vn = xce01
/*---accp_cvs---*/	from UTILS..x01m
/*---accp_cvs---*/	where xid01m = @xidclg + @accp_aid01vn
/*---accp_cvs---*/	select @accp_ridcdev_c = convert(varchar(15),@accp_ridcdev)
/*---accp_cvs---*/	select @accp_ridpla2_c = convert(varchar(15),@accp_ridpla2)
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_anbpari, @sortiech=@accp_anbpari_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_anbpara, @sortiech=@accp_anbpara_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_atxsou, @sortiech=@accp_atxsou_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_atxrac, @sortiech=@accp_atxrac_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_amtarec, @sortiech=@accp_amtarec_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_amtarrc, @sortiech=@accp_amtarrc_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_amtnomc, @sortiech=@accp_amtnomc_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accp_atxenac, @sortiech=@accp_atxenac_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accp_atxsoac, @sortiech=@accp_atxsoac_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	select @accp_ridpla1_c = convert(varchar(15),@accp_ridpla1)
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_anbparf, @sortiech=@accp_anbparf_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_anbpare, @sortiech=@accp_anbpare_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_atxsoud, @sortiech=@accp_atxsoud_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_atxracd, @sortiech=@accp_atxracd_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_amtared, @sortiech=@accp_amtared_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_amtarrd, @sortiech=@accp_amtarrd_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accp_amtnomd, @sortiech=@accp_amtnomd_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accp_atxenad, @sortiech=@accp_atxenad_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accp_atxsoad, @sortiech=@accp_atxsoad_c out
/*---accp_cvs---*/	if @status != 0 goto finano
/*---accp_cvs---*/	if @accp_adtnpa != '19000101'
/*---accp_cvs---*/	select @accp_adtnpa_c=convert(char(10),@accp_adtnpa,@stdt)
/*---accp_cvs---*/	else select @accp_adtnpa_c=null
/*---accp_cvs---*/	if @accp_xdtcre != '19000101'
/*---accp_cvs---*/	select @accp_xdtcre_c=convert(char(10),@accp_xdtcre,@stdt)
/*---accp_cvs---*/	else select @accp_xdtcre_c=null
/*---accp_cvs---*/	if @accp_xdtmaj != '19000101'
/*---accp_cvs---*/	select @accp_xdtmaj_c=convert(char(10),@accp_xdtmaj,@stdt)
/*---accp_cvs---*/	else select @accp_xdtmaj_c=null
/*---acct_cvs---*/	if @acct_adtarr != '19000101'
/*---acct_cvs---*/	select @acct_adtarr_c=convert(char(10),@acct_adtarr,@stdt)
/*---acct_cvs---*/	else select @acct_adtarr_c=null
/*---acct_cvs---*/	select @acct_ridval_c = convert(varchar(15),@acct_ridval)
/*---acct_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acct_aqtc, @nbdec=9, @sortiedc=@acct_aqtc_c out
/*---acct_cvs---*/	if @status != 0 goto finano
/*---acct_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acct_aqtcar, @nbdec=9, @sortiedc=@acct_aqtcar_c out
/*---acct_cvs---*/	if @status != 0 goto finano
/*---acct_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acct_amtvb, @sortiech=@acct_amtvb_c out
/*---acct_cvs---*/	if @status != 0 goto finano
/*---acct_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acct_amtvbar, @sortiech=@acct_amtvbar_c out
/*---acct_cvs---*/	if @status != 0 goto finano
/*---accu_cvs---*/	select @accu_aidccu_c = convert(varchar(15),@accu_aidccu)
/*---accu_cvs---*/	select @accu_aidtcu_c = convert(varchar(15),@accu_aidtcu)
/*---accu_cvs---*/	if @accu_xdtcre != '19000101'
/*---accu_cvs---*/	select @accu_xdtcre_c=convert(char(10),@accu_xdtcre,@stdt)
/*---accu_cvs---*/	else select @accu_xdtcre_c=null
/*---accu_cvs---*/	if @accu_xdtmaj != '19000101'
/*---accu_cvs---*/	select @accu_xdtmaj_c=convert(char(10),@accu_xdtmaj,@stdt)
/*---accu_cvs---*/	else select @accu_xdtmaj_c=null
/*---accv_cvs---*/	if @accv_adtccv != '19000101'
/*---accv_cvs---*/	select @accv_adtccv_c=convert(char(10),@accv_adtccv,@stdt)
/*---accv_cvs---*/	else select @accv_adtccv_c=null
/*---accv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accv_amtsltj, @sortiech=@accv_amtsltj_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accv_amtsltv, @sortiech=@accv_amtsltv_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accv_amtvbpj, @sortiech=@accv_amtvbpj_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accv_amtvbpv, @sortiech=@accv_amtvbpv_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accv_atxpcta, @sortiech=@accv_atxpcta_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accv_atxpctc, @sortiech=@accv_atxpctc_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accv_amtvnij, @sortiech=@accv_amtvnij_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@accv_amtvniv, @sortiech=@accv_amtvniv_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accv_atxvnia, @sortiech=@accv_atxvnia_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---accv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@accv_atxvnic, @sortiech=@accv_atxvnic_c out
/*---accv_cvs---*/	if @status != 0 goto finano
/*---acdr_cvs---*/	select @acdr_anuctr_c = convert(varchar(15),@acdr_anuctr)
/*---acdr_cvs---*/	if @acdr_xdtcre != '19000101'
/*---acdr_cvs---*/	select @acdr_xdtcre_c=convert(char(10),@acdr_xdtcre,@stdt)
/*---acdr_cvs---*/	else select @acdr_xdtcre_c=null
/*---acdr_cvs---*/	if @acdr_xdtmaj != '19000101'
/*---acdr_cvs---*/	select @acdr_xdtmaj_c=convert(char(10),@acdr_xdtmaj,@stdt)
/*---acdr_cvs---*/	else select @acdr_xdtmaj_c=null
/*---acdt_cvs---*/	select @acdt_riddev8_c = convert(varchar(15),@acdt_riddev8)
/*---acdt_cvs---*/	select @acdt_ace01od = xce01
/*---acdt_cvs---*/	from UTILS..x01m
/*---acdt_cvs---*/	where xid01m = @xidclg + @acdt_aid01od
/*---acdt_cvs---*/	select @acdt_ridgvl_c = convert(varchar(15),@acdt_ridgvl)
/*---acdt_cvs---*/	if @acdt_xdtcre != '19000101'
/*---acdt_cvs---*/	select @acdt_xdtcre_c=convert(char(10),@acdt_xdtcre,@stdt)
/*---acdt_cvs---*/	else select @acdt_xdtcre_c=null
/*---acdt_cvs---*/	if @acdt_xdtmaj != '19000101'
/*---acdt_cvs---*/	select @acdt_xdtmaj_c=convert(char(10),@acdt_xdtmaj,@stdt)
/*---acdt_cvs---*/	else select @acdt_xdtmaj_c=null
/*---acerm_cvs---*/	if @acerm_xdtcre != '19000101'
/*---acerm_cvs---*/	select @acerm_xdtcre_c=convert(char(10),@acerm_xdtcre,@stdt)
/*---acerm_cvs---*/	else select @acerm_xdtcre_c=null
/*---acerm_cvs---*/	if @acerm_xdtmaj != '19000101'
/*---acerm_cvs---*/	select @acerm_xdtmaj_c=convert(char(10),@acerm_xdtmaj,@stdt)
/*---acerm_cvs---*/	else select @acerm_xdtmaj_c=null
/*---acer_cvs---*/	if @acer_xdtcre != '19000101'
/*---acer_cvs---*/	select @acer_xdtcre_c=convert(char(10),@acer_xdtcre,@stdt)
/*---acer_cvs---*/	else select @acer_xdtcre_c=null
/*---acer_cvs---*/	if @acer_xdtmaj != '19000101'
/*---acer_cvs---*/	select @acer_xdtmaj_c=convert(char(10),@acer_xdtmaj,@stdt)
/*---acer_cvs---*/	else select @acer_xdtmaj_c=null
/*---acfg_cvs---*/	if @acfg_xdtcre != '19000101'
/*---acfg_cvs---*/	select @acfg_xdtcre_c=convert(char(10),@acfg_xdtcre,@stdt)
/*---acfg_cvs---*/	else select @acfg_xdtcre_c=null
/*---acfg_cvs---*/	if @acfg_xdtmaj != '19000101'
/*---acfg_cvs---*/	select @acfg_xdtmaj_c=convert(char(10),@acfg_xdtmaj,@stdt)
/*---acfg_cvs---*/	else select @acfg_xdtmaj_c=null
/*---acfr_cvs---*/	if @acfr_adtcri != '19000101'
/*---acfr_cvs---*/	select @acfr_adtcri_c=convert(char(10),@acfr_adtcri,@stdt)
/*---acfr_cvs---*/	else select @acfr_adtcri_c=null
/*---acfr_cvs---*/	select @acfr_riddevb_c = convert(varchar(15),@acfr_riddevb)
/*---acfr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acfr_afreoc, @sortiech=@acfr_afreoc_c out
/*---acfr_cvs---*/	if @status != 0 goto finano
/*---acfr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acfr_afrsoc, @sortiech=@acfr_afrsoc_c out
/*---acfr_cvs---*/	if @status != 0 goto finano
/*---acfr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acfr_afrfrv, @sortiech=@acfr_afrfrv_c out
/*---acfr_cvs---*/	if @status != 0 goto finano
/*---acfr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acfr_afrenc, @sortiech=@acfr_afrenc_c out
/*---acfr_cvs---*/	if @status != 0 goto finano
/*---acgm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acgm_atxfrf, @sortiech=@acgm_atxfrf_c out
/*---acgm_cvs---*/	if @status != 0 goto finano
/*---acgm_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acgm_atxcpn, @nbdec=16, @sortiedc=@acgm_atxcpn_c out
/*---acgm_cvs---*/	if @status != 0 goto finano
/*---acgm_cvs---*/	select @acgm_anoarb_c = convert(varchar(15),@acgm_anoarb)
/*---acgm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acgm_atxspr, @sortiech=@acgm_atxspr_c out
/*---acgm_cvs---*/	if @status != 0 goto finano
/*---acgm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acgm_azval1, @sortiech=@acgm_azval1_c out
/*---acgm_cvs---*/	if @status != 0 goto finano
/*---acgm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acgm_azval2, @sortiech=@acgm_azval2_c out
/*---acgm_cvs---*/	if @status != 0 goto finano
/*---acgm_cvs---*/	if @acgm_adtxsa != '19000101'
/*---acgm_cvs---*/	select @acgm_adtxsa_c=convert(char(10),@acgm_adtxsa,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtxsa_c=null
/*---acgm_cvs---*/	if @acgm_adtrsa != '19000101'
/*---acgm_cvs---*/	select @acgm_adtrsa_c=convert(char(10),@acgm_adtrsa,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtrsa_c=null
/*---acgm_cvs---*/	if @acgm_adtxec != '19000101'
/*---acgm_cvs---*/	select @acgm_adtxec_c=convert(char(10),@acgm_adtxec,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtxec_c=null
/*---acgm_cvs---*/	if @acgm_adtexe != '19000101'
/*---acgm_cvs---*/	select @acgm_adtexe_c=convert(char(10),@acgm_adtexe,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtexe_c=null
/*---acgm_cvs---*/	if @acgm_adtpass != '19000101'
/*---acgm_cvs---*/	select @acgm_adtpass_c=convert(char(10),@acgm_adtpass,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtpass_c=null
/*---acgm_cvs---*/	select @acgm_ridplan_c = convert(varchar(15),@acgm_ridplan)
/*---acgm_cvs---*/	select @acgm_bidmrl_c = convert(varchar(15),@acgm_bidmrl)
/*---acgm_cvs---*/	if @acgm_adtcreo != '19000101'
/*---acgm_cvs---*/	select @acgm_adtcreo_c=convert(char(10),@acgm_adtcreo,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtcreo_c=null
/*---acgm_cvs---*/	if @acgm_adtmodo != '19000101'
/*---acgm_cvs---*/	select @acgm_adtmodo_c=convert(char(10),@acgm_adtmodo,@stdt)
/*---acgm_cvs---*/	else select @acgm_adtmodo_c=null
/*---acgm_cvs---*/	if @acgm_xdtcre != '19000101'
/*---acgm_cvs---*/	select @acgm_xdtcre_c=convert(char(10),@acgm_xdtcre,@stdt)
/*---acgm_cvs---*/	else select @acgm_xdtcre_c=null
/*---acgm_cvs---*/	if @acgm_xdtmaj != '19000101'
/*---acgm_cvs---*/	select @acgm_xdtmaj_c=convert(char(10),@acgm_xdtmaj,@stdt)
/*---acgm_cvs---*/	else select @acgm_xdtmaj_c=null
/*---acgo_cvs---*/	if @acgo_adtcri != '19000101'
/*---acgo_cvs---*/	select @acgo_adtcri_c=convert(char(10),@acgo_adtcri,@stdt)
/*---acgo_cvs---*/	else select @acgo_adtcri_c=null
/*---acgo_cvs---*/	select @acgo_riddev_c = convert(varchar(15),@acgo_riddev)
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcreg, @sortiech=@acgo_amtcreg_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcnr, @sortiech=@acgo_amtcnr_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtccha, @sortiech=@acgo_amtccha_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcpro, @sortiech=@acgo_amtcpro_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcpv, @sortiech=@acgo_amtcpv_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcmv, @sortiech=@acgo_amtcmv_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcchc, @sortiech=@acgo_amtcchc_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcprc, @sortiech=@acgo_amtcprc_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acgo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acgo_amtcam, @sortiech=@acgo_amtcam_c out
/*---acgo_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	if @acim_adtclo != '19000101'
/*---acim_cvs---*/	select @acim_adtclo_c=convert(char(10),@acim_adtclo,@stdt)
/*---acim_cvs---*/	else select @acim_adtclo_c=null
/*---acim_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acim_aqtccho, @nbdec=9, @sortiedc=@acim_aqtccho_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acim_aqtcchd, @nbdec=9, @sortiedc=@acim_aqtcchd_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acim_amtcicc, @sortiech=@acim_amtcicc_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acim_amtcidc, @sortiech=@acim_amtcidc_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acim_atxsegl, @sortiech=@acim_atxsegl_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acim_atxecgl, @sortiech=@acim_atxecgl_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acim_amtcicv, @sortiech=@acim_amtcicv_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acim_amtcidv, @sortiech=@acim_amtcidv_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acim_atxseva, @sortiech=@acim_atxseva_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acim_atxecva, @sortiech=@acim_atxecva_c out
/*---acim_cvs---*/	if @status != 0 goto finano
/*---acim_cvs---*/	if @acim_xdtcre != '19000101'
/*---acim_cvs---*/	select @acim_xdtcre_c=convert(char(10),@acim_xdtcre,@stdt)
/*---acim_cvs---*/	else select @acim_xdtcre_c=null
/*---acim_cvs---*/	if @acim_xdtmaj != '19000101'
/*---acim_cvs---*/	select @acim_xdtmaj_c=convert(char(10),@acim_xdtmaj,@stdt)
/*---acim_cvs---*/	else select @acim_xdtmaj_c=null
/*---acin_cvs---*/	if @acin_xdtcre != '19000101'
/*---acin_cvs---*/	select @acin_xdtcre_c=convert(char(10),@acin_xdtcre,@stdt)
/*---acin_cvs---*/	else select @acin_xdtcre_c=null
/*---acin_cvs---*/	if @acin_xdtmaj != '19000101'
/*---acin_cvs---*/	select @acin_xdtmaj_c=convert(char(10),@acin_xdtmaj,@stdt)
/*---acin_cvs---*/	else select @acin_xdtmaj_c=null
/*---aclam_cvs---*/	if @aclam_xdtcre != '19000101'
/*---aclam_cvs---*/	select @aclam_xdtcre_c=convert(char(10),@aclam_xdtcre,@stdt)
/*---aclam_cvs---*/	else select @aclam_xdtcre_c=null
/*---aclam_cvs---*/	if @aclam_xdtmaj != '19000101'
/*---aclam_cvs---*/	select @aclam_xdtmaj_c=convert(char(10),@aclam_xdtmaj,@stdt)
/*---aclam_cvs---*/	else select @aclam_xdtmaj_c=null
/*---acla_cvs---*/	if @acla_xdtcre != '19000101'
/*---acla_cvs---*/	select @acla_xdtcre_c=convert(char(10),@acla_xdtcre,@stdt)
/*---acla_cvs---*/	else select @acla_xdtcre_c=null
/*---acla_cvs---*/	if @acla_xdtmaj != '19000101'
/*---acla_cvs---*/	select @acla_xdtmaj_c=convert(char(10),@acla_xdtmaj,@stdt)
/*---acla_cvs---*/	else select @acla_xdtmaj_c=null
/*---acla_cvs---*/	if @acla_xdtcre != '19000101'
/*---acla_cvs---*/	select @acla_xdtcre_c=convert(char(10),@acla_xdtcre,@stdt)
/*---acla_cvs---*/	else select @acla_xdtcre_c=null
/*---acla_cvs---*/	if @acla_xdtmaj != '19000101'
/*---acla_cvs---*/	select @acla_xdtmaj_c=convert(char(10),@acla_xdtmaj,@stdt)
/*---acla_cvs---*/	else select @acla_xdtmaj_c=null
/*---aclo_cvs---*/	if @aclo_xdtcre != '19000101'
/*---aclo_cvs---*/	select @aclo_xdtcre_c=convert(char(10),@aclo_xdtcre,@stdt)
/*---aclo_cvs---*/	else select @aclo_xdtcre_c=null
/*---aclo_cvs---*/	if @aclo_xdtmaj != '19000101'
/*---aclo_cvs---*/	select @aclo_xdtmaj_c=convert(char(10),@aclo_xdtmaj,@stdt)
/*---aclo_cvs---*/	else select @aclo_xdtmaj_c=null
/*---aclsm_cvs---*/	if @aclsm_xdtcre != '19000101'
/*---aclsm_cvs---*/	select @aclsm_xdtcre_c=convert(char(10),@aclsm_xdtcre,@stdt)
/*---aclsm_cvs---*/	else select @aclsm_xdtcre_c=null
/*---aclsm_cvs---*/	if @aclsm_xdtmaj != '19000101'
/*---aclsm_cvs---*/	select @aclsm_xdtmaj_c=convert(char(10),@aclsm_xdtmaj,@stdt)
/*---aclsm_cvs---*/	else select @aclsm_xdtmaj_c=null
/*---acls_cvs---*/	select @acls_ace01ic = xce01
/*---acls_cvs---*/	from UTILS..x01m
/*---acls_cvs---*/	where xid01m = @xidclg + @acls_aid01ic
/*---acls_cvs---*/	if @acls_xdtcre != '19000101'
/*---acls_cvs---*/	select @acls_xdtcre_c=convert(char(10),@acls_xdtcre,@stdt)
/*---acls_cvs---*/	else select @acls_xdtcre_c=null
/*---acls_cvs---*/	if @acls_xdtmaj != '19000101'
/*---acls_cvs---*/	select @acls_xdtmaj_c=convert(char(10),@acls_xdtmaj,@stdt)
/*---acls_cvs---*/	else select @acls_xdtmaj_c=null
/*---acmam_cvs---*/	if @acmam_xdtcre != '19000101'
/*---acmam_cvs---*/	select @acmam_xdtcre_c=convert(char(10),@acmam_xdtcre,@stdt)
/*---acmam_cvs---*/	else select @acmam_xdtcre_c=null
/*---acmam_cvs---*/	if @acmam_xdtmaj != '19000101'
/*---acmam_cvs---*/	select @acmam_xdtmaj_c=convert(char(10),@acmam_xdtmaj,@stdt)
/*---acmam_cvs---*/	else select @acmam_xdtmaj_c=null
/*---acma_cvs---*/	select @acma_anovent_c = convert(varchar(15),@acma_anovent)
/*---acma_cvs---*/	select @acma_aciecr_c = convert(varchar(15),@acma_aciecr)
/*---acma_cvs---*/	if @acma_xdtcre != '19000101'
/*---acma_cvs---*/	select @acma_xdtcre_c=convert(char(10),@acma_xdtcre,@stdt)
/*---acma_cvs---*/	else select @acma_xdtcre_c=null
/*---acma_cvs---*/	if @acma_xdtmaj != '19000101'
/*---acma_cvs---*/	select @acma_xdtmaj_c=convert(char(10),@acma_xdtmaj,@stdt)
/*---acma_cvs---*/	else select @acma_xdtmaj_c=null
/*---acmem_cvs---*/	if @acmem_xdtcre != '19000101'
/*---acmem_cvs---*/	select @acmem_xdtcre_c=convert(char(10),@acmem_xdtcre,@stdt)
/*---acmem_cvs---*/	else select @acmem_xdtcre_c=null
/*---acmem_cvs---*/	if @acmem_xdtmaj != '19000101'
/*---acmem_cvs---*/	select @acmem_xdtmaj_c=convert(char(10),@acmem_xdtmaj,@stdt)
/*---acmem_cvs---*/	else select @acmem_xdtmaj_c=null
/*---acme_cvs---*/	if @acme_xdtcre != '19000101'
/*---acme_cvs---*/	select @acme_xdtcre_c=convert(char(10),@acme_xdtcre,@stdt)
/*---acme_cvs---*/	else select @acme_xdtcre_c=null
/*---acme_cvs---*/	if @acme_xdtmaj != '19000101'
/*---acme_cvs---*/	select @acme_xdtmaj_c=convert(char(10),@acme_xdtmaj,@stdt)
/*---acme_cvs---*/	else select @acme_xdtmaj_c=null
/*---acmi_cvs---*/	select @acmi_acimcsd_c = convert(varchar(15),@acmi_acimcsd)
/*---acmi_cvs---*/	select @acmi_acimcrc_c = convert(varchar(15),@acmi_acimcrc)
/*---acmi_cvs---*/	select @acmi_acimcic_c = convert(varchar(15),@acmi_acimcic)
/*---acmi_cvs---*/	select @acmi_acimcif_c = convert(varchar(15),@acmi_acimcif)
/*---acmi_cvs---*/	select @acmi_acimcit_c = convert(varchar(15),@acmi_acimcit)
/*---acmi_cvs---*/	select @acmi_acimcec_c = convert(varchar(15),@acmi_acimcec)
/*---acmi_cvs---*/	select @acmi_acimcri_c = convert(varchar(15),@acmi_acimcri)
/*---acmo_cvs---*/	select @acmo_anbvls_c = convert(varchar(15),@acmo_anbvls)
/*---acmo_cvs---*/	if @acmo_xdtcre != '19000101'
/*---acmo_cvs---*/	select @acmo_xdtcre_c=convert(char(10),@acmo_xdtcre,@stdt)
/*---acmo_cvs---*/	else select @acmo_xdtcre_c=null
/*---acmo_cvs---*/	if @acmo_xdtmaj != '19000101'
/*---acmo_cvs---*/	select @acmo_xdtmaj_c=convert(char(10),@acmo_xdtmaj,@stdt)
/*---acmo_cvs---*/	else select @acmo_xdtmaj_c=null
/*---acnrm_cvs---*/	if @acnrm_xdtcre != '19000101'
/*---acnrm_cvs---*/	select @acnrm_xdtcre_c=convert(char(10),@acnrm_xdtcre,@stdt)
/*---acnrm_cvs---*/	else select @acnrm_xdtcre_c=null
/*---acnrm_cvs---*/	if @acnrm_xdtmaj != '19000101'
/*---acnrm_cvs---*/	select @acnrm_xdtmaj_c=convert(char(10),@acnrm_xdtmaj,@stdt)
/*---acnrm_cvs---*/	else select @acnrm_xdtmaj_c=null
/*---acnr_cvs---*/	if @acnr_xdtcre != '19000101'
/*---acnr_cvs---*/	select @acnr_xdtcre_c=convert(char(10),@acnr_xdtcre,@stdt)
/*---acnr_cvs---*/	else select @acnr_xdtcre_c=null
/*---acnr_cvs---*/	if @acnr_xdtmaj != '19000101'
/*---acnr_cvs---*/	select @acnr_xdtmaj_c=convert(char(10),@acnr_xdtmaj,@stdt)
/*---acnr_cvs---*/	else select @acnr_xdtmaj_c=null
/*---acoa_cvs---*/	select @acoa_anocop_c = convert(varchar(15),@acoa_anocop)
/*---acoa_cvs---*/	if @acoa_xdtcre != '19000101'
/*---acoa_cvs---*/	select @acoa_xdtcre_c=convert(char(10),@acoa_xdtcre,@stdt)
/*---acoa_cvs---*/	else select @acoa_xdtcre_c=null
/*---acoa_cvs---*/	if @acoa_xdtmaj != '19000101'
/*---acoa_cvs---*/	select @acoa_xdtmaj_c=convert(char(10),@acoa_xdtmaj,@stdt)
/*---acoa_cvs---*/	else select @acoa_xdtmaj_c=null
/*---acod_cvs---*/	if @acod_adtcri != '19000101'
/*---acod_cvs---*/	select @acod_adtcri_c=convert(char(10),@acod_adtcri,@stdt)
/*---acod_cvs---*/	else select @acod_adtcri_c=null
/*---acod_cvs---*/	select @acod_riddev_c = convert(varchar(15),@acod_riddev)
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcreg, @sortiech=@acod_amtcreg_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcnr, @sortiech=@acod_amtcnr_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtccha, @sortiech=@acod_amtccha_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcpro, @sortiech=@acod_amtcpro_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcpv, @sortiech=@acod_amtcpv_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcmv, @sortiech=@acod_amtcmv_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcchc, @sortiech=@acod_amtcchc_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcprc, @sortiech=@acod_amtcprc_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acod_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acod_amtcam, @sortiech=@acod_amtcam_c out
/*---acod_cvs---*/	if @status != 0 goto finano
/*---acol_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acol_aqtcol, @nbdec=16, @sortiedc=@acol_aqtcol_c out
/*---acol_cvs---*/	if @status != 0 goto finano
/*---acol_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acol_aqtcouv, @nbdec=16, @sortiedc=@acol_aqtcouv_c out
/*---acol_cvs---*/	if @status != 0 goto finano
/*---acol_cvs---*/	if @acol_adtdpe != '19000101'
/*---acol_cvs---*/	select @acol_adtdpe_c=convert(char(10),@acol_adtdpe,@stdt)
/*---acol_cvs---*/	else select @acol_adtdpe_c=null
/*---acol_cvs---*/	if @acol_adtfpe != '19000101'
/*---acol_cvs---*/	select @acol_adtfpe_c=convert(char(10),@acol_adtfpe,@stdt)
/*---acol_cvs---*/	else select @acol_adtfpe_c=null
/*---acol_cvs---*/	select @acol_ace01la = xce01
/*---acol_cvs---*/	from UTILS..x01m
/*---acol_cvs---*/	where xid01m = @xidclg + @acol_aid01la
/*---acol_cvs---*/	if @acol_xdtcre != '19000101'
/*---acol_cvs---*/	select @acol_xdtcre_c=convert(char(10),@acol_xdtcre,@stdt)
/*---acol_cvs---*/	else select @acol_xdtcre_c=null
/*---acol_cvs---*/	if @acol_xdtmaj != '19000101'
/*---acol_cvs---*/	select @acol_xdtmaj_c=convert(char(10),@acol_xdtmaj,@stdt)
/*---acol_cvs---*/	else select @acol_xdtmaj_c=null
/*---aconm_cvs---*/	if @aconm_xdtcre != '19000101'
/*---aconm_cvs---*/	select @aconm_xdtcre_c=convert(char(10),@aconm_xdtcre,@stdt)
/*---aconm_cvs---*/	else select @aconm_xdtcre_c=null
/*---aconm_cvs---*/	if @aconm_xdtmaj != '19000101'
/*---aconm_cvs---*/	select @aconm_xdtmaj_c=convert(char(10),@aconm_xdtmaj,@stdt)
/*---aconm_cvs---*/	else select @aconm_xdtmaj_c=null
/*---acon_cvs---*/	if @acon_xdtcre != '19000101'
/*---acon_cvs---*/	select @acon_xdtcre_c=convert(char(10),@acon_xdtcre,@stdt)
/*---acon_cvs---*/	else select @acon_xdtcre_c=null
/*---acon_cvs---*/	if @acon_xdtmaj != '19000101'
/*---acon_cvs---*/	select @acon_xdtmaj_c=convert(char(10),@acon_xdtmaj,@stdt)
/*---acon_cvs---*/	else select @acon_xdtmaj_c=null
/*---acopm_cvs---*/	if @acopm_xdtcre != '19000101'
/*---acopm_cvs---*/	select @acopm_xdtcre_c=convert(char(10),@acopm_xdtcre,@stdt)
/*---acopm_cvs---*/	else select @acopm_xdtcre_c=null
/*---acopm_cvs---*/	if @acopm_xdtmaj != '19000101'
/*---acopm_cvs---*/	select @acopm_xdtmaj_c=convert(char(10),@acopm_xdtmaj,@stdt)
/*---acopm_cvs---*/	else select @acopm_xdtmaj_c=null
/*---acop_cvs---*/	select @acop_ace01om = xce01
/*---acop_cvs---*/	from UTILS..x01m
/*---acop_cvs---*/	where xid01m = @xidclg + @acop_aid01om
/*---acop_cvs---*/	if @acop_xdtcre != '19000101'
/*---acop_cvs---*/	select @acop_xdtcre_c=convert(char(10),@acop_xdtcre,@stdt)
/*---acop_cvs---*/	else select @acop_xdtcre_c=null
/*---acop_cvs---*/	if @acop_xdtmaj != '19000101'
/*---acop_cvs---*/	select @acop_xdtmaj_c=convert(char(10),@acop_xdtmaj,@stdt)
/*---acop_cvs---*/	else select @acop_xdtmaj_c=null
/*---acpt_cvs---*/	select @acpt_anodet_c = convert(varchar(15),@acpt_anodet)
/*---acqmm_cvs---*/	if @acqmm_xdtcre != '19000101'
/*---acqmm_cvs---*/	select @acqmm_xdtcre_c=convert(char(10),@acqmm_xdtcre,@stdt)
/*---acqmm_cvs---*/	else select @acqmm_xdtcre_c=null
/*---acqmm_cvs---*/	if @acqmm_xdtmaj != '19000101'
/*---acqmm_cvs---*/	select @acqmm_xdtmaj_c=convert(char(10),@acqmm_xdtmaj,@stdt)
/*---acqmm_cvs---*/	else select @acqmm_xdtmaj_c=null
/*---acqm_cvs---*/	if @acqm_xdtcre != '19000101'
/*---acqm_cvs---*/	select @acqm_xdtcre_c=convert(char(10),@acqm_xdtcre,@stdt)
/*---acqm_cvs---*/	else select @acqm_xdtcre_c=null
/*---acqm_cvs---*/	if @acqm_xdtmaj != '19000101'
/*---acqm_cvs---*/	select @acqm_xdtmaj_c=convert(char(10),@acqm_xdtmaj,@stdt)
/*---acqm_cvs---*/	else select @acqm_xdtmaj_c=null
/*---acr2_cvs---*/	select @acr2_azdurct_c = convert(varchar(15),@acr2_azdurct)
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprajc1, @sortiech=@acr2_aprajc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprajc2, @sortiech=@acr2_aprajc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprajc3, @sortiech=@acr2_aprajc3_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprajc4, @sortiech=@acr2_aprajc4_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprapc1, @sortiech=@acr2_aprapc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprapc2, @sortiech=@acr2_aprapc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprapc3, @sortiech=@acr2_aprapc3_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtcaec, @sortiech=@acr2_amtcaec_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtcasc, @sortiech=@acr2_amtcasc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvlc1, @sortiech=@acr2_apvlc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvlc2, @sortiech=@acr2_apvlc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvlc1, @sortiech=@acr2_amvlc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvlc2, @sortiech=@acr2_amvlc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvcc1, @sortiech=@acr2_apvcc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvcc2, @sortiech=@acr2_apvcc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvcc1, @sortiech=@acr2_amvcc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvcc2, @sortiech=@acr2_amvcc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_asuc1, @sortiech=@acr2_asuc1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_asuc2, @sortiech=@acr2_asuc2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_asuc3, @sortiech=@acr2_asuc3_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_adec1, @sortiech=@acr2_adec1_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_adec2, @sortiech=@acr2_adec2_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_adec3, @sortiech=@acr2_adec3_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_arcpc, @sortiech=@acr2_arcpc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_arcdc, @sortiech=@acr2_arcdc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amnefc6, @sortiech=@acr2_amnefc6_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amnefc7, @sortiech=@acr2_amnefc7_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amnsfc7, @sortiech=@acr2_amnsfc7_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprefc7, @sortiech=@acr2_aprefc7_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprsfc7, @sortiech=@acr2_aprsfc7_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprefcd, @sortiech=@acr2_aprefcd_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprsfcd, @sortiech=@acr2_aprsfcd_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprefct, @sortiech=@acr2_aprefct_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprsfct, @sortiech=@acr2_aprsfct_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtjint, @sortiech=@acr2_amtjint_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_asuresf, @sortiech=@acr2_asuresf_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aderesf, @sortiech=@acr2_aderesf_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_acpvbf, @sortiech=@acr2_acpvbf_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtincf, @sortiech=@acr2_amtincf_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	select @acr2_bce01rc = xce01
/*---acr2_cvs---*/	from UTILS..x01m
/*---acr2_cvs---*/	where xid01m = @xidclg + @acr2_bid01rc
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtinec, @sortiech=@acr2_amtinec_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxs, @sortiech=@acr2_aprxs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_adfic, @sortiech=@acr2_adfic_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_adfinc, @sortiech=@acr2_adfinc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexvcc, @sortiech=@acr2_apexvcc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexvcl, @sortiech=@acr2_apexvcl_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexvcc, @sortiech=@acr2_anexvcc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexvcl, @sortiech=@acr2_anexvcl_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexacc, @sortiech=@acr2_apexacc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexacl, @sortiech=@acr2_apexacl_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexacc, @sortiech=@acr2_anexacc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexacl, @sortiech=@acr2_anexacl_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apeoc, @sortiech=@acr2_apeoc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aneoc, @sortiech=@acr2_aneoc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexvca, @sortiech=@acr2_apexvca_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexvla, @sortiech=@acr2_apexvla_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexvca, @sortiech=@acr2_anexvca_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexvla, @sortiech=@acr2_anexvla_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexaca, @sortiech=@acr2_apexaca_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apexala, @sortiech=@acr2_apexala_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexaca, @sortiech=@acr2_anexaca_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_anexala, @sortiech=@acr2_anexala_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apeoa, @sortiech=@acr2_apeoa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aneoa, @sortiech=@acr2_aneoa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpatv, @sortiech=@acr2_apvpatv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpvtv, @sortiech=@acr2_apvpvtv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpatv, @sortiech=@acr2_amvpatv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpvtv, @sortiech=@acr2_amvpvtv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvbtv, @sortiech=@acr2_amtvbtv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdetv, @sortiech=@acr2_amtdetv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxtv, @sortiech=@acr2_aprxtv_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpata, @sortiech=@acr2_apvpata_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpvta, @sortiech=@acr2_apvpvta_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpata, @sortiech=@acr2_amvpata_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpvta, @sortiech=@acr2_amvpvta_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvbta, @sortiech=@acr2_amtvbta_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdeta, @sortiech=@acr2_amtdeta_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxta, @sortiech=@acr2_aprxta_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvcco, @sortiech=@acr2_apvcco_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvclo, @sortiech=@acr2_apvclo_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvcco, @sortiech=@acr2_amvcco_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvclo, @sortiech=@acr2_amvclo_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvccoa, @sortiech=@acr2_apvccoa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvcloa, @sortiech=@acr2_apvcloa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvccoa, @sortiech=@acr2_amvccoa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvcloa, @sortiech=@acr2_amvcloa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvccs, @sortiech=@acr2_apvccs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvcls, @sortiech=@acr2_apvcls_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvccs, @sortiech=@acr2_amvccs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvcls, @sortiech=@acr2_amvcls_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvccsa, @sortiech=@acr2_apvccsa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvclsa, @sortiech=@acr2_apvclsa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvccsa, @sortiech=@acr2_amvccsa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvclsa, @sortiech=@acr2_amvclsa_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtviao, @sortiech=@acr2_amtviao_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpato, @sortiech=@acr2_apvpato_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxiao, @sortiech=@acr2_aprxiao_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchao, @sortiech=@acr2_amtchao_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpato, @sortiech=@acr2_amvpato_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvivo, @sortiech=@acr2_amtvivo_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpvto, @sortiech=@acr2_apvpvto_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxivo, @sortiech=@acr2_aprxivo_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchvo, @sortiech=@acr2_amtchvo_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpvto, @sortiech=@acr2_amvpvto_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvbto, @sortiech=@acr2_amtvbto_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdeto, @sortiech=@acr2_amtdeto_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxto, @sortiech=@acr2_aprxto_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchgo, @sortiech=@acr2_amtchgo_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvias, @sortiech=@acr2_amtvias_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpats, @sortiech=@acr2_apvpats_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxias, @sortiech=@acr2_aprxias_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchas, @sortiech=@acr2_amtchas_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpats, @sortiech=@acr2_amvpats_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvivs, @sortiech=@acr2_amtvivs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpvts, @sortiech=@acr2_apvpvts_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxivs, @sortiech=@acr2_aprxivs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchvs, @sortiech=@acr2_amtchvs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpvts, @sortiech=@acr2_amvpvts_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvbts, @sortiech=@acr2_amtvbts_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdets, @sortiech=@acr2_amtdets_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxts, @sortiech=@acr2_aprxts_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchgs, @sortiech=@acr2_amtchgs_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acr2_rmtcodp, @sortiech=@acr2_rmtcodp_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	if @acr2_rdtcodp != '19000101'
/*---acr2_cvs---*/	select @acr2_rdtcodp_c=convert(char(10),@acr2_rdtcodp,@stdt)
/*---acr2_cvs---*/	else select @acr2_rdtcodp_c=null
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtviae, @sortiech=@acr2_amtviae_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpate, @sortiech=@acr2_apvpate_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxiae, @sortiech=@acr2_aprxiae_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchae, @sortiech=@acr2_amtchae_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpate, @sortiech=@acr2_amvpate_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvive, @sortiech=@acr2_amtvive_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpvte, @sortiech=@acr2_apvpvte_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxive, @sortiech=@acr2_aprxive_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchve, @sortiech=@acr2_amtchve_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpvte, @sortiech=@acr2_amvpvte_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvbte, @sortiech=@acr2_amtvbte_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdete, @sortiech=@acr2_amtdete_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxte, @sortiech=@acr2_aprxte_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchge, @sortiech=@acr2_amtchge_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtviau, @sortiech=@acr2_amtviau_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpatu, @sortiech=@acr2_apvpatu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxiau, @sortiech=@acr2_aprxiau_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchau, @sortiech=@acr2_amtchau_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpatu, @sortiech=@acr2_amvpatu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvivu, @sortiech=@acr2_amtvivu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_apvpvtu, @sortiech=@acr2_apvpvtu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxivu, @sortiech=@acr2_aprxivu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchvu, @sortiech=@acr2_amtchvu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amvpvtu, @sortiech=@acr2_amvpvtu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtvbtu, @sortiech=@acr2_amtvbtu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdetu, @sortiech=@acr2_amtdetu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprxtu, @sortiech=@acr2_aprxtu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtchgu, @sortiech=@acr2_amtchgu_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acr2_atxirc, @sortiech=@acr2_atxirc_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	if @acr2_adteff != '19000101'
/*---acr2_cvs---*/	select @acr2_adteff_c=convert(char(10),@acr2_adteff,@stdt)
/*---acr2_cvs---*/	else select @acr2_adteff_c=null
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_arcpria, @sortiech=@acr2_arcpria_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_arcdoia, @sortiech=@acr2_arcdoia_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	select @acr2_riddevz_c = convert(varchar(15),@acr2_riddevz)
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdrcr, @sortiech=@acr2_amtdrcr_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_amtdrrr, @sortiech=@acr2_amtdrrr_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprefca, @sortiech=@acr2_aprefca_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr2_aprsfca, @sortiech=@acr2_aprsfca_c out
/*---acr2_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_aprefc6, @sortiech=@acr3_aprefc6_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_aprefc8, @sortiech=@acr3_aprefc8_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_aprefc9, @sortiech=@acr3_aprefc9_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_aprsfc6, @sortiech=@acr3_aprsfc6_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_aprsfc8, @sortiech=@acr3_aprsfc8_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_aprsfc9, @sortiech=@acr3_aprsfc9_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtcec2, @sortiech=@acr3_amtcec2_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtcsc2, @sortiech=@acr3_amtcsc2_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtslce, @sortiech=@acr3_amtslce_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpsn, @sortiech=@acr3_amtpsn_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtprn, @sortiech=@acr3_amtprn_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtppr, @sortiech=@acr3_amtppr_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpps, @sortiech=@acr3_amtpps_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrpr, @sortiech=@acr3_amtrpr_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrps, @sortiech=@acr3_amtrps_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrrp, @sortiech=@acr3_amtrrp_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrsp, @sortiech=@acr3_amtrsp_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrpm, @sortiech=@acr3_amtrpm_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_asuc4, @sortiech=@acr3_asuc4_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_asuc5, @sortiech=@acr3_asuc5_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_asuc6, @sortiech=@acr3_asuc6_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_adec4, @sortiech=@acr3_adec4_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_adec5, @sortiech=@acr3_adec5_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_adec6, @sortiech=@acr3_adec6_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_avberst, @sortiech=@acr3_avberst_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_avbsrst, @sortiech=@acr3_avbsrst_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_avbersg, @sortiech=@acr3_avbersg_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_avbsrsg, @sortiech=@acr3_avbsrsg_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtsrp, @sortiech=@acr3_amtsrp_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtssp, @sortiech=@acr3_amtssp_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrrg, @sortiech=@acr3_amtrrg_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrsg, @sortiech=@acr3_amtrsg_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtsgr, @sortiech=@acr3_amtsgr_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtssg, @sortiech=@acr3_amtssg_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpus, @sortiech=@acr3_amtpus_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrus, @sortiech=@acr3_amtrus_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpur, @sortiech=@acr3_amtpur_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrur, @sortiech=@acr3_amtrur_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpun, @sortiech=@acr3_amtpun_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtdpi, @sortiech=@acr3_amtdpi_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrpi, @sortiech=@acr3_amtrpi_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtdir, @sortiech=@acr3_amtdir_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrir, @sortiech=@acr3_amtrir_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtdig, @sortiech=@acr3_amtdig_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrig, @sortiech=@acr3_amtrig_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpin, @sortiech=@acr3_amtpin_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtdic, @sortiech=@acr3_amtdic_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtric, @sortiech=@acr3_amtric_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpug, @sortiech=@acr3_amtpug_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrug, @sortiech=@acr3_amtrug_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpuc, @sortiech=@acr3_amtpuc_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtruc, @sortiech=@acr3_amtruc_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtrpv, @sortiech=@acr3_amtrpv_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr3_amtpn, @sortiech=@acr3_amtpn_c out
/*---acr3_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_asnires, @sortiech=@acr4_asnires_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_adnires, @sortiech=@acr4_adnires_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_adfires, @sortiech=@acr4_adfires_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_adfnres, @sortiech=@acr4_adfnres_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_anbpart, @sortiech=@acr4_anbpart_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtaifr, @sortiech=@acr4_amtaifr_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtaifc, @sortiech=@acr4_amtaifc_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acr4_atxiftc, @sortiech=@acr4_atxiftc_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	select @acr4_ridmexs_c = convert(varchar(15),@acr4_ridmexs)
/*---acr4_cvs---*/	select @acr4_ridtcus_c = convert(varchar(15),@acr4_ridtcus)
/*---acr4_cvs---*/	if @acr4_rdtoros != '19000101'
/*---acr4_cvs---*/	select @acr4_rdtoros_c=convert(char(10),@acr4_rdtoros,@stdt)
/*---acr4_cvs---*/	else select @acr4_rdtoros_c=null
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtavta, @sortiech=@acr4_amtavta_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtvipa, @sortiech=@acr4_amtvipa_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtvina, @sortiech=@acr4_amtvina_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtifta, @sortiech=@acr4_amtifta_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtavtv, @sortiech=@acr4_amtavtv_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtvipv, @sortiech=@acr4_amtvipv_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtvinv, @sortiech=@acr4_amtvinv_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr4_amtiftv, @sortiech=@acr4_amtiftv_c out
/*---acr4_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_amtvb1, @sortiech=@acr5_amtvb1_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_aprxaf1, @sortiech=@acr5_aprxaf1_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_aprxvf1, @sortiech=@acr5_aprxvf1_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_aprxaf, @sortiech=@acr5_aprxaf_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_aprxvf, @sortiech=@acr5_aprxvf_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_apmvora, @sortiech=@acr5_apmvora_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_apmvorv, @sortiech=@acr5_apmvorv_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_apmvdia, @sortiech=@acr5_apmvdia_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr5_apmvdiv, @sortiech=@acr5_apmvdiv_c out
/*---acr5_cvs---*/	if @status != 0 goto finano
/*---acr6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr6_amtamn, @sortiech=@acr6_amtamn_c out
/*---acr6_cvs---*/	if @status != 0 goto finano
/*---acr6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr6_amtlth, @sortiech=@acr6_amtlth_c out
/*---acr6_cvs---*/	if @status != 0 goto finano
/*---acr6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acr6_amtlrl, @sortiech=@acr6_amtlrl_c out
/*---acr6_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acra_aqtres, @nbdec=9, @sortiedc=@acra_aqtres_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprres, @sortiech=@acra_aprres_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprhres, @sortiech=@acra_aprhres_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_abrres, @sortiech=@acra_abrres_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_apreres, @sortiech=@acra_apreres_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acra_aqtaf, @nbdec=9, @sortiedc=@acra_aqtaf_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprel, @sortiech=@acra_aprel_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprela, @sortiech=@acra_aprela_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprhaf, @sortiech=@acra_aprhaf_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_abraf, @sortiech=@acra_abraf_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_apreaf, @sortiech=@acra_apreaf_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_asdc, @sortiech=@acra_asdc_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_accrt, @sortiech=@acra_accrt_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_apm, @sortiech=@acra_apm_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_adp, @sortiech=@acra_adp_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_ava, @sortiech=@acra_ava_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_adfi, @sortiech=@acra_adfi_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_apif, @sortiech=@acra_apif_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_apifres, @sortiech=@acra_apifres_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_amtpsn, @sortiech=@acra_amtpsn_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_amtprn, @sortiech=@acra_amtprn_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aeprv, @sortiech=@acra_aeprv_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aerrv, @sortiech=@acra_aerrv_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aepra, @sortiech=@acra_aepra_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aerra, @sortiech=@acra_aerra_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aepo, @sortiech=@acra_aepo_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aero, @sortiech=@acra_aero_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acra_aqtresl, @nbdec=9, @sortiedc=@acra_aqtresl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprresl, @sortiech=@acra_aprresl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprhrsl, @sortiech=@acra_aprhrsl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_abrresl, @sortiech=@acra_abrresl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprersl, @sortiech=@acra_aprersl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acra_aqtafl, @nbdec=9, @sortiedc=@acra_aqtafl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprell, @sortiech=@acra_aprell_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprelal, @sortiech=@acra_aprelal_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_aprhafl, @sortiech=@acra_aprhafl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_abrafl, @sortiech=@acra_abrafl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acra_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acra_apreafl, @sortiech=@acra_apreafl_c out
/*---acra_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	if @acri_adtcri != '19000101'
/*---acri_cvs---*/	select @acri_adtcri_c=convert(char(10),@acri_adtcri,@stdt)
/*---acri_cvs---*/	else select @acri_adtcri_c=null
/*---acri_cvs---*/	select @acri_ridvalv_c = convert(varchar(15),@acri_ridvalv)
/*---acri_cvs---*/	select @acri_ridvalj_c = convert(varchar(15),@acri_ridvalj)
/*---acri_cvs---*/	select @acri_riddev_c = convert(varchar(15),@acri_riddev)
/*---acri_cvs---*/	select @acri_aceoco = aceoco 
/*---acri_cvs---*/	from ADMIN..aocom
/*---acri_cvs---*/	where aidocom = @xidclg + @acri_aidoco
/*---acri_cvs---*/	select @acri_ridtcu_c = convert(varchar(15),@acri_ridtcu)
/*---acri_cvs---*/	select @acri_ace01sd = xce01
/*---acri_cvs---*/	from UTILS..x01m
/*---acri_cvs---*/	where xid01m = @xidclg + @acri_aid01sd
/*---acri_cvs---*/	select @acri_ace01pm = xce01
/*---acri_cvs---*/	from UTILS..x01m
/*---acri_cvs---*/	where xid01m = @xidclg + @acri_aid01pm
/*---acri_cvs---*/	if @acri_bdtter != '19000101'
/*---acri_cvs---*/	select @acri_bdtter_c=convert(char(10),@acri_bdtter,@stdt)
/*---acri_cvs---*/	else select @acri_bdtter_c=null
/*---acri_cvs---*/	select @acri_ridpayv_c = convert(varchar(15),@acri_ridpayv)
/*---acri_cvs---*/	select @acri_ridpayj_c = convert(varchar(15),@acri_ridpayj)
/*---acri_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acri_aqtca, @nbdec=9, @sortiedc=@acri_aqtca_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acri_aqtcv, @nbdec=9, @sortiedc=@acri_aqtcv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprxa, @sortiech=@acri_aprxa_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprxv, @sortiech=@acri_aprxv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvcc, @sortiech=@acri_apvcc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvcc, @sortiech=@acri_amvcc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvcl, @sortiech=@acri_apvcl_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvcl, @sortiech=@acri_amvcl_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_asuc, @sortiech=@acri_asuc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_adec, @sortiech=@acri_adec_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_arcprec, @sortiech=@acri_arcprec_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_arcdotc, @sortiech=@acri_arcdotc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_abrres, @sortiech=@acri_abrres_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apreca, @sortiech=@acri_apreca_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprecv, @sortiech=@acri_aprecv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acri_aqtcaa, @nbdec=9, @sortiedc=@acri_aqtcaa_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acri_aqtcva, @nbdec=9, @sortiedc=@acri_aqtcva_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprxaa, @sortiech=@acri_aprxaa_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprxva, @sortiech=@acri_aprxva_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvcca, @sortiech=@acri_apvcca_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvcca, @sortiech=@acri_amvcca_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvcla, @sortiech=@acri_apvcla_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvcla, @sortiech=@acri_amvcla_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_asuca, @sortiech=@acri_asuca_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_adeca, @sortiech=@acri_adeca_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_arcprea, @sortiech=@acri_arcprea_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_arcdota, @sortiech=@acri_arcdota_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	if @acri_adtges != '19000101'
/*---acri_cvs---*/	select @acri_adtges_c=convert(char(10),@acri_adtges,@stdt)
/*---acri_cvs---*/	else select @acri_adtges_c=null
/*---acri_cvs---*/	select @acri_anoges_c = convert(varchar(15),@acri_anoges)
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprefc1, @sortiech=@acri_aprefc1_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprefc2, @sortiech=@acri_aprefc2_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprefc3, @sortiech=@acri_aprefc3_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprefc4, @sortiech=@acri_aprefc4_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprefc5, @sortiech=@acri_aprefc5_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprsfc1, @sortiech=@acri_aprsfc1_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprsfc2, @sortiech=@acri_aprsfc2_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprsfc3, @sortiech=@acri_aprsfc3_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprsfc4, @sortiech=@acri_aprsfc4_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprepc, @sortiech=@acri_aprepc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprspc, @sortiech=@acri_aprspc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnefc1, @sortiech=@acri_amnefc1_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnefc2, @sortiech=@acri_amnefc2_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnefc3, @sortiech=@acri_amnefc3_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnefc4, @sortiech=@acri_amnefc4_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnsfc1, @sortiech=@acri_amnsfc1_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnsfc2, @sortiech=@acri_amnsfc2_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnsfc3, @sortiech=@acri_amnsfc3_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnsfc4, @sortiech=@acri_amnsfc4_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnepc, @sortiech=@acri_amnepc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amnspc, @sortiech=@acri_amnspc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtslc, @sortiech=@acri_amtslc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtcec, @sortiech=@acri_amtcec_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtcsc, @sortiech=@acri_amtcsc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtic, @sortiech=@acri_amtic_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afroc, @sortiech=@acri_afroc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afrlc, @sortiech=@acri_afrlc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afric, @sortiech=@acri_afric_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afrtc, @sortiech=@acri_afrtc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtsc, @sortiech=@acri_amtsc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afrfc, @sortiech=@acri_afrfc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afreoc, @sortiech=@acri_afreoc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_afrsoc, @sortiech=@acri_afrsoc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvba, @sortiech=@acri_amtvba_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbv, @sortiech=@acri_amtvbv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbae, @sortiech=@acri_amtvbae_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbai, @sortiech=@acri_amtvbai_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbve, @sortiech=@acri_amtvbve_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbvi, @sortiech=@acri_amtvbvi_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbe, @sortiech=@acri_amtvbe_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvbi, @sortiech=@acri_amtvbi_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acri_rmtcouv, @sortiech=@acri_rmtcouv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	if @acri_rdtorov != '19000101'
/*---acri_cvs---*/	select @acri_rdtorov_c=convert(char(10),@acri_rdtorov,@stdt)
/*---acri_cvs---*/	else select @acri_rdtorov_c=null
/*---acri_cvs---*/	select @acri_ridmexv_c = convert(varchar(15),@acri_ridmexv)
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_acpvb, @sortiech=@acri_acpvb_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acri_rtxccnv, @sortiech=@acri_rtxccnv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	select @acri_aceocp = aceocp 
/*---acri_cvs---*/	from ADMIN..aocpm
/*---acri_cvs---*/	where aidocpm = @xidclg + @acri_aidocp
/*---acri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acri_rmtcodc, @sortiech=@acri_rmtcodc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	if @acri_rdtcodc != '19000101'
/*---acri_cvs---*/	select @acri_rdtcodc_c=convert(char(10),@acri_rdtcodc,@stdt)
/*---acri_cvs---*/	else select @acri_rdtcodc_c=null
/*---acri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acri_rmtcodn, @sortiech=@acri_rmtcodn_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	if @acri_rdtcodn != '19000101'
/*---acri_cvs---*/	select @acri_rdtcodn_c=convert(char(10),@acri_rdtcodn,@stdt)
/*---acri_cvs---*/	else select @acri_rdtcodn_c=null
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtinc, @sortiech=@acri_amtinc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acri_rtxicnv, @sortiech=@acri_rtxicnv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_asures, @sortiech=@acri_asures_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aderes, @sortiech=@acri_aderes_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprxact, @sortiech=@acri_aprxact_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvpa, @sortiech=@acri_apvpa_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvpv, @sortiech=@acri_apvpv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvpa, @sortiech=@acri_amvpa_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvpv, @sortiech=@acri_amvpv_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_apvpact, @sortiech=@acri_apvpact_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amvpact, @sortiech=@acri_amvpact_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtvb, @sortiech=@acri_amtvb_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtde, @sortiech=@acri_amtde_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aprx, @sortiech=@acri_aprx_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acri_aqtc, @nbdec=9, @sortiedc=@acri_aqtc_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtdint, @sortiech=@acri_amtdint_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amteint, @sortiech=@acri_amteint_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtciaf, @sortiech=@acri_amtciaf_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtiend, @sortiech=@acri_amtiend_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_acpvbp, @sortiech=@acri_acpvbp_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_asuresp, @sortiech=@acri_asuresp_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_aderesp, @sortiech=@acri_aderesp_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtincp, @sortiech=@acri_amtincp_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtrevp, @sortiech=@acri_amtrevp_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acri_amtindp, @sortiech=@acri_amtindp_c out
/*---acri_cvs---*/	if @status != 0 goto finano
/*---acrm_cvs---*/	if @acrm_adtcri != '19000101'
/*---acrm_cvs---*/	select @acrm_adtcri_c=convert(char(10),@acrm_adtcri,@stdt)
/*---acrm_cvs---*/	else select @acrm_adtcri_c=null
/*---acrm_cvs---*/	select @acrm_ridval_c = convert(varchar(15),@acrm_ridval)
/*---acrm_cvs---*/	if @acrm_xdtcre != '19000101'
/*---acrm_cvs---*/	select @acrm_xdtcre_c=convert(char(10),@acrm_xdtcre,@stdt)
/*---acrm_cvs---*/	else select @acrm_xdtcre_c=null
/*---acrm_cvs---*/	if @acrm_xdtmaj != '19000101'
/*---acrm_cvs---*/	select @acrm_xdtmaj_c=convert(char(10),@acrm_xdtmaj,@stdt)
/*---acrm_cvs---*/	else select @acrm_xdtmaj_c=null
/*---acrp_cvs---*/	if @acrp_adtcri != '19000101'
/*---acrp_cvs---*/	select @acrp_adtcri_c=convert(char(10),@acrp_adtcri,@stdt)
/*---acrp_cvs---*/	else select @acrp_adtcri_c=null
/*---acrp_cvs---*/	select @acrp_anocri_c = convert(varchar(15),@acrp_anocri)
/*---acrp_cvs---*/	select @acrp_ace01cs = xce01
/*---acrp_cvs---*/	from UTILS..x01m
/*---acrp_cvs---*/	where xid01m = @xidclg + @acrp_aid01cs
/*---acrp_cvs---*/	select @acrp_izjob_c = convert(varchar(15),@acrp_izjob)
/*---acrp_cvs---*/	if @acrp_xdtcre != '19000101'
/*---acrp_cvs---*/	select @acrp_xdtcre_c=convert(char(10),@acrp_xdtcre,@stdt)
/*---acrp_cvs---*/	else select @acrp_xdtcre_c=null
/*---acrp_cvs---*/	if @acrp_xdtmaj != '19000101'
/*---acrp_cvs---*/	select @acrp_xdtmaj_c=convert(char(10),@acrp_xdtmaj,@stdt)
/*---acrp_cvs---*/	else select @acrp_xdtmaj_c=null
/*---acrt_cvs---*/	select @acrt_anucrt_c = convert(varchar(15),@acrt_anucrt)
/*---acrt_cvs---*/	select @acrt_ace01cz = xce01
/*---acrt_cvs---*/	from UTILS..x01m
/*---acrt_cvs---*/	where xid01m = @xidclg + @acrt_aid01cz
/*---acrt_cvs---*/	if @acrt_xdtcre != '19000101'
/*---acrt_cvs---*/	select @acrt_xdtcre_c=convert(char(10),@acrt_xdtcre,@stdt)
/*---acrt_cvs---*/	else select @acrt_xdtcre_c=null
/*---acrt_cvs---*/	if @acrt_xdtmaj != '19000101'
/*---acrt_cvs---*/	select @acrt_xdtmaj_c=convert(char(10),@acrt_xdtmaj,@stdt)
/*---acrt_cvs---*/	else select @acrt_xdtmaj_c=null
/*---acrv_cvs---*/	if @acrv_adtcri != '19000101'
/*---acrv_cvs---*/	select @acrv_adtcri_c=convert(char(10),@acrv_adtcri,@stdt)
/*---acrv_cvs---*/	else select @acrv_adtcri_c=null
/*---acrv_cvs---*/	select @acrv_ridvalv_c = convert(varchar(15),@acrv_ridvalv)
/*---acrv_cvs---*/	select @acrv_ridvalj_c = convert(varchar(15),@acrv_ridvalj)
/*---acrv_cvs---*/	select @acrv_riddev_c = convert(varchar(15),@acrv_riddev)
/*---acrv_cvs---*/	select @acrv_aceoco = aceoco 
/*---acrv_cvs---*/	from ADMIN..aocom
/*---acrv_cvs---*/	where aidocom = @xidclg + @acrv_aidoco
/*---acrv_cvs---*/	select @acrv_ridtcu_c = convert(varchar(15),@acrv_ridtcu)
/*---acrv_cvs---*/	select @acrv_ace01sd = xce01
/*---acrv_cvs---*/	from UTILS..x01m
/*---acrv_cvs---*/	where xid01m = @xidclg + @acrv_aid01sd
/*---acrv_cvs---*/	select @acrv_ace01pm = xce01
/*---acrv_cvs---*/	from UTILS..x01m
/*---acrv_cvs---*/	where xid01m = @xidclg + @acrv_aid01pm
/*---acrv_cvs---*/	if @acrv_bdtter != '19000101'
/*---acrv_cvs---*/	select @acrv_bdtter_c=convert(char(10),@acrv_bdtter,@stdt)
/*---acrv_cvs---*/	else select @acrv_bdtter_c=null
/*---acrv_cvs---*/	select @acrv_ridpayv_c = convert(varchar(15),@acrv_ridpayv)
/*---acrv_cvs---*/	select @acrv_ridpayj_c = convert(varchar(15),@acrv_ridpayj)
/*---acrv_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acrv_aqtca, @nbdec=9, @sortiedc=@acrv_aqtca_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acrv_aqtcv, @nbdec=9, @sortiedc=@acrv_aqtcv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprxa, @sortiech=@acrv_aprxa_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprxv, @sortiech=@acrv_aprxv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvcc, @sortiech=@acrv_apvcc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvcc, @sortiech=@acrv_amvcc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvcl, @sortiech=@acrv_apvcl_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvcl, @sortiech=@acrv_amvcl_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_asuc, @sortiech=@acrv_asuc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_adec, @sortiech=@acrv_adec_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_arcprec, @sortiech=@acrv_arcprec_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_arcdotc, @sortiech=@acrv_arcdotc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_abrres, @sortiech=@acrv_abrres_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apreca, @sortiech=@acrv_apreca_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprecv, @sortiech=@acrv_aprecv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acrv_aqtcaa, @nbdec=9, @sortiedc=@acrv_aqtcaa_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acrv_aqtcva, @nbdec=9, @sortiedc=@acrv_aqtcva_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprxaa, @sortiech=@acrv_aprxaa_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprxva, @sortiech=@acrv_aprxva_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvcca, @sortiech=@acrv_apvcca_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvcca, @sortiech=@acrv_amvcca_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvcla, @sortiech=@acrv_apvcla_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvcla, @sortiech=@acrv_amvcla_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_asuca, @sortiech=@acrv_asuca_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_adeca, @sortiech=@acrv_adeca_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_arcprea, @sortiech=@acrv_arcprea_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_arcdota, @sortiech=@acrv_arcdota_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	if @acrv_adtges != '19000101'
/*---acrv_cvs---*/	select @acrv_adtges_c=convert(char(10),@acrv_adtges,@stdt)
/*---acrv_cvs---*/	else select @acrv_adtges_c=null
/*---acrv_cvs---*/	select @acrv_anoges_c = convert(varchar(15),@acrv_anoges)
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprefc1, @sortiech=@acrv_aprefc1_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprefc2, @sortiech=@acrv_aprefc2_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprefc3, @sortiech=@acrv_aprefc3_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprefc4, @sortiech=@acrv_aprefc4_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprefc5, @sortiech=@acrv_aprefc5_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprsfc1, @sortiech=@acrv_aprsfc1_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprsfc2, @sortiech=@acrv_aprsfc2_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprsfc3, @sortiech=@acrv_aprsfc3_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprsfc4, @sortiech=@acrv_aprsfc4_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprepc, @sortiech=@acrv_aprepc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprspc, @sortiech=@acrv_aprspc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnefc1, @sortiech=@acrv_amnefc1_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnefc2, @sortiech=@acrv_amnefc2_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnefc3, @sortiech=@acrv_amnefc3_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnefc4, @sortiech=@acrv_amnefc4_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnsfc1, @sortiech=@acrv_amnsfc1_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnsfc2, @sortiech=@acrv_amnsfc2_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnsfc3, @sortiech=@acrv_amnsfc3_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnsfc4, @sortiech=@acrv_amnsfc4_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnepc, @sortiech=@acrv_amnepc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amnspc, @sortiech=@acrv_amnspc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtslc, @sortiech=@acrv_amtslc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtcec, @sortiech=@acrv_amtcec_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtcsc, @sortiech=@acrv_amtcsc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtic, @sortiech=@acrv_amtic_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afroc, @sortiech=@acrv_afroc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afrlc, @sortiech=@acrv_afrlc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afric, @sortiech=@acrv_afric_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afrtc, @sortiech=@acrv_afrtc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtsc, @sortiech=@acrv_amtsc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afrfc, @sortiech=@acrv_afrfc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afreoc, @sortiech=@acrv_afreoc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_afrsoc, @sortiech=@acrv_afrsoc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvba, @sortiech=@acrv_amtvba_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbv, @sortiech=@acrv_amtvbv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbae, @sortiech=@acrv_amtvbae_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbai, @sortiech=@acrv_amtvbai_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbve, @sortiech=@acrv_amtvbve_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbvi, @sortiech=@acrv_amtvbvi_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbe, @sortiech=@acrv_amtvbe_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvbi, @sortiech=@acrv_amtvbi_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrv_rmtcouv, @sortiech=@acrv_rmtcouv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	if @acrv_rdtorov != '19000101'
/*---acrv_cvs---*/	select @acrv_rdtorov_c=convert(char(10),@acrv_rdtorov,@stdt)
/*---acrv_cvs---*/	else select @acrv_rdtorov_c=null
/*---acrv_cvs---*/	select @acrv_ridmexv_c = convert(varchar(15),@acrv_ridmexv)
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_acpvb, @sortiech=@acrv_acpvb_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrv_rtxccnv, @sortiech=@acrv_rtxccnv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	select @acrv_aceocp = aceocp 
/*---acrv_cvs---*/	from ADMIN..aocpm
/*---acrv_cvs---*/	where aidocpm = @xidclg + @acrv_aidocp
/*---acrv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrv_rmtcodc, @sortiech=@acrv_rmtcodc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	if @acrv_rdtcodc != '19000101'
/*---acrv_cvs---*/	select @acrv_rdtcodc_c=convert(char(10),@acrv_rdtcodc,@stdt)
/*---acrv_cvs---*/	else select @acrv_rdtcodc_c=null
/*---acrv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrv_rmtcodn, @sortiech=@acrv_rmtcodn_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	if @acrv_rdtcodn != '19000101'
/*---acrv_cvs---*/	select @acrv_rdtcodn_c=convert(char(10),@acrv_rdtcodn,@stdt)
/*---acrv_cvs---*/	else select @acrv_rdtcodn_c=null
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtinc, @sortiech=@acrv_amtinc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrv_rtxicnv, @sortiech=@acrv_rtxicnv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_asures, @sortiech=@acrv_asures_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aderes, @sortiech=@acrv_aderes_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprxact, @sortiech=@acrv_aprxact_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvpa, @sortiech=@acrv_apvpa_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvpv, @sortiech=@acrv_apvpv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvpa, @sortiech=@acrv_amvpa_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvpv, @sortiech=@acrv_amvpv_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_apvpact, @sortiech=@acrv_apvpact_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amvpact, @sortiech=@acrv_amvpact_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtvb, @sortiech=@acrv_amtvb_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtde, @sortiech=@acrv_amtde_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aprx, @sortiech=@acrv_aprx_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@acrv_aqtc, @nbdec=9, @sortiedc=@acrv_aqtc_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtdint, @sortiech=@acrv_amtdint_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amteint, @sortiech=@acrv_amteint_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtciaf, @sortiech=@acrv_amtciaf_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtiend, @sortiech=@acrv_amtiend_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_acpvbp, @sortiech=@acrv_acpvbp_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_asuresp, @sortiech=@acrv_asuresp_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_aderesp, @sortiech=@acrv_aderesp_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtincp, @sortiech=@acrv_amtincp_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtrevp, @sortiech=@acrv_amtrevp_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrv_amtindp, @sortiech=@acrv_amtindp_c out
/*---acrv_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	select @acrw_azdurct_c = convert(varchar(15),@acrw_azdurct)
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprajc1, @sortiech=@acrw_aprajc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprajc2, @sortiech=@acrw_aprajc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprajc3, @sortiech=@acrw_aprajc3_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprajc4, @sortiech=@acrw_aprajc4_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprapc1, @sortiech=@acrw_aprapc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprapc2, @sortiech=@acrw_aprapc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprapc3, @sortiech=@acrw_aprapc3_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtcaec, @sortiech=@acrw_amtcaec_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtcasc, @sortiech=@acrw_amtcasc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvlc1, @sortiech=@acrw_apvlc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvlc2, @sortiech=@acrw_apvlc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvlc1, @sortiech=@acrw_amvlc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvlc2, @sortiech=@acrw_amvlc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvcc1, @sortiech=@acrw_apvcc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvcc2, @sortiech=@acrw_apvcc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvcc1, @sortiech=@acrw_amvcc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvcc2, @sortiech=@acrw_amvcc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_asuc1, @sortiech=@acrw_asuc1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_asuc2, @sortiech=@acrw_asuc2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_asuc3, @sortiech=@acrw_asuc3_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_adec1, @sortiech=@acrw_adec1_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_adec2, @sortiech=@acrw_adec2_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_adec3, @sortiech=@acrw_adec3_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_arcpc, @sortiech=@acrw_arcpc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_arcdc, @sortiech=@acrw_arcdc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amnefc6, @sortiech=@acrw_amnefc6_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amnefc7, @sortiech=@acrw_amnefc7_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amnsfc7, @sortiech=@acrw_amnsfc7_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprefc7, @sortiech=@acrw_aprefc7_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprsfc7, @sortiech=@acrw_aprsfc7_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprefcd, @sortiech=@acrw_aprefcd_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprsfcd, @sortiech=@acrw_aprsfcd_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprefct, @sortiech=@acrw_aprefct_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprsfct, @sortiech=@acrw_aprsfct_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtjint, @sortiech=@acrw_amtjint_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_asuresf, @sortiech=@acrw_asuresf_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aderesf, @sortiech=@acrw_aderesf_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_acpvbf, @sortiech=@acrw_acpvbf_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtincf, @sortiech=@acrw_amtincf_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	select @acrw_bce01rc = xce01
/*---acrw_cvs---*/	from UTILS..x01m
/*---acrw_cvs---*/	where xid01m = @xidclg + @acrw_bid01rc
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtinec, @sortiech=@acrw_amtinec_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxs, @sortiech=@acrw_aprxs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_adfic, @sortiech=@acrw_adfic_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_adfinc, @sortiech=@acrw_adfinc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexvcc, @sortiech=@acrw_apexvcc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexvcl, @sortiech=@acrw_apexvcl_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexvcc, @sortiech=@acrw_anexvcc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexvcl, @sortiech=@acrw_anexvcl_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexacc, @sortiech=@acrw_apexacc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexacl, @sortiech=@acrw_apexacl_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexacc, @sortiech=@acrw_anexacc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexacl, @sortiech=@acrw_anexacl_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apeoc, @sortiech=@acrw_apeoc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aneoc, @sortiech=@acrw_aneoc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexvca, @sortiech=@acrw_apexvca_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexvla, @sortiech=@acrw_apexvla_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexvca, @sortiech=@acrw_anexvca_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexvla, @sortiech=@acrw_anexvla_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexaca, @sortiech=@acrw_apexaca_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apexala, @sortiech=@acrw_apexala_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexaca, @sortiech=@acrw_anexaca_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_anexala, @sortiech=@acrw_anexala_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apeoa, @sortiech=@acrw_apeoa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aneoa, @sortiech=@acrw_aneoa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpatv, @sortiech=@acrw_apvpatv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpvtv, @sortiech=@acrw_apvpvtv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpatv, @sortiech=@acrw_amvpatv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpvtv, @sortiech=@acrw_amvpvtv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvbtv, @sortiech=@acrw_amtvbtv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdetv, @sortiech=@acrw_amtdetv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxtv, @sortiech=@acrw_aprxtv_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpata, @sortiech=@acrw_apvpata_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpvta, @sortiech=@acrw_apvpvta_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpata, @sortiech=@acrw_amvpata_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpvta, @sortiech=@acrw_amvpvta_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvbta, @sortiech=@acrw_amtvbta_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdeta, @sortiech=@acrw_amtdeta_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxta, @sortiech=@acrw_aprxta_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvcco, @sortiech=@acrw_apvcco_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvclo, @sortiech=@acrw_apvclo_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvcco, @sortiech=@acrw_amvcco_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvclo, @sortiech=@acrw_amvclo_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvccoa, @sortiech=@acrw_apvccoa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvcloa, @sortiech=@acrw_apvcloa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvccoa, @sortiech=@acrw_amvccoa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvcloa, @sortiech=@acrw_amvcloa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvccs, @sortiech=@acrw_apvccs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvcls, @sortiech=@acrw_apvcls_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvccs, @sortiech=@acrw_amvccs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvcls, @sortiech=@acrw_amvcls_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvccsa, @sortiech=@acrw_apvccsa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvclsa, @sortiech=@acrw_apvclsa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvccsa, @sortiech=@acrw_amvccsa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvclsa, @sortiech=@acrw_amvclsa_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtviao, @sortiech=@acrw_amtviao_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpato, @sortiech=@acrw_apvpato_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxiao, @sortiech=@acrw_aprxiao_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchao, @sortiech=@acrw_amtchao_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpato, @sortiech=@acrw_amvpato_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvivo, @sortiech=@acrw_amtvivo_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpvto, @sortiech=@acrw_apvpvto_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxivo, @sortiech=@acrw_aprxivo_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchvo, @sortiech=@acrw_amtchvo_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpvto, @sortiech=@acrw_amvpvto_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvbto, @sortiech=@acrw_amtvbto_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdeto, @sortiech=@acrw_amtdeto_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxto, @sortiech=@acrw_aprxto_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchgo, @sortiech=@acrw_amtchgo_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvias, @sortiech=@acrw_amtvias_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpats, @sortiech=@acrw_apvpats_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxias, @sortiech=@acrw_aprxias_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchas, @sortiech=@acrw_amtchas_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpats, @sortiech=@acrw_amvpats_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvivs, @sortiech=@acrw_amtvivs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpvts, @sortiech=@acrw_apvpvts_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxivs, @sortiech=@acrw_aprxivs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchvs, @sortiech=@acrw_amtchvs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpvts, @sortiech=@acrw_amvpvts_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvbts, @sortiech=@acrw_amtvbts_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdets, @sortiech=@acrw_amtdets_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxts, @sortiech=@acrw_aprxts_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchgs, @sortiech=@acrw_amtchgs_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrw_rmtcodp, @sortiech=@acrw_rmtcodp_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	if @acrw_rdtcodp != '19000101'
/*---acrw_cvs---*/	select @acrw_rdtcodp_c=convert(char(10),@acrw_rdtcodp,@stdt)
/*---acrw_cvs---*/	else select @acrw_rdtcodp_c=null
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtviae, @sortiech=@acrw_amtviae_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpate, @sortiech=@acrw_apvpate_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxiae, @sortiech=@acrw_aprxiae_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchae, @sortiech=@acrw_amtchae_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpate, @sortiech=@acrw_amvpate_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvive, @sortiech=@acrw_amtvive_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpvte, @sortiech=@acrw_apvpvte_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxive, @sortiech=@acrw_aprxive_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchve, @sortiech=@acrw_amtchve_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpvte, @sortiech=@acrw_amvpvte_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvbte, @sortiech=@acrw_amtvbte_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdete, @sortiech=@acrw_amtdete_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxte, @sortiech=@acrw_aprxte_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchge, @sortiech=@acrw_amtchge_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtviau, @sortiech=@acrw_amtviau_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpatu, @sortiech=@acrw_apvpatu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxiau, @sortiech=@acrw_aprxiau_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchau, @sortiech=@acrw_amtchau_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpatu, @sortiech=@acrw_amvpatu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvivu, @sortiech=@acrw_amtvivu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_apvpvtu, @sortiech=@acrw_apvpvtu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxivu, @sortiech=@acrw_aprxivu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchvu, @sortiech=@acrw_amtchvu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amvpvtu, @sortiech=@acrw_amvpvtu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtvbtu, @sortiech=@acrw_amtvbtu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdetu, @sortiech=@acrw_amtdetu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprxtu, @sortiech=@acrw_aprxtu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtchgu, @sortiech=@acrw_amtchgu_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acrw_atxirc, @sortiech=@acrw_atxirc_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	if @acrw_adteff != '19000101'
/*---acrw_cvs---*/	select @acrw_adteff_c=convert(char(10),@acrw_adteff,@stdt)
/*---acrw_cvs---*/	else select @acrw_adteff_c=null
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_arcpria, @sortiech=@acrw_arcpria_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_arcdoia, @sortiech=@acrw_arcdoia_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	select @acrw_riddevz_c = convert(varchar(15),@acrw_riddevz)
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdrcr, @sortiech=@acrw_amtdrcr_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_amtdrrr, @sortiech=@acrw_amtdrrr_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprefca, @sortiech=@acrw_aprefca_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acrw_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acrw_aprsfca, @sortiech=@acrw_aprsfca_c out
/*---acrw_cvs---*/	if @status != 0 goto finano
/*---acsm_cvs---*/	select @acsm_acecma = acecma 
/*---acsm_cvs---*/	from ADMIN..acmam
/*---acsm_cvs---*/	where aidcmam = @xidclg + @acsm_aidcma
/*---acsm_cvs---*/	if @acsm_xdtcre != '19000101'
/*---acsm_cvs---*/	select @acsm_xdtcre_c=convert(char(10),@acsm_xdtcre,@stdt)
/*---acsm_cvs---*/	else select @acsm_xdtcre_c=null
/*---acsm_cvs---*/	if @acsm_xdtmaj != '19000101'
/*---acsm_cvs---*/	select @acsm_xdtmaj_c=convert(char(10),@acsm_xdtmaj,@stdt)
/*---acsm_cvs---*/	else select @acsm_xdtmaj_c=null
/*---act1_cvs---*/	if @act1_adtcri != '19000101'
/*---act1_cvs---*/	select @act1_adtcri_c=convert(char(10),@act1_adtcri,@stdt)
/*---act1_cvs---*/	else select @act1_adtcri_c=null
/*---act1_cvs---*/	select @act1_riddevb_c = convert(varchar(15),@act1_riddevb)
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtcftd, @sortiech=@act1_amtcftd_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtcftr, @sortiech=@act1_amtcftr_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdnra, @sortiech=@act1_amtdnra_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdnrv, @sortiech=@act1_amtdnrv_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdfra, @sortiech=@act1_amtdfra_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdenf, @sortiech=@act1_amtdenf_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdsnf, @sortiech=@act1_amtdsnf_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdfie, @sortiech=@act1_amtdfie_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdcae, @sortiech=@act1_amtdcae_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtdcas, @sortiech=@act1_amtdcas_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrnra, @sortiech=@act1_amtrnra_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrnrv, @sortiech=@act1_amtrnrv_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrfra, @sortiech=@act1_amtrfra_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrenf, @sortiech=@act1_amtrenf_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrsnf, @sortiech=@act1_amtrsnf_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrfie, @sortiech=@act1_amtrfie_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrcae, @sortiech=@act1_amtrcae_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act1_amtrcas, @sortiech=@act1_amtrcas_c out
/*---act1_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	if @act2_adtcri != '19000101'
/*---act2_cvs---*/	select @act2_adtcri_c=convert(char(10),@act2_adtcri,@stdt)
/*---act2_cvs---*/	else select @act2_adtcri_c=null
/*---act2_cvs---*/	select @act2_riddevb_c = convert(varchar(15),@act2_riddevb)
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtcftd, @sortiech=@act2_amtcftd_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtcftr, @sortiech=@act2_amtcftr_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtpvcr, @sortiech=@act2_amtpvcr_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtmvcr, @sortiech=@act2_amtmvcr_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtsr, @sortiech=@act2_amtsr_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@act2_atxcotr, @sortiech=@act2_atxcotr_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	if @act2_adttxc != '19000101'
/*---act2_cvs---*/	select @act2_adttxc_c=convert(char(10),@act2_adttxc,@stdt)
/*---act2_cvs---*/	else select @act2_adttxc_c=null
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtpvcp, @sortiech=@act2_amtpvcp_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act2_amtmvcp, @sortiech=@act2_amtmvcp_c out
/*---act2_cvs---*/	if @status != 0 goto finano
/*---act3_cvs---*/	if @act3_adtcri != '19000101'
/*---act3_cvs---*/	select @act3_adtcri_c=convert(char(10),@act3_adtcri,@stdt)
/*---act3_cvs---*/	else select @act3_adtcri_c=null
/*---act3_cvs---*/	select @act3_riddevb_c = convert(varchar(15),@act3_riddevb)
/*---act3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act3_amtcftd, @sortiech=@act3_amtcftd_c out
/*---act3_cvs---*/	if @status != 0 goto finano
/*---act3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@act3_amtcftr, @sortiech=@act3_amtcftr_c out
/*---act3_cvs---*/	if @status != 0 goto finano
/*---acta_cvs---*/	if @acta_xdtcre != '19000101'
/*---acta_cvs---*/	select @acta_xdtcre_c=convert(char(10),@acta_xdtcre,@stdt)
/*---acta_cvs---*/	else select @acta_xdtcre_c=null
/*---acta_cvs---*/	if @acta_xdtmaj != '19000101'
/*---acta_cvs---*/	select @acta_xdtmaj_c=convert(char(10),@acta_xdtmaj,@stdt)
/*---acta_cvs---*/	else select @acta_xdtmaj_c=null
/*---acte_cvs---*/	if @acte_adtcte != '19000101'
/*---acte_cvs---*/	select @acte_adtcte_c=convert(char(10),@acte_adtcte,@stdt)
/*---acte_cvs---*/	else select @acte_adtcte_c=null
/*---acte_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acte_amtsfin, @sortiech=@acte_amtsfin_c out
/*---acte_cvs---*/	if @status != 0 goto finano
/*---acte_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acte_amtsdt, @sortiech=@acte_amtsdt_c out
/*---acte_cvs---*/	if @status != 0 goto finano
/*---acte_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acte_amtvarr, @sortiech=@acte_amtvarr_c out
/*---acte_cvs---*/	if @status != 0 goto finano
/*---acte_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acte_amtactr, @sortiech=@acte_amtactr_c out
/*---acte_cvs---*/	if @status != 0 goto finano
/*---acte_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acte_atxpcta, @sortiech=@acte_atxpcta_c out
/*---acte_cvs---*/	if @status != 0 goto finano
/*---acte_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acte_atxpctc, @sortiech=@acte_atxpctc_c out
/*---acte_cvs---*/	if @status != 0 goto finano
/*---actmm_cvs---*/	if @actmm_xdtcre != '19000101'
/*---actmm_cvs---*/	select @actmm_xdtcre_c=convert(char(10),@actmm_xdtcre,@stdt)
/*---actmm_cvs---*/	else select @actmm_xdtcre_c=null
/*---actmm_cvs---*/	if @actmm_xdtmaj != '19000101'
/*---actmm_cvs---*/	select @actmm_xdtmaj_c=convert(char(10),@actmm_xdtmaj,@stdt)
/*---actmm_cvs---*/	else select @actmm_xdtmaj_c=null
/*---actm_cvs---*/	if @actm_adtdva != '19000101'
/*---actm_cvs---*/	select @actm_adtdva_c=convert(char(10),@actm_adtdva,@stdt)
/*---actm_cvs---*/	else select @actm_adtdva_c=null
/*---actm_cvs---*/	if @actm_adtfva != '19000101'
/*---actm_cvs---*/	select @actm_adtfva_c=convert(char(10),@actm_adtfva,@stdt)
/*---actm_cvs---*/	else select @actm_adtfva_c=null
/*---actm_cvs---*/	if @actm_xdtcre != '19000101'
/*---actm_cvs---*/	select @actm_xdtcre_c=convert(char(10),@actm_xdtcre,@stdt)
/*---actm_cvs---*/	else select @actm_xdtcre_c=null
/*---actm_cvs---*/	if @actm_xdtmaj != '19000101'
/*---actm_cvs---*/	select @actm_xdtmaj_c=convert(char(10),@actm_xdtmaj,@stdt)
/*---actm_cvs---*/	else select @actm_xdtmaj_c=null
/*---actn_cvs---*/	if @actn_adtcri != '19000101'
/*---actn_cvs---*/	select @actn_adtcri_c=convert(char(10),@actn_adtcri,@stdt)
/*---actn_cvs---*/	else select @actn_adtcri_c=null
/*---actn_cvs---*/	select @actn_riddevz_c = convert(varchar(15),@actn_riddevz)
/*---actn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@actn_amtcrer, @sortiech=@actn_amtcrer_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@actn_amtdebr, @sortiech=@actn_amtdebr_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@actn_amtdisr, @sortiech=@actn_amtdisr_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@actn_amtcrez, @sortiech=@actn_amtcrez_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@actn_amtdebz, @sortiech=@actn_amtdebz_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@actn_amtdisz, @sortiech=@actn_amtdisz_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actn_cvs---*/	select @actn_ridplat_c = convert(varchar(15),@actn_ridplat)
/*---actn_cvs---*/	select @actn_ridtcu_c = convert(varchar(15),@actn_ridtcu)
/*---actn_cvs---*/	if @actn_adtcha != '19000101'
/*---actn_cvs---*/	select @actn_adtcha_c=convert(char(10),@actn_adtcha,@stdt)
/*---actn_cvs---*/	else select @actn_adtcha_c=null
/*---actn_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@actn_rmtcou, @sortiech=@actn_rmtcou_c out
/*---actn_cvs---*/	if @status != 0 goto finano
/*---actp_cvs---*/	if @actp_adtcri != '19000101'
/*---actp_cvs---*/	select @actp_adtcri_c=convert(char(10),@actp_adtcri,@stdt)
/*---actp_cvs---*/	else select @actp_adtcri_c=null
/*---actp_cvs---*/	if @actp_xdtcre != '19000101'
/*---actp_cvs---*/	select @actp_xdtcre_c=convert(char(10),@actp_xdtcre,@stdt)
/*---actp_cvs---*/	else select @actp_xdtcre_c=null
/*---actp_cvs---*/	if @actp_xdtmaj != '19000101'
/*---actp_cvs---*/	select @actp_xdtmaj_c=convert(char(10),@actp_xdtmaj,@stdt)
/*---actp_cvs---*/	else select @actp_xdtmaj_c=null
/*---actrm_cvs---*/	if @actrm_xdtcre != '19000101'
/*---actrm_cvs---*/	select @actrm_xdtcre_c=convert(char(10),@actrm_xdtcre,@stdt)
/*---actrm_cvs---*/	else select @actrm_xdtcre_c=null
/*---actrm_cvs---*/	if @actrm_xdtmaj != '19000101'
/*---actrm_cvs---*/	select @actrm_xdtmaj_c=convert(char(10),@actrm_xdtmaj,@stdt)
/*---actrm_cvs---*/	else select @actrm_xdtmaj_c=null
/*---actr_cvs---*/	if @actr_xdtcre != '19000101'
/*---actr_cvs---*/	select @actr_xdtcre_c=convert(char(10),@actr_xdtcre,@stdt)
/*---actr_cvs---*/	else select @actr_xdtcre_c=null
/*---actr_cvs---*/	if @actr_xdtmaj != '19000101'
/*---actr_cvs---*/	select @actr_xdtmaj_c=convert(char(10),@actr_xdtmaj,@stdt)
/*---actr_cvs---*/	else select @actr_xdtmaj_c=null
/*---actv_cvs---*/	if @actv_xdtcre != '19000101'
/*---actv_cvs---*/	select @actv_xdtcre_c=convert(char(10),@actv_xdtcre,@stdt)
/*---actv_cvs---*/	else select @actv_xdtcre_c=null
/*---actv_cvs---*/	if @actv_xdtmaj != '19000101'
/*---actv_cvs---*/	select @actv_xdtmaj_c=convert(char(10),@actv_xdtmaj,@stdt)
/*---actv_cvs---*/	else select @actv_xdtmaj_c=null
/*---acumm_cvs---*/	if @acumm_xdtcre != '19000101'
/*---acumm_cvs---*/	select @acumm_xdtcre_c=convert(char(10),@acumm_xdtcre,@stdt)
/*---acumm_cvs---*/	else select @acumm_xdtcre_c=null
/*---acumm_cvs---*/	if @acumm_xdtmaj != '19000101'
/*---acumm_cvs---*/	select @acumm_xdtmaj_c=convert(char(10),@acumm_xdtmaj,@stdt)
/*---acumm_cvs---*/	else select @acumm_xdtmaj_c=null
/*---acum_cvs---*/	if @acum_xdtcre != '19000101'
/*---acum_cvs---*/	select @acum_xdtcre_c=convert(char(10),@acum_xdtcre,@stdt)
/*---acum_cvs---*/	else select @acum_xdtcre_c=null
/*---acum_cvs---*/	if @acum_xdtmaj != '19000101'
/*---acum_cvs---*/	select @acum_xdtmaj_c=convert(char(10),@acum_xdtmaj,@stdt)
/*---acum_cvs---*/	else select @acum_xdtmaj_c=null
/*---acvb_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvb_atxcvb, @nbdec=16, @sortiedc=@acvb_atxcvb_c out
/*---acvb_cvs---*/	if @status != 0 goto finano
/*---acvb_cvs---*/	if @acvb_xdtcre != '19000101'
/*---acvb_cvs---*/	select @acvb_xdtcre_c=convert(char(10),@acvb_xdtcre,@stdt)
/*---acvb_cvs---*/	else select @acvb_xdtcre_c=null
/*---acvb_cvs---*/	if @acvb_xdtmaj != '19000101'
/*---acvb_cvs---*/	select @acvb_xdtmaj_c=convert(char(10),@acvb_xdtmaj,@stdt)
/*---acvb_cvs---*/	else select @acvb_xdtmaj_c=null
/*---acvi_cvs---*/	if @acvi_adtcri != '19000101'
/*---acvi_cvs---*/	select @acvi_adtcri_c=convert(char(10),@acvi_adtcri,@stdt)
/*---acvi_cvs---*/	else select @acvi_adtcri_c=null
/*---acvi_cvs---*/	select @acvi_acecla = acecla 
/*---acvi_cvs---*/	from ADMIN..aclam
/*---acvi_cvs---*/	where aidclam = @xidclg + @acvi_aidcla
/*---acvi_cvs---*/	if @acvi_adtvls != '19000101'
/*---acvi_cvs---*/	select @acvi_adtvls_c=convert(char(10),@acvi_adtvls,@stdt)
/*---acvi_cvs---*/	else select @acvi_adtvls_c=null
/*---acvi_cvs---*/	if @acvi_adtvalx != '19000101'
/*---acvi_cvs---*/	select @acvi_adtvalx_c=convert(char(10),@acvi_adtvalx,@stdt)
/*---acvi_cvs---*/	else select @acvi_adtvalx_c=null
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_anbpart, @sortiech=@acvi_anbpart_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	select @acvi_anbdecp_c = convert(varchar(15),@acvi_anbdecp)
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvln, @nbdec=16, @sortiedc=@acvi_amtvln_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlr, @nbdec=16, @sortiedc=@acvi_amtvlr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvls, @nbdec=16, @sortiedc=@acvi_amtvls_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlra, @nbdec=16, @sortiedc=@acvi_amtvlra_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlsa, @nbdec=16, @sortiedc=@acvi_amtvlsa_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlbc, @nbdec=16, @sortiedc=@acvi_amtvlbc_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvldn, @nbdec=16, @sortiedc=@acvi_amtvldn_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtvari, @sortiech=@acvi_amtvari_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtfixe, @sortiech=@acvi_amtfixe_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtimmo, @sortiech=@acvi_amtimmo_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtactn, @sortiech=@acvi_amtactn_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtactq, @sortiech=@acvi_amtactq_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtfdgc, @sortiech=@acvi_amtfdgc_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlnr, @nbdec=16, @sortiedc=@acvi_amtvlnr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlrr, @nbdec=16, @sortiedc=@acvi_amtvlrr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlsr, @nbdec=16, @sortiedc=@acvi_amtvlsr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlrf, @nbdec=16, @sortiedc=@acvi_amtvlrf_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlsf, @nbdec=16, @sortiedc=@acvi_amtvlsf_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvlbr, @nbdec=16, @sortiedc=@acvi_amtvlbr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvi_amtvldr, @nbdec=16, @sortiedc=@acvi_amtvldr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtvarr, @sortiech=@acvi_amtvarr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtfixr, @sortiech=@acvi_amtfixr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtimmr, @sortiech=@acvi_amtimmr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtactr, @sortiech=@acvi_amtactr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtactg, @sortiech=@acvi_amtactg_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtfrdj, @sortiech=@acvi_amtfrdj_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@acvi_amtfdgr, @sortiech=@acvi_amtfdgr_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvi_cvs---*/	select @acvi_ridcdev_c = convert(varchar(15),@acvi_ridcdev)
/*---acvi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvi_atxvnir, @sortiech=@acvi_atxvnir_c out
/*---acvi_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	if @acvl_adtcvl != '19000101'
/*---acvl_cvs---*/	select @acvl_adtcvl_c=convert(char(10),@acvl_adtcvl,@stdt)
/*---acvl_cvs---*/	else select @acvl_adtcvl_c=null
/*---acvl_cvs---*/	select @acvl_riddevc_c = convert(varchar(15),@acvl_riddevc)
/*---acvl_cvs---*/	select @acvl_riddev0_c = convert(varchar(15),@acvl_riddev0)
/*---acvl_cvs---*/	if @acvl_adtvln1 != '19000101'
/*---acvl_cvs---*/	select @acvl_adtvln1_c=convert(char(10),@acvl_adtvln1,@stdt)
/*---acvl_cvs---*/	else select @acvl_adtvln1_c=null
/*---acvl_cvs---*/	if @acvl_adtvl07 != '19000101'
/*---acvl_cvs---*/	select @acvl_adtvl07_c=convert(char(10),@acvl_adtvl07,@stdt)
/*---acvl_cvs---*/	else select @acvl_adtvl07_c=null
/*---acvl_cvs---*/	if @acvl_adtvl12 != '19000101'
/*---acvl_cvs---*/	select @acvl_adtvl12_c=convert(char(10),@acvl_adtvl12,@stdt)
/*---acvl_cvs---*/	else select @acvl_adtvl12_c=null
/*---acvl_cvs---*/	if @acvl_adtvlfi != '19000101'
/*---acvl_cvs---*/	select @acvl_adtvlfi_c=convert(char(10),@acvl_adtvlfi,@stdt)
/*---acvl_cvs---*/	else select @acvl_adtvlfi_c=null
/*---acvl_cvs---*/	if @acvl_adtvlpr != '19000101'
/*---acvl_cvs---*/	select @acvl_adtvlpr_c=convert(char(10),@acvl_adtvlpr,@stdt)
/*---acvl_cvs---*/	else select @acvl_adtvlpr_c=null
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_amvlun1, @sortiech=@acvl_amvlun1_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_amvlu07, @sortiech=@acvl_amvlu07_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_amvlu12, @sortiech=@acvl_amvlu12_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_amvlufi, @sortiech=@acvl_amvlufi_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_amvlupr, @sortiech=@acvl_amvlupr_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_atxvln1, @sortiech=@acvl_atxvln1_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_atxvl07, @sortiech=@acvl_atxvl07_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_atxvl12, @sortiech=@acvl_atxvl12_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_atxvlfi, @sortiech=@acvl_atxvlfi_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@acvl_atxvlpr, @sortiech=@acvl_atxvlpr_c out
/*---acvl_cvs---*/	if @status != 0 goto finano
/*---acvn_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@acvn_atxcvn, @nbdec=16, @sortiedc=@acvn_atxcvn_c out
/*---acvn_cvs---*/	if @status != 0 goto finano
/*---acvn_cvs---*/	if @acvn_xdtcre != '19000101'
/*---acvn_cvs---*/	select @acvn_xdtcre_c=convert(char(10),@acvn_xdtcre,@stdt)
/*---acvn_cvs---*/	else select @acvn_xdtcre_c=null
/*---acvn_cvs---*/	if @acvn_xdtmaj != '19000101'
/*---acvn_cvs---*/	select @acvn_xdtmaj_c=convert(char(10),@acvn_xdtmaj,@stdt)
/*---acvn_cvs---*/	else select @acvn_xdtmaj_c=null
/*---acvv_cvs---*/	if @acvv_adtcvv != '19000101'
/*---acvv_cvs---*/	select @acvv_adtcvv_c=convert(char(10),@acvv_adtcvv,@stdt)
/*---acvv_cvs---*/	else select @acvv_adtcvv_c=null
/*---acvv_cvs---*/	if @acvv_adtvl != '19000101'
/*---acvv_cvs---*/	select @acvv_adtvl_c=convert(char(10),@acvv_adtvl,@stdt)
/*---acvv_cvs---*/	else select @acvv_adtvl_c=null
/*---ad05_cvs---*/	select @ad05_ridmca_c = convert(varchar(15),@ad05_ridmca)
/*---ad05_cvs---*/	select @ad05_ridtch_c = convert(varchar(15),@ad05_ridtch)
/*---ad05_cvs---*/	select @ad05_ridmka_c = convert(varchar(15),@ad05_ridmka)
/*---ad05_cvs---*/	select @ad05_rnbdicc_c = convert(varchar(15),@ad05_rnbdicc)
/*---ad05_cvs---*/	select @ad05_ridpbl_c = convert(varchar(15),@ad05_ridpbl)
/*---ad05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad05_rmtdepn, @sortiech=@ad05_rmtdepn_c out
/*---ad05_cvs---*/	if @status != 0 goto finano
/*---ad05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad05_rmtdepm, @sortiech=@ad05_rmtdepm_c out
/*---ad05_cvs---*/	if @status != 0 goto finano
/*---ad05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad05_rmtdepr, @sortiech=@ad05_rmtdepr_c out
/*---ad05_cvs---*/	if @status != 0 goto finano
/*---ad05_cvs---*/	if @ad05_rdtliv != '19000101'
/*---ad05_cvs---*/	select @ad05_rdtliv_c=convert(char(10),@ad05_rdtliv,@stdt)
/*---ad05_cvs---*/	else select @ad05_rdtliv_c=null
/*---ad05_cvs---*/	if @ad05_rdttero != '19000101'
/*---ad05_cvs---*/	select @ad05_rdttero_c=convert(char(10),@ad05_rdttero,@stdt)
/*---ad05_cvs---*/	else select @ad05_rdttero_c=null
/*---ad05_cvs---*/	if @ad05_rdtecho != '19000101'
/*---ad05_cvs---*/	select @ad05_rdtecho_c=convert(char(10),@ad05_rdtecho,@stdt)
/*---ad05_cvs---*/	else select @ad05_rdtecho_c=null
/*---ad05_cvs---*/	if @ad05_rdtechf != '19000101'
/*---ad05_cvs---*/	select @ad05_rdtechf_c=convert(char(10),@ad05_rdtechf,@stdt)
/*---ad05_cvs---*/	else select @ad05_rdtechf_c=null
/*---ad05_cvs---*/	if @ad05_adtpal != '19000101'
/*---ad05_cvs---*/	select @ad05_adtpal_c=convert(char(10),@ad05_adtpal,@stdt)
/*---ad05_cvs---*/	else select @ad05_adtpal_c=null
/*---ad05_cvs---*/	select @ad05_ridgsog_c = convert(varchar(15),@ad05_ridgsog)
/*---ad05_cvs---*/	if @ad05_bdtsom != '19000101'
/*---ad05_cvs---*/	select @ad05_bdtsom_c=convert(char(10),@ad05_bdtsom,@stdt)
/*---ad05_cvs---*/	else select @ad05_bdtsom_c=null
/*---ad05_cvs---*/	if @ad05_bdtreve != '19000101'
/*---ad05_cvs---*/	select @ad05_bdtreve_c=convert(char(10),@ad05_bdtreve,@stdt)
/*---ad05_cvs---*/	else select @ad05_bdtreve_c=null
/*---ad05_cvs---*/	select @ad05_ridgso_c = convert(varchar(15),@ad05_ridgso)
/*---ad05_cvs---*/	select @ad05_ridgsod_c = convert(varchar(15),@ad05_ridgsod)
/*---ad05_cvs---*/	select @ad05_ridgsor_c = convert(varchar(15),@ad05_ridgsor)
/*---ad08_cvs---*/	if @ad08_bdtdv01 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv01_c=convert(char(10),@ad08_bdtdv01,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv01_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv01 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv01_c=convert(char(10),@ad08_bdtfv01,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv01_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj01 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj01_c=convert(char(10),@ad08_xdtmj01,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj01_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv02 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv02_c=convert(char(10),@ad08_bdtdv02,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv02_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv02 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv02_c=convert(char(10),@ad08_bdtfv02,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv02_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj02 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj02_c=convert(char(10),@ad08_xdtmj02,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj02_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd03, @sortiech=@ad08_bcdd03_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv03 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv03_c=convert(char(10),@ad08_bdtdv03,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv03_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv03 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv03_c=convert(char(10),@ad08_bdtfv03,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv03_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj03 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj03_c=convert(char(10),@ad08_xdtmj03,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj03_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv04 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv04_c=convert(char(10),@ad08_bdtdv04,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv04_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv04 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv04_c=convert(char(10),@ad08_bdtfv04,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv04_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj04 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj04_c=convert(char(10),@ad08_xdtmj04,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj04_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv05 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv05_c=convert(char(10),@ad08_bdtdv05,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv05_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv05 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv05_c=convert(char(10),@ad08_bdtfv05,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv05_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj05 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj05_c=convert(char(10),@ad08_xdtmj05,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj05_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv06 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv06_c=convert(char(10),@ad08_bdtdv06,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv06_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv06 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv06_c=convert(char(10),@ad08_bdtfv06,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv06_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj06 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj06_c=convert(char(10),@ad08_xdtmj06,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj06_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv07 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv07_c=convert(char(10),@ad08_bdtdv07,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv07_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv07 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv07_c=convert(char(10),@ad08_bdtfv07,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv07_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj07 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj07_c=convert(char(10),@ad08_xdtmj07,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj07_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv08 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv08_c=convert(char(10),@ad08_bdtdv08,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv08_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv08 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv08_c=convert(char(10),@ad08_bdtfv08,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv08_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj08 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj08_c=convert(char(10),@ad08_xdtmj08,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj08_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv09 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv09_c=convert(char(10),@ad08_bdtdv09,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv09_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv09 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv09_c=convert(char(10),@ad08_bdtfv09,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv09_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj09 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj09_c=convert(char(10),@ad08_xdtmj09,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj09_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv10 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv10_c=convert(char(10),@ad08_bdtdv10,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv10_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv10 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv10_c=convert(char(10),@ad08_bdtfv10,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv10_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj10 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj10_c=convert(char(10),@ad08_xdtmj10,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj10_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv11 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv11_c=convert(char(10),@ad08_bdtdv11,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv11_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv11 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv11_c=convert(char(10),@ad08_bdtfv11,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv11_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj11 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj11_c=convert(char(10),@ad08_xdtmj11,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj11_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv12 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv12_c=convert(char(10),@ad08_bdtdv12,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv12_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv12 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv12_c=convert(char(10),@ad08_bdtfv12,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv12_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj12 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj12_c=convert(char(10),@ad08_xdtmj12,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj12_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd13, @sortiech=@ad08_bcdd13_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv13 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv13_c=convert(char(10),@ad08_bdtdv13,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv13_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv13 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv13_c=convert(char(10),@ad08_bdtfv13,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv13_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj13 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj13_c=convert(char(10),@ad08_xdtmj13,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj13_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv14 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv14_c=convert(char(10),@ad08_bdtdv14,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv14_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv14 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv14_c=convert(char(10),@ad08_bdtfv14,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv14_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj14 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj14_c=convert(char(10),@ad08_xdtmj14,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj14_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv15 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv15_c=convert(char(10),@ad08_bdtdv15,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv15_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv15 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv15_c=convert(char(10),@ad08_bdtfv15,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv15_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj15 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj15_c=convert(char(10),@ad08_xdtmj15,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj15_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv16 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv16_c=convert(char(10),@ad08_bdtdv16,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv16_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv16 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv16_c=convert(char(10),@ad08_bdtfv16,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv16_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj16 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj16_c=convert(char(10),@ad08_xdtmj16,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj16_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv17 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv17_c=convert(char(10),@ad08_bdtdv17,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv17_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv17 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv17_c=convert(char(10),@ad08_bdtfv17,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv17_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj17 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj17_c=convert(char(10),@ad08_xdtmj17,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj17_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv18 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv18_c=convert(char(10),@ad08_bdtdv18,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv18_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv18 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv18_c=convert(char(10),@ad08_bdtfv18,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv18_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj18 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj18_c=convert(char(10),@ad08_xdtmj18,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj18_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv19 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv19_c=convert(char(10),@ad08_bdtdv19,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv19_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv19 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv19_c=convert(char(10),@ad08_bdtfv19,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv19_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj19 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj19_c=convert(char(10),@ad08_xdtmj19,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj19_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd20, @sortiech=@ad08_bcdd20_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv20 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv20_c=convert(char(10),@ad08_bdtdv20,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv20_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv20 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv20_c=convert(char(10),@ad08_bdtfv20,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv20_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj20 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj20_c=convert(char(10),@ad08_xdtmj20,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj20_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv21 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv21_c=convert(char(10),@ad08_bdtdv21,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv21_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv21 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv21_c=convert(char(10),@ad08_bdtfv21,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv21_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj21 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj21_c=convert(char(10),@ad08_xdtmj21,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj21_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv22 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv22_c=convert(char(10),@ad08_bdtdv22,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv22_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv22 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv22_c=convert(char(10),@ad08_bdtfv22,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv22_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj22 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj22_c=convert(char(10),@ad08_xdtmj22,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj22_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv23 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv23_c=convert(char(10),@ad08_bdtdv23,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv23_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv23 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv23_c=convert(char(10),@ad08_bdtfv23,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv23_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj23 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj23_c=convert(char(10),@ad08_xdtmj23,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj23_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd24, @sortiech=@ad08_bcdd24_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv24 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv24_c=convert(char(10),@ad08_bdtdv24,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv24_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv24 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv24_c=convert(char(10),@ad08_bdtfv24,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv24_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj24 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj24_c=convert(char(10),@ad08_xdtmj24,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj24_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd25, @sortiech=@ad08_bcdd25_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv25 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv25_c=convert(char(10),@ad08_bdtdv25,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv25_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv25 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv25_c=convert(char(10),@ad08_bdtfv25,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv25_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj25 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj25_c=convert(char(10),@ad08_xdtmj25,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj25_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd26, @sortiech=@ad08_bcdd26_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv26 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv26_c=convert(char(10),@ad08_bdtdv26,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv26_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv26 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv26_c=convert(char(10),@ad08_bdtfv26,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv26_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj26 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj26_c=convert(char(10),@ad08_xdtmj26,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj26_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv27 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv27_c=convert(char(10),@ad08_bdtdv27,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv27_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv27 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv27_c=convert(char(10),@ad08_bdtfv27,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv27_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj27 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj27_c=convert(char(10),@ad08_xdtmj27,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj27_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv28 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv28_c=convert(char(10),@ad08_bdtdv28,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv28_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv28 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv28_c=convert(char(10),@ad08_bdtfv28,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv28_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj28 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj28_c=convert(char(10),@ad08_xdtmj28,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj28_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ad08_bcdd29, @nbdec=9, @sortiedc=@ad08_bcdd29_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv29 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv29_c=convert(char(10),@ad08_bdtdv29,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv29_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv29 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv29_c=convert(char(10),@ad08_bdtfv29,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv29_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj29 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj29_c=convert(char(10),@ad08_xdtmj29,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj29_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd30, @sortiech=@ad08_bcdd30_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv30 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv30_c=convert(char(10),@ad08_bdtdv30,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv30_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv30 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv30_c=convert(char(10),@ad08_bdtfv30,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv30_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj30 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj30_c=convert(char(10),@ad08_xdtmj30,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj30_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv31 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv31_c=convert(char(10),@ad08_bdtdv31,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv31_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv31 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv31_c=convert(char(10),@ad08_bdtfv31,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv31_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj31 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj31_c=convert(char(10),@ad08_xdtmj31,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj31_c=null
/*---ad08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad08_bcdd32, @sortiech=@ad08_bcdd32_c out
/*---ad08_cvs---*/	if @status != 0 goto finano
/*---ad08_cvs---*/	if @ad08_bdtdv32 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv32_c=convert(char(10),@ad08_bdtdv32,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv32_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv32 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv32_c=convert(char(10),@ad08_bdtfv32,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv32_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj32 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj32_c=convert(char(10),@ad08_xdtmj32,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj32_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv33 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv33_c=convert(char(10),@ad08_bdtdv33,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv33_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv33 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv33_c=convert(char(10),@ad08_bdtfv33,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv33_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj33 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj33_c=convert(char(10),@ad08_xdtmj33,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj33_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv34 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv34_c=convert(char(10),@ad08_bdtdv34,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv34_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv34 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv34_c=convert(char(10),@ad08_bdtfv34,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv34_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj34 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj34_c=convert(char(10),@ad08_xdtmj34,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj34_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv35 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv35_c=convert(char(10),@ad08_bdtdv35,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv35_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv35 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv35_c=convert(char(10),@ad08_bdtfv35,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv35_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj35 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj35_c=convert(char(10),@ad08_xdtmj35,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj35_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv36 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv36_c=convert(char(10),@ad08_bdtdv36,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv36_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv36 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv36_c=convert(char(10),@ad08_bdtfv36,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv36_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj36 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj36_c=convert(char(10),@ad08_xdtmj36,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj36_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv37 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv37_c=convert(char(10),@ad08_bdtdv37,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv37_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv37 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv37_c=convert(char(10),@ad08_bdtfv37,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv37_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj37 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj37_c=convert(char(10),@ad08_xdtmj37,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj37_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv38 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv38_c=convert(char(10),@ad08_bdtdv38,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv38_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv38 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv38_c=convert(char(10),@ad08_bdtfv38,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv38_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj38 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj38_c=convert(char(10),@ad08_xdtmj38,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj38_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv39 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv39_c=convert(char(10),@ad08_bdtdv39,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv39_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv39 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv39_c=convert(char(10),@ad08_bdtfv39,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv39_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj39 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj39_c=convert(char(10),@ad08_xdtmj39,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj39_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv40 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv40_c=convert(char(10),@ad08_bdtdv40,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv40_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv40 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv40_c=convert(char(10),@ad08_bdtfv40,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv40_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj40 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj40_c=convert(char(10),@ad08_xdtmj40,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj40_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv41 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv41_c=convert(char(10),@ad08_bdtdv41,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv41_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv41 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv41_c=convert(char(10),@ad08_bdtfv41,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv41_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj41 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj41_c=convert(char(10),@ad08_xdtmj41,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj41_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv42 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv42_c=convert(char(10),@ad08_bdtdv42,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv42_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv42 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv42_c=convert(char(10),@ad08_bdtfv42,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv42_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj42 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj42_c=convert(char(10),@ad08_xdtmj42,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj42_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv43 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv43_c=convert(char(10),@ad08_bdtdv43,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv43_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv43 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv43_c=convert(char(10),@ad08_bdtfv43,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv43_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj43 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj43_c=convert(char(10),@ad08_xdtmj43,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj43_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv44 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv44_c=convert(char(10),@ad08_bdtdv44,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv44_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv44 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv44_c=convert(char(10),@ad08_bdtfv44,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv44_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj44 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj44_c=convert(char(10),@ad08_xdtmj44,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj44_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv45 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv45_c=convert(char(10),@ad08_bdtdv45,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv45_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv45 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv45_c=convert(char(10),@ad08_bdtfv45,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv45_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj45 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj45_c=convert(char(10),@ad08_xdtmj45,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj45_c=null
/*---ad08_cvs---*/	if @ad08_adtpal != '19000101'
/*---ad08_cvs---*/	select @ad08_adtpal_c=convert(char(10),@ad08_adtpal,@stdt)
/*---ad08_cvs---*/	else select @ad08_adtpal_c=null
/*---ad08_cvs---*/	if @ad08_xdtcrfv != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtcrfv_c=convert(char(10),@ad08_xdtcrfv,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtcrfv_c=null
/*---ad08_cvs---*/	if @ad08_xdtmafv != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmafv_c=convert(char(10),@ad08_xdtmafv,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmafv_c=null
/*---ad08_cvs---*/	if @ad08_xdtcrlv != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtcrlv_c=convert(char(10),@ad08_xdtcrlv,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtcrlv_c=null
/*---ad08_cvs---*/	if @ad08_xdtmalv != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmalv_c=convert(char(10),@ad08_xdtmalv,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmalv_c=null
/*---ad08_cvs---*/	if @ad08_bdtdv46 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtdv46_c=convert(char(10),@ad08_bdtdv46,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtdv46_c=null
/*---ad08_cvs---*/	if @ad08_bdtfv46 != '19000101'
/*---ad08_cvs---*/	select @ad08_bdtfv46_c=convert(char(10),@ad08_bdtfv46,@stdt)
/*---ad08_cvs---*/	else select @ad08_bdtfv46_c=null
/*---ad08_cvs---*/	if @ad08_xdtmj46 != '19000101'
/*---ad08_cvs---*/	select @ad08_xdtmj46_c=convert(char(10),@ad08_xdtmj46,@stdt)
/*---ad08_cvs---*/	else select @ad08_xdtmj46_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb1, @sortiech=@ad09_bzmntb1_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva1 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva1_c=convert(char(10),@ad09_bdtdva1,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva1_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva1 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva1_c=convert(char(10),@ad09_bdfdva1,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva1_c=null
/*---ad09_cvs---*/	if @ad09_xdtma1 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma1_c=convert(char(10),@ad09_xdtma1,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma1_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb3, @sortiech=@ad09_bzmntb3_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva3 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva3_c=convert(char(10),@ad09_bdtdva3,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva3_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva3 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva3_c=convert(char(10),@ad09_bdfdva3,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva3_c=null
/*---ad09_cvs---*/	if @ad09_xdtma3 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma3_c=convert(char(10),@ad09_xdtma3,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma3_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb2, @sortiech=@ad09_bzmntb2_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva2 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva2_c=convert(char(10),@ad09_bdtdva2,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva2_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva2 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva2_c=convert(char(10),@ad09_bdfdva2,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva2_c=null
/*---ad09_cvs---*/	if @ad09_xdtma2 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma2_c=convert(char(10),@ad09_xdtma2,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma2_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb4, @sortiech=@ad09_bzmntb4_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva4 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva4_c=convert(char(10),@ad09_bdtdva4,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva4_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva4 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva4_c=convert(char(10),@ad09_bdfdva4,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva4_c=null
/*---ad09_cvs---*/	if @ad09_xdtma4 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma4_c=convert(char(10),@ad09_xdtma4,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma4_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb5, @sortiech=@ad09_bzmntb5_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva5 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva5_c=convert(char(10),@ad09_bdtdva5,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva5_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva5 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva5_c=convert(char(10),@ad09_bdfdva5,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva5_c=null
/*---ad09_cvs---*/	if @ad09_xdtma5 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma5_c=convert(char(10),@ad09_xdtma5,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma5_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb6, @sortiech=@ad09_bzmntb6_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva6 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva6_c=convert(char(10),@ad09_bdtdva6,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva6_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva6 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva6_c=convert(char(10),@ad09_bdfdva6,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva6_c=null
/*---ad09_cvs---*/	if @ad09_xdtma6 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma6_c=convert(char(10),@ad09_xdtma6,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma6_c=null
/*---ad09_cvs---*/	if @ad09_adtpal != '19000101'
/*---ad09_cvs---*/	select @ad09_adtpal_c=convert(char(10),@ad09_adtpal,@stdt)
/*---ad09_cvs---*/	else select @ad09_adtpal_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb7, @sortiech=@ad09_bzmntb7_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva7 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva7_c=convert(char(10),@ad09_bdtdva7,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva7_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva7 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva7_c=convert(char(10),@ad09_bdfdva7,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva7_c=null
/*---ad09_cvs---*/	if @ad09_xdtma7 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma7_c=convert(char(10),@ad09_xdtma7,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma7_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb8, @sortiech=@ad09_bzmntb8_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva8 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva8_c=convert(char(10),@ad09_bdtdva8,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva8_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva8 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva8_c=convert(char(10),@ad09_bdfdva8,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva8_c=null
/*---ad09_cvs---*/	if @ad09_xdtma8 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma8_c=convert(char(10),@ad09_xdtma8,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma8_c=null
/*---ad09_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ad09_bzmntb9, @sortiech=@ad09_bzmntb9_c out
/*---ad09_cvs---*/	if @status != 0 goto finano
/*---ad09_cvs---*/	if @ad09_bdtdva9 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdtdva9_c=convert(char(10),@ad09_bdtdva9,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdtdva9_c=null
/*---ad09_cvs---*/	if @ad09_bdfdva9 != '19000101'
/*---ad09_cvs---*/	select @ad09_bdfdva9_c=convert(char(10),@ad09_bdfdva9,@stdt)
/*---ad09_cvs---*/	else select @ad09_bdfdva9_c=null
/*---ad09_cvs---*/	if @ad09_xdtma9 != '19000101'
/*---ad09_cvs---*/	select @ad09_xdtma9_c=convert(char(10),@ad09_xdtma9,@stdt)
/*---ad09_cvs---*/	else select @ad09_xdtma9_c=null
/*---ad10_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad10_aqtcol, @nbdec=16, @sortiedc=@ad10_aqtcol_c out
/*---ad10_cvs---*/	if @status != 0 goto finano
/*---ad10_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad10_aqtcouv, @nbdec=16, @sortiedc=@ad10_aqtcouv_c out
/*---ad10_cvs---*/	if @status != 0 goto finano
/*---ad10_cvs---*/	if @ad10_adtdpe != '19000101'
/*---ad10_cvs---*/	select @ad10_adtdpe_c=convert(char(10),@ad10_adtdpe,@stdt)
/*---ad10_cvs---*/	else select @ad10_adtdpe_c=null
/*---ad10_cvs---*/	if @ad10_adtfpe != '19000101'
/*---ad10_cvs---*/	select @ad10_adtfpe_c=convert(char(10),@ad10_adtfpe,@stdt)
/*---ad10_cvs---*/	else select @ad10_adtfpe_c=null
/*---ad10_cvs---*/	select @ad10_ace01la = xce01
/*---ad10_cvs---*/	from UTILS..x01m
/*---ad10_cvs---*/	where xid01m = @xidclg + @ad10_aid01la
/*---ad10_cvs---*/	if @ad10_adtpal != '19000101'
/*---ad10_cvs---*/	select @ad10_adtpal_c=convert(char(10),@ad10_adtpal,@stdt)
/*---ad10_cvs---*/	else select @ad10_adtpal_c=null
/*---ad10_cvs---*/	if @ad10_xdtcre != '19000101'
/*---ad10_cvs---*/	select @ad10_xdtcre_c=convert(char(10),@ad10_xdtcre,@stdt)
/*---ad10_cvs---*/	else select @ad10_xdtcre_c=null
/*---ad10_cvs---*/	if @ad10_xdtmaj != '19000101'
/*---ad10_cvs---*/	select @ad10_xdtmaj_c=convert(char(10),@ad10_xdtmaj,@stdt)
/*---ad10_cvs---*/	else select @ad10_xdtmaj_c=null
/*---ad17_cvs---*/	if @ad17_rdtopd != '19000101'
/*---ad17_cvs---*/	select @ad17_rdtopd_c=convert(char(10),@ad17_rdtopd,@stdt)
/*---ad17_cvs---*/	else select @ad17_rdtopd_c=null
/*---ad17_cvs---*/	if @ad17_rdtopf != '19000101'
/*---ad17_cvs---*/	select @ad17_rdtopf_c=convert(char(10),@ad17_rdtopf,@stdt)
/*---ad17_cvs---*/	else select @ad17_rdtopf_c=null
/*---ad17_cvs---*/	select @ad17_ridtec_c = convert(varchar(15),@ad17_ridtec)
/*---ad17_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ad17_rmttit1, @nbdec=9, @sortiedc=@ad17_rmttit1_c out
/*---ad17_cvs---*/	if @status != 0 goto finano
/*---ad17_cvs---*/	select @ad17_ridmex1_c = convert(varchar(15),@ad17_ridmex1)
/*---ad17_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ad17_rmttit2, @nbdec=9, @sortiedc=@ad17_rmttit2_c out
/*---ad17_cvs---*/	if @status != 0 goto finano
/*---ad17_cvs---*/	select @ad17_ridmex2_c = convert(varchar(15),@ad17_ridmex2)
/*---ad17_cvs---*/	if @ad17_xdtcreg != '19000101'
/*---ad17_cvs---*/	select @ad17_xdtcreg_c=convert(char(10),@ad17_xdtcreg,@stdt)
/*---ad17_cvs---*/	else select @ad17_xdtcreg_c=null
/*---ad17_cvs---*/	if @ad17_xdtmajg != '19000101'
/*---ad17_cvs---*/	select @ad17_xdtmajg_c=convert(char(10),@ad17_xdtmajg,@stdt)
/*---ad17_cvs---*/	else select @ad17_xdtmajg_c=null
/*---ad17_cvs---*/	if @ad17_adtpal != '19000101'
/*---ad17_cvs---*/	select @ad17_adtpal_c=convert(char(10),@ad17_adtpal,@stdt)
/*---ad17_cvs---*/	else select @ad17_adtpal_c=null
/*---ad18_cvs---*/	if @ad18_rdtexd != '19000101'
/*---ad18_cvs---*/	select @ad18_rdtexd_c=convert(char(10),@ad18_rdtexd,@stdt)
/*---ad18_cvs---*/	else select @ad18_rdtexd_c=null
/*---ad18_cvs---*/	if @ad18_rdtexf != '19000101'
/*---ad18_cvs---*/	select @ad18_rdtexf_c=convert(char(10),@ad18_rdtexf,@stdt)
/*---ad18_cvs---*/	else select @ad18_rdtexf_c=null
/*---ad18_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ad18_rnbti1, @nbdec=9, @sortiedc=@ad18_rnbti1_c out
/*---ad18_cvs---*/	if @status != 0 goto finano
/*---ad18_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ad18_rnbti2, @nbdec=9, @sortiedc=@ad18_rnbti2_c out
/*---ad18_cvs---*/	if @status != 0 goto finano
/*---ad18_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ad18_rmtpxo, @sortiech=@ad18_rmtpxo_c out
/*---ad18_cvs---*/	if @status != 0 goto finano
/*---ad18_cvs---*/	if @ad18_xdtcreg != '19000101'
/*---ad18_cvs---*/	select @ad18_xdtcreg_c=convert(char(10),@ad18_xdtcreg,@stdt)
/*---ad18_cvs---*/	else select @ad18_xdtcreg_c=null
/*---ad18_cvs---*/	if @ad18_xdtmajg != '19000101'
/*---ad18_cvs---*/	select @ad18_xdtmajg_c=convert(char(10),@ad18_xdtmajg,@stdt)
/*---ad18_cvs---*/	else select @ad18_xdtmajg_c=null
/*---ad18_cvs---*/	if @ad18_adtpal != '19000101'
/*---ad18_cvs---*/	select @ad18_adtpal_c=convert(char(10),@ad18_adtpal,@stdt)
/*---ad18_cvs---*/	else select @ad18_adtpal_c=null
/*---ad19_cvs---*/	select @ad19_ridtof_c = convert(varchar(15),@ad19_ridtof)
/*---ad19_cvs---*/	if @ad19_rdtrbta != '19000101'
/*---ad19_cvs---*/	select @ad19_rdtrbta_c=convert(char(10),@ad19_rdtrbta,@stdt)
/*---ad19_cvs---*/	else select @ad19_rdtrbta_c=null
/*---ad19_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ad19_rmtrbta, @nbdec=9, @sortiedc=@ad19_rmtrbta_c out
/*---ad19_cvs---*/	if @status != 0 goto finano
/*---ad19_cvs---*/	select @ad19_ridmxra_c = convert(varchar(15),@ad19_ridmxra)
/*---ad19_cvs---*/	if @ad19_rdtopda != '19000101'
/*---ad19_cvs---*/	select @ad19_rdtopda_c=convert(char(10),@ad19_rdtopda,@stdt)
/*---ad19_cvs---*/	else select @ad19_rdtopda_c=null
/*---ad19_cvs---*/	if @ad19_rdtopfa != '19000101'
/*---ad19_cvs---*/	select @ad19_rdtopfa_c=convert(char(10),@ad19_rdtopfa,@stdt)
/*---ad19_cvs---*/	else select @ad19_rdtopfa_c=null
/*---ad19_cvs---*/	if @ad19_xdtcreg != '19000101'
/*---ad19_cvs---*/	select @ad19_xdtcreg_c=convert(char(10),@ad19_xdtcreg,@stdt)
/*---ad19_cvs---*/	else select @ad19_xdtcreg_c=null
/*---ad19_cvs---*/	if @ad19_xdtmajg != '19000101'
/*---ad19_cvs---*/	select @ad19_xdtmajg_c=convert(char(10),@ad19_xdtmajg,@stdt)
/*---ad19_cvs---*/	else select @ad19_xdtmajg_c=null
/*---ad19_cvs---*/	if @ad19_adtpal != '19000101'
/*---ad19_cvs---*/	select @ad19_adtpal_c=convert(char(10),@ad19_adtpal,@stdt)
/*---ad19_cvs---*/	else select @ad19_adtpal_c=null
/*---ad20f_cvs---*/	select @ad20f_ridpay_c = convert(varchar(15),@ad20f_ridpay)
/*---ad20f_cvs---*/	select @ad20f_anoidm_c = convert(varchar(15),@ad20f_anoidm)
/*---ad20_cvs---*/	select @ad20_aidd20_c = convert(varchar(15),@ad20_aidd20)
/*---ad20_cvs---*/	select @ad20_rnbdccp_c = convert(varchar(15),@ad20_rnbdccp)
/*---ad20_cvs---*/	select @ad20_rnbdip_c = convert(varchar(15),@ad20_rnbdip)
/*---ad20_cvs---*/	if @ad20_rdtdgoc != '19000101'
/*---ad20_cvs---*/	select @ad20_rdtdgoc_c=convert(char(10),@ad20_rdtdgoc,@stdt)
/*---ad20_cvs---*/	else select @ad20_rdtdgoc_c=null
/*---ad20_cvs---*/	if @ad20_rdtfgoc != '19000101'
/*---ad20_cvs---*/	select @ad20_rdtfgoc_c=convert(char(10),@ad20_rdtfgoc,@stdt)
/*---ad20_cvs---*/	else select @ad20_rdtfgoc_c=null
/*---ad20_cvs---*/	if @ad20_rdtdgue != '19000101'
/*---ad20_cvs---*/	select @ad20_rdtdgue_c=convert(char(10),@ad20_rdtdgue,@stdt)
/*---ad20_cvs---*/	else select @ad20_rdtdgue_c=null
/*---ad20_cvs---*/	if @ad20_rdtfgue != '19000101'
/*---ad20_cvs---*/	select @ad20_rdtfgue_c=convert(char(10),@ad20_rdtfgue,@stdt)
/*---ad20_cvs---*/	else select @ad20_rdtfgue_c=null
/*---ad20_cvs---*/	if @ad20_rdtdgee != '19000101'
/*---ad20_cvs---*/	select @ad20_rdtdgee_c=convert(char(10),@ad20_rdtdgee,@stdt)
/*---ad20_cvs---*/	else select @ad20_rdtdgee_c=null
/*---ad20_cvs---*/	if @ad20_rdtfgee != '19000101'
/*---ad20_cvs---*/	select @ad20_rdtfgee_c=convert(char(10),@ad20_rdtfgee,@stdt)
/*---ad20_cvs---*/	else select @ad20_rdtfgee_c=null
/*---ad20_cvs---*/	if @ad20_adtpal != '19000101'
/*---ad20_cvs---*/	select @ad20_adtpal_c=convert(char(10),@ad20_adtpal,@stdt)
/*---ad20_cvs---*/	else select @ad20_adtpal_c=null
/*---ad21f_cvs---*/	select @ad21f_anoidm_c = convert(varchar(15),@ad21f_anoidm)
/*---ad21_cvs---*/	select @ad21_aidd20_c = convert(varchar(15),@ad21_aidd20)
/*---ad21_cvs---*/	if @ad21_adtpal != '19000101'
/*---ad21_cvs---*/	select @ad21_adtpal_c=convert(char(10),@ad21_adtpal,@stdt)
/*---ad21_cvs---*/	else select @ad21_adtpal_c=null
/*---ad22f_cvs---*/	select @ad22f_anoidm_c = convert(varchar(15),@ad22f_anoidm)
/*---ad22_cvs---*/	select @ad22_aidd20_c = convert(varchar(15),@ad22_aidd20)
/*---ad22_cvs---*/	select @ad22_anoide_c = convert(varchar(15),@ad22_anoide)
/*---ad22_cvs---*/	if @ad22_adtpal != '19000101'
/*---ad22_cvs---*/	select @ad22_adtpal_c=convert(char(10),@ad22_adtpal,@stdt)
/*---ad22_cvs---*/	else select @ad22_adtpal_c=null
/*---ad23f_cvs---*/	select @ad23f_ridgso_c = convert(varchar(15),@ad23f_ridgso)
/*---ad23f_cvs---*/	select @ad23f_anoidm_c = convert(varchar(15),@ad23f_anoidm)
/*---ad23_cvs---*/	select @ad23_aidd23_c = convert(varchar(15),@ad23_aidd23)
/*---ad23_cvs---*/	select @ad23_ridgsop_c = convert(varchar(15),@ad23_ridgsop)
/*---ad23_cvs---*/	select @ad23_ridtore_c = convert(varchar(15),@ad23_ridtore)
/*---ad23_cvs---*/	if @ad23_xdtcreo != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcreo_c=convert(char(10),@ad23_xdtcreo,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcreo_c=null
/*---ad23_cvs---*/	if @ad23_xdtmajo != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmajo_c=convert(char(10),@ad23_xdtmajo,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmajo_c=null
/*---ad23_cvs---*/	if @ad23_xdtcre5 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcre5_c=convert(char(10),@ad23_xdtcre5,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcre5_c=null
/*---ad23_cvs---*/	if @ad23_xdtmaj5 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmaj5_c=convert(char(10),@ad23_xdtmaj5,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmaj5_c=null
/*---ad23_cvs---*/	if @ad23_xdtcre6 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcre6_c=convert(char(10),@ad23_xdtcre6,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcre6_c=null
/*---ad23_cvs---*/	if @ad23_xdtmaj6 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmaj6_c=convert(char(10),@ad23_xdtmaj6,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmaj6_c=null
/*---ad23_cvs---*/	if @ad23_xdtcre3 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcre3_c=convert(char(10),@ad23_xdtcre3,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcre3_c=null
/*---ad23_cvs---*/	if @ad23_xdtmaj3 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmaj3_c=convert(char(10),@ad23_xdtmaj3,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmaj3_c=null
/*---ad23_cvs---*/	if @ad23_bdtdvg1 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtdvg1_c=convert(char(10),@ad23_bdtdvg1,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtdvg1_c=null
/*---ad23_cvs---*/	if @ad23_bdtfvg1 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtfvg1_c=convert(char(10),@ad23_bdtfvg1,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtfvg1_c=null
/*---ad23_cvs---*/	if @ad23_xdtmjg1 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmjg1_c=convert(char(10),@ad23_xdtmjg1,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmjg1_c=null
/*---ad23_cvs---*/	if @ad23_bdtdvg2 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtdvg2_c=convert(char(10),@ad23_bdtdvg2,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtdvg2_c=null
/*---ad23_cvs---*/	if @ad23_bdtfvg2 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtfvg2_c=convert(char(10),@ad23_bdtfvg2,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtfvg2_c=null
/*---ad23_cvs---*/	if @ad23_xdtmjg2 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmjg2_c=convert(char(10),@ad23_xdtmjg2,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmjg2_c=null
/*---ad23_cvs---*/	if @ad23_bdtdvg3 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtdvg3_c=convert(char(10),@ad23_bdtdvg3,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtdvg3_c=null
/*---ad23_cvs---*/	if @ad23_bdtfvg3 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtfvg3_c=convert(char(10),@ad23_bdtfvg3,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtfvg3_c=null
/*---ad23_cvs---*/	if @ad23_xdtmjg3 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmjg3_c=convert(char(10),@ad23_xdtmjg3,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmjg3_c=null
/*---ad23_cvs---*/	if @ad23_adtpal != '19000101'
/*---ad23_cvs---*/	select @ad23_adtpal_c=convert(char(10),@ad23_adtpal,@stdt)
/*---ad23_cvs---*/	else select @ad23_adtpal_c=null
/*---ad23_cvs---*/	if @ad23_bdtdvg4 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtdvg4_c=convert(char(10),@ad23_bdtdvg4,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtdvg4_c=null
/*---ad23_cvs---*/	if @ad23_bdtfvg4 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtfvg4_c=convert(char(10),@ad23_bdtfvg4,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtfvg4_c=null
/*---ad23_cvs---*/	if @ad23_xdtmjg4 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmjg4_c=convert(char(10),@ad23_xdtmjg4,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmjg4_c=null
/*---ad23_cvs---*/	if @ad23_bdtdvg5 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtdvg5_c=convert(char(10),@ad23_bdtdvg5,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtdvg5_c=null
/*---ad23_cvs---*/	if @ad23_bdtfvg5 != '19000101'
/*---ad23_cvs---*/	select @ad23_bdtfvg5_c=convert(char(10),@ad23_bdtfvg5,@stdt)
/*---ad23_cvs---*/	else select @ad23_bdtfvg5_c=null
/*---ad23_cvs---*/	if @ad23_xdtmjg5 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmjg5_c=convert(char(10),@ad23_xdtmjg5,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmjg5_c=null
/*---ad23_cvs---*/	if @ad23_xdtcrfe != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcrfe_c=convert(char(10),@ad23_xdtcrfe,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcrfe_c=null
/*---ad23_cvs---*/	if @ad23_xdtmafe != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmafe_c=convert(char(10),@ad23_xdtmafe,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmafe_c=null
/*---ad23_cvs---*/	if @ad23_xdtcrle != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcrle_c=convert(char(10),@ad23_xdtcrle,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcrle_c=null
/*---ad23_cvs---*/	if @ad23_xdtmale != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmale_c=convert(char(10),@ad23_xdtmale,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmale_c=null
/*---ad23_cvs---*/	if @ad23_rdtnopc != '19000101'
/*---ad23_cvs---*/	select @ad23_rdtnopc_c=convert(char(10),@ad23_rdtnopc,@stdt)
/*---ad23_cvs---*/	else select @ad23_rdtnopc_c=null
/*---ad23_cvs---*/	if @ad23_rdtnopl != '19000101'
/*---ad23_cvs---*/	select @ad23_rdtnopl_c=convert(char(10),@ad23_rdtnopl,@stdt)
/*---ad23_cvs---*/	else select @ad23_rdtnopl_c=null
/*---ad23_cvs---*/	if @ad23_rdtnomc != '19000101'
/*---ad23_cvs---*/	select @ad23_rdtnomc_c=convert(char(10),@ad23_rdtnomc,@stdt)
/*---ad23_cvs---*/	else select @ad23_rdtnomc_c=null
/*---ad23_cvs---*/	if @ad23_rdtnoml != '19000101'
/*---ad23_cvs---*/	select @ad23_rdtnoml_c=convert(char(10),@ad23_rdtnoml,@stdt)
/*---ad23_cvs---*/	else select @ad23_rdtnoml_c=null
/*---ad23_cvs---*/	if @ad23_adteprg != '19000101'
/*---ad23_cvs---*/	select @ad23_adteprg_c=convert(char(10),@ad23_adteprg,@stdt)
/*---ad23_cvs---*/	else select @ad23_adteprg_c=null
/*---ad23_cvs---*/	if @ad23_xdtcre7 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtcre7_c=convert(char(10),@ad23_xdtcre7,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtcre7_c=null
/*---ad23_cvs---*/	if @ad23_xdtmaj7 != '19000101'
/*---ad23_cvs---*/	select @ad23_xdtmaj7_c=convert(char(10),@ad23_xdtmaj7,@stdt)
/*---ad23_cvs---*/	else select @ad23_xdtmaj7_c=null
/*---ad26_cvs---*/	select @ad26_aidd26_c = convert(varchar(15),@ad26_aidd26)
/*---ad26_cvs---*/	select @ad26_aidd23_c = convert(varchar(15),@ad26_aidd23)
/*---ad26_cvs---*/	if @ad26_adtpal != '19000101'
/*---ad26_cvs---*/	select @ad26_adtpal_c=convert(char(10),@ad26_adtpal,@stdt)
/*---ad26_cvs---*/	else select @ad26_adtpal_c=null
/*---ad28f_cvs---*/	select @ad28f_ridval_c = convert(varchar(15),@ad28f_ridval)
/*---ad28f_cvs---*/	select @ad28f_anoidm_c = convert(varchar(15),@ad28f_anoidm)
/*---ad28_cvs---*/	select @ad28_ridgsn1_c = convert(varchar(15),@ad28_ridgsn1)
/*---ad28_cvs---*/	if @ad28_rdtnov1 != '19000101'
/*---ad28_cvs---*/	select @ad28_rdtnov1_c=convert(char(10),@ad28_rdtnov1,@stdt)
/*---ad28_cvs---*/	else select @ad28_rdtnov1_c=null
/*---ad28_cvs---*/	if @ad28_xdtme1 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtme1_c=convert(char(10),@ad28_xdtme1,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtme1_c=null
/*---ad28_cvs---*/	if @ad28_xdtmo1 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmo1_c=convert(char(10),@ad28_xdtmo1,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmo1_c=null
/*---ad28_cvs---*/	select @ad28_ridagn1_c = convert(varchar(15),@ad28_ridagn1)
/*---ad28_cvs---*/	select @ad28_rciiqn1_c = convert(varchar(15),@ad28_rciiqn1)
/*---ad28_cvs---*/	select @ad28_rcicqs1_c = convert(varchar(15),@ad28_rcicqs1)
/*---ad28_cvs---*/	if @ad28_xdtcro1 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtcro1_c=convert(char(10),@ad28_xdtcro1,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtcro1_c=null
/*---ad28_cvs---*/	if @ad28_xdtmjo1 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmjo1_c=convert(char(10),@ad28_xdtmjo1,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmjo1_c=null
/*---ad28_cvs---*/	select @ad28_ridgsn2_c = convert(varchar(15),@ad28_ridgsn2)
/*---ad28_cvs---*/	if @ad28_rdtnov2 != '19000101'
/*---ad28_cvs---*/	select @ad28_rdtnov2_c=convert(char(10),@ad28_rdtnov2,@stdt)
/*---ad28_cvs---*/	else select @ad28_rdtnov2_c=null
/*---ad28_cvs---*/	if @ad28_xdtme2 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtme2_c=convert(char(10),@ad28_xdtme2,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtme2_c=null
/*---ad28_cvs---*/	if @ad28_xdtmo2 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmo2_c=convert(char(10),@ad28_xdtmo2,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmo2_c=null
/*---ad28_cvs---*/	select @ad28_ridagn2_c = convert(varchar(15),@ad28_ridagn2)
/*---ad28_cvs---*/	select @ad28_rciiqn2_c = convert(varchar(15),@ad28_rciiqn2)
/*---ad28_cvs---*/	select @ad28_rcicqs2_c = convert(varchar(15),@ad28_rcicqs2)
/*---ad28_cvs---*/	if @ad28_xdtcro2 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtcro2_c=convert(char(10),@ad28_xdtcro2,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtcro2_c=null
/*---ad28_cvs---*/	if @ad28_xdtmjo2 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmjo2_c=convert(char(10),@ad28_xdtmjo2,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmjo2_c=null
/*---ad28_cvs---*/	select @ad28_ridgsn3_c = convert(varchar(15),@ad28_ridgsn3)
/*---ad28_cvs---*/	if @ad28_rdtnov3 != '19000101'
/*---ad28_cvs---*/	select @ad28_rdtnov3_c=convert(char(10),@ad28_rdtnov3,@stdt)
/*---ad28_cvs---*/	else select @ad28_rdtnov3_c=null
/*---ad28_cvs---*/	if @ad28_xdtme3 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtme3_c=convert(char(10),@ad28_xdtme3,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtme3_c=null
/*---ad28_cvs---*/	if @ad28_xdtmo3 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmo3_c=convert(char(10),@ad28_xdtmo3,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmo3_c=null
/*---ad28_cvs---*/	select @ad28_ridagn3_c = convert(varchar(15),@ad28_ridagn3)
/*---ad28_cvs---*/	select @ad28_rciiqn3_c = convert(varchar(15),@ad28_rciiqn3)
/*---ad28_cvs---*/	select @ad28_rcicqs3_c = convert(varchar(15),@ad28_rcicqs3)
/*---ad28_cvs---*/	if @ad28_xdtcro3 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtcro3_c=convert(char(10),@ad28_xdtcro3,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtcro3_c=null
/*---ad28_cvs---*/	if @ad28_xdtmjo3 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmjo3_c=convert(char(10),@ad28_xdtmjo3,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmjo3_c=null
/*---ad28_cvs---*/	select @ad28_ridgsn4_c = convert(varchar(15),@ad28_ridgsn4)
/*---ad28_cvs---*/	if @ad28_rdtnov4 != '19000101'
/*---ad28_cvs---*/	select @ad28_rdtnov4_c=convert(char(10),@ad28_rdtnov4,@stdt)
/*---ad28_cvs---*/	else select @ad28_rdtnov4_c=null
/*---ad28_cvs---*/	if @ad28_xdtme4 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtme4_c=convert(char(10),@ad28_xdtme4,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtme4_c=null
/*---ad28_cvs---*/	if @ad28_xdtmo4 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmo4_c=convert(char(10),@ad28_xdtmo4,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmo4_c=null
/*---ad28_cvs---*/	select @ad28_ridagn4_c = convert(varchar(15),@ad28_ridagn4)
/*---ad28_cvs---*/	select @ad28_rciiqn4_c = convert(varchar(15),@ad28_rciiqn4)
/*---ad28_cvs---*/	select @ad28_rcicqs4_c = convert(varchar(15),@ad28_rcicqs4)
/*---ad28_cvs---*/	if @ad28_xdtcro4 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtcro4_c=convert(char(10),@ad28_xdtcro4,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtcro4_c=null
/*---ad28_cvs---*/	if @ad28_xdtmjo4 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmjo4_c=convert(char(10),@ad28_xdtmjo4,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmjo4_c=null
/*---ad28_cvs---*/	select @ad28_ridgsn5_c = convert(varchar(15),@ad28_ridgsn5)
/*---ad28_cvs---*/	if @ad28_rdtnov5 != '19000101'
/*---ad28_cvs---*/	select @ad28_rdtnov5_c=convert(char(10),@ad28_rdtnov5,@stdt)
/*---ad28_cvs---*/	else select @ad28_rdtnov5_c=null
/*---ad28_cvs---*/	if @ad28_xdtme5 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtme5_c=convert(char(10),@ad28_xdtme5,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtme5_c=null
/*---ad28_cvs---*/	if @ad28_xdtmo5 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmo5_c=convert(char(10),@ad28_xdtmo5,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmo5_c=null
/*---ad28_cvs---*/	select @ad28_ridagn5_c = convert(varchar(15),@ad28_ridagn5)
/*---ad28_cvs---*/	select @ad28_rciiqn5_c = convert(varchar(15),@ad28_rciiqn5)
/*---ad28_cvs---*/	select @ad28_rcicqs5_c = convert(varchar(15),@ad28_rcicqs5)
/*---ad28_cvs---*/	if @ad28_xdtcro5 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtcro5_c=convert(char(10),@ad28_xdtcro5,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtcro5_c=null
/*---ad28_cvs---*/	if @ad28_xdtmjo5 != '19000101'
/*---ad28_cvs---*/	select @ad28_xdtmjo5_c=convert(char(10),@ad28_xdtmjo5,@stdt)
/*---ad28_cvs---*/	else select @ad28_xdtmjo5_c=null
/*---ad28_cvs---*/	if @ad28_adtpal != '19000101'
/*---ad28_cvs---*/	select @ad28_adtpal_c=convert(char(10),@ad28_adtpal,@stdt)
/*---ad28_cvs---*/	else select @ad28_adtpal_c=null
/*---ad28_cvs---*/	select @ad28_ridval_c = convert(varchar(15),@ad28_ridval)
/*---ad29f_cvs---*/	select @ad29f_ridgso_c = convert(varchar(15),@ad29f_ridgso)
/*---ad29f_cvs---*/	select @ad29f_anoidm_c = convert(varchar(15),@ad29f_anoidm)
/*---ad29_cvs---*/	select @ad29_aidd23_c = convert(varchar(15),@ad29_aidd23)
/*---ad29_cvs---*/	select @ad29_ridgsn1_c = convert(varchar(15),@ad29_ridgsn1)
/*---ad29_cvs---*/	if @ad29_rdtnot1 != '19000101'
/*---ad29_cvs---*/	select @ad29_rdtnot1_c=convert(char(10),@ad29_rdtnot1,@stdt)
/*---ad29_cvs---*/	else select @ad29_rdtnot1_c=null
/*---ad29_cvs---*/	if @ad29_xdtme1 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtme1_c=convert(char(10),@ad29_xdtme1,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtme1_c=null
/*---ad29_cvs---*/	if @ad29_xdtmo1 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmo1_c=convert(char(10),@ad29_xdtmo1,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmo1_c=null
/*---ad29_cvs---*/	select @ad29_ridagn1_c = convert(varchar(15),@ad29_ridagn1)
/*---ad29_cvs---*/	select @ad29_rciiqn1_c = convert(varchar(15),@ad29_rciiqn1)
/*---ad29_cvs---*/	select @ad29_rcicqs1_c = convert(varchar(15),@ad29_rcicqs1)
/*---ad29_cvs---*/	if @ad29_xdtcro1 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtcro1_c=convert(char(10),@ad29_xdtcro1,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtcro1_c=null
/*---ad29_cvs---*/	if @ad29_xdtmjo1 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmjo1_c=convert(char(10),@ad29_xdtmjo1,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmjo1_c=null
/*---ad29_cvs---*/	select @ad29_ridgsn2_c = convert(varchar(15),@ad29_ridgsn2)
/*---ad29_cvs---*/	if @ad29_rdtnot2 != '19000101'
/*---ad29_cvs---*/	select @ad29_rdtnot2_c=convert(char(10),@ad29_rdtnot2,@stdt)
/*---ad29_cvs---*/	else select @ad29_rdtnot2_c=null
/*---ad29_cvs---*/	if @ad29_xdtme2 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtme2_c=convert(char(10),@ad29_xdtme2,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtme2_c=null
/*---ad29_cvs---*/	if @ad29_xdtmo2 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmo2_c=convert(char(10),@ad29_xdtmo2,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmo2_c=null
/*---ad29_cvs---*/	select @ad29_ridagn2_c = convert(varchar(15),@ad29_ridagn2)
/*---ad29_cvs---*/	select @ad29_rciiqn2_c = convert(varchar(15),@ad29_rciiqn2)
/*---ad29_cvs---*/	select @ad29_rcicqs2_c = convert(varchar(15),@ad29_rcicqs2)
/*---ad29_cvs---*/	if @ad29_xdtcro2 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtcro2_c=convert(char(10),@ad29_xdtcro2,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtcro2_c=null
/*---ad29_cvs---*/	if @ad29_xdtmjo2 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmjo2_c=convert(char(10),@ad29_xdtmjo2,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmjo2_c=null
/*---ad29_cvs---*/	select @ad29_ridgsn3_c = convert(varchar(15),@ad29_ridgsn3)
/*---ad29_cvs---*/	if @ad29_rdtnot3 != '19000101'
/*---ad29_cvs---*/	select @ad29_rdtnot3_c=convert(char(10),@ad29_rdtnot3,@stdt)
/*---ad29_cvs---*/	else select @ad29_rdtnot3_c=null
/*---ad29_cvs---*/	if @ad29_xdtme3 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtme3_c=convert(char(10),@ad29_xdtme3,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtme3_c=null
/*---ad29_cvs---*/	if @ad29_xdtmo3 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmo3_c=convert(char(10),@ad29_xdtmo3,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmo3_c=null
/*---ad29_cvs---*/	select @ad29_ridagn3_c = convert(varchar(15),@ad29_ridagn3)
/*---ad29_cvs---*/	select @ad29_rciiqn3_c = convert(varchar(15),@ad29_rciiqn3)
/*---ad29_cvs---*/	select @ad29_rcicqs3_c = convert(varchar(15),@ad29_rcicqs3)
/*---ad29_cvs---*/	if @ad29_xdtcro3 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtcro3_c=convert(char(10),@ad29_xdtcro3,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtcro3_c=null
/*---ad29_cvs---*/	if @ad29_xdtmjo3 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmjo3_c=convert(char(10),@ad29_xdtmjo3,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmjo3_c=null
/*---ad29_cvs---*/	select @ad29_ridgsn4_c = convert(varchar(15),@ad29_ridgsn4)
/*---ad29_cvs---*/	if @ad29_rdtnot4 != '19000101'
/*---ad29_cvs---*/	select @ad29_rdtnot4_c=convert(char(10),@ad29_rdtnot4,@stdt)
/*---ad29_cvs---*/	else select @ad29_rdtnot4_c=null
/*---ad29_cvs---*/	if @ad29_xdtme4 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtme4_c=convert(char(10),@ad29_xdtme4,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtme4_c=null
/*---ad29_cvs---*/	if @ad29_xdtmo4 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmo4_c=convert(char(10),@ad29_xdtmo4,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmo4_c=null
/*---ad29_cvs---*/	select @ad29_ridagn4_c = convert(varchar(15),@ad29_ridagn4)
/*---ad29_cvs---*/	select @ad29_rciiqn4_c = convert(varchar(15),@ad29_rciiqn4)
/*---ad29_cvs---*/	select @ad29_rcicqs4_c = convert(varchar(15),@ad29_rcicqs4)
/*---ad29_cvs---*/	if @ad29_xdtcro4 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtcro4_c=convert(char(10),@ad29_xdtcro4,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtcro4_c=null
/*---ad29_cvs---*/	if @ad29_xdtmjo4 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmjo4_c=convert(char(10),@ad29_xdtmjo4,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmjo4_c=null
/*---ad29_cvs---*/	select @ad29_ridgsn5_c = convert(varchar(15),@ad29_ridgsn5)
/*---ad29_cvs---*/	if @ad29_rdtnot5 != '19000101'
/*---ad29_cvs---*/	select @ad29_rdtnot5_c=convert(char(10),@ad29_rdtnot5,@stdt)
/*---ad29_cvs---*/	else select @ad29_rdtnot5_c=null
/*---ad29_cvs---*/	if @ad29_xdtme5 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtme5_c=convert(char(10),@ad29_xdtme5,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtme5_c=null
/*---ad29_cvs---*/	if @ad29_xdtmo5 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmo5_c=convert(char(10),@ad29_xdtmo5,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmo5_c=null
/*---ad29_cvs---*/	select @ad29_ridagn5_c = convert(varchar(15),@ad29_ridagn5)
/*---ad29_cvs---*/	select @ad29_rciiqn5_c = convert(varchar(15),@ad29_rciiqn5)
/*---ad29_cvs---*/	select @ad29_rcicqs5_c = convert(varchar(15),@ad29_rcicqs5)
/*---ad29_cvs---*/	if @ad29_xdtcro5 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtcro5_c=convert(char(10),@ad29_xdtcro5,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtcro5_c=null
/*---ad29_cvs---*/	if @ad29_xdtmjo5 != '19000101'
/*---ad29_cvs---*/	select @ad29_xdtmjo5_c=convert(char(10),@ad29_xdtmjo5,@stdt)
/*---ad29_cvs---*/	else select @ad29_xdtmjo5_c=null
/*---ad29_cvs---*/	if @ad29_adtpal != '19000101'
/*---ad29_cvs---*/	select @ad29_adtpal_c=convert(char(10),@ad29_adtpal,@stdt)
/*---ad29_cvs---*/	else select @ad29_adtpal_c=null
/*---ad62_cvs---*/	select @ad62_aidhif_c = convert(varchar(15),@ad62_aidhif)
/*---ad62_cvs---*/	select @ad62_bidetr_c = convert(varchar(15),@ad62_bidetr)
/*---ad62_cvs---*/	select @ad62_biddtr1_c = convert(varchar(15),@ad62_biddtr1)
/*---ad62_cvs---*/	if @ad62_adtfin != '19000101'
/*---ad62_cvs---*/	select @ad62_adtfin_c=convert(char(10),@ad62_adtfin,@stdt)
/*---ad62_cvs---*/	else select @ad62_adtfin_c=null
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtvlb1, @nbdec=16, @sortiedc=@ad62_bmtvlb1_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtexp1, @nbdec=16, @sortiedc=@ad62_bmtexp1_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	select @ad62_biddtr2_c = convert(varchar(15),@ad62_biddtr2)
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtvlb2, @nbdec=16, @sortiedc=@ad62_bmtvlb2_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtexp2, @nbdec=16, @sortiedc=@ad62_bmtexp2_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	select @ad62_biddtr3_c = convert(varchar(15),@ad62_biddtr3)
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtvlb3, @nbdec=16, @sortiedc=@ad62_bmtvlb3_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtexp3, @nbdec=16, @sortiedc=@ad62_bmtexp3_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	select @ad62_biddtru_c = convert(varchar(15),@ad62_biddtru)
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtvlbu, @nbdec=16, @sortiedc=@ad62_bmtvlbu_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_bmtexpu, @nbdec=16, @sortiedc=@ad62_bmtexpu_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ad62_amtpctu, @nbdec=16, @sortiedc=@ad62_amtpctu_c out
/*---ad62_cvs---*/	if @status != 0 goto finano
/*---ad62_cvs---*/	if @ad62_xdtcre != '19000101'
/*---ad62_cvs---*/	select @ad62_xdtcre_c=convert(char(10),@ad62_xdtcre,@stdt)
/*---ad62_cvs---*/	else select @ad62_xdtcre_c=null
/*---ad62_cvs---*/	if @ad62_xdtmaj != '19000101'
/*---ad62_cvs---*/	select @ad62_xdtmaj_c=convert(char(10),@ad62_xdtmaj,@stdt)
/*---ad62_cvs---*/	else select @ad62_xdtmaj_c=null
/*---adbsm_cvs---*/	if @adbsm_xdtcre != '19000101'
/*---adbsm_cvs---*/	select @adbsm_xdtcre_c=convert(char(10),@adbsm_xdtcre,@stdt)
/*---adbsm_cvs---*/	else select @adbsm_xdtcre_c=null
/*---adbsm_cvs---*/	if @adbsm_xdtmaj != '19000101'
/*---adbsm_cvs---*/	select @adbsm_xdtmaj_c=convert(char(10),@adbsm_xdtmaj,@stdt)
/*---adbsm_cvs---*/	else select @adbsm_xdtmaj_c=null
/*---adbs_cvs---*/	if @adbs_xdtcre != '19000101'
/*---adbs_cvs---*/	select @adbs_xdtcre_c=convert(char(10),@adbs_xdtcre,@stdt)
/*---adbs_cvs---*/	else select @adbs_xdtcre_c=null
/*---adbs_cvs---*/	if @adbs_xdtmaj != '19000101'
/*---adbs_cvs---*/	select @adbs_xdtmaj_c=convert(char(10),@adbs_xdtmaj,@stdt)
/*---adbs_cvs---*/	else select @adbs_xdtmaj_c=null
/*---adco_cvs---*/	if @adco_adtvl != '19000101'
/*---adco_cvs---*/	select @adco_adtvl_c=convert(char(10),@adco_adtvl,@stdt)
/*---adco_cvs---*/	else select @adco_adtvl_c=null
/*---adco_cvs---*/	select @adco_riddevc_c = convert(varchar(15),@adco_riddevc)
/*---adco_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adco_amtactc, @sortiech=@adco_amtactc_c out
/*---adco_cvs---*/	if @status != 0 goto finano
/*---adcp_cvs---*/	if @adcp_xdtcre != '19000101'
/*---adcp_cvs---*/	select @adcp_xdtcre_c=convert(char(10),@adcp_xdtcre,@stdt)
/*---adcp_cvs---*/	else select @adcp_xdtcre_c=null
/*---adcp_cvs---*/	if @adcp_xdtmaj != '19000101'
/*---adcp_cvs---*/	select @adcp_xdtmaj_c=convert(char(10),@adcp_xdtmaj,@stdt)
/*---adcp_cvs---*/	else select @adcp_xdtmaj_c=null
/*---addvm_cvs---*/	if @addvm_xdtcre != '19000101'
/*---addvm_cvs---*/	select @addvm_xdtcre_c=convert(char(10),@addvm_xdtcre,@stdt)
/*---addvm_cvs---*/	else select @addvm_xdtcre_c=null
/*---addvm_cvs---*/	if @addvm_xdtmaj != '19000101'
/*---addvm_cvs---*/	select @addvm_xdtmaj_c=convert(char(10),@addvm_xdtmaj,@stdt)
/*---addvm_cvs---*/	else select @addvm_xdtmaj_c=null
/*---addv_cvs---*/	if @addv_xdtcre != '19000101'
/*---addv_cvs---*/	select @addv_xdtcre_c=convert(char(10),@addv_xdtcre,@stdt)
/*---addv_cvs---*/	else select @addv_xdtcre_c=null
/*---addv_cvs---*/	if @addv_xdtmaj != '19000101'
/*---addv_cvs---*/	select @addv_xdtmaj_c=convert(char(10),@addv_xdtmaj,@stdt)
/*---addv_cvs---*/	else select @addv_xdtmaj_c=null
/*---adec_cvs---*/	if @adec_adtvl != '19000101'
/*---adec_cvs---*/	select @adec_adtvl_c=convert(char(10),@adec_adtvl,@stdt)
/*---adec_cvs---*/	else select @adec_adtvl_c=null
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcpp, @sortiech=@adec_amtcpp_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcipp, @sortiech=@adec_amtcipp_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcipm, @sortiech=@adec_amtcipm_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcpt, @sortiech=@adec_amtcpt_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcapu, @sortiech=@adec_amtcapu_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	if @adec_adtmpai != '19000101'
/*---adec_cvs---*/	select @adec_adtmpai_c=convert(char(10),@adec_adtmpai,@stdt)
/*---adec_cvs---*/	else select @adec_adtmpai_c=null
/*---adec_cvs---*/	if @adec_adtclo != '19000101'
/*---adec_cvs---*/	select @adec_adtclo_c=convert(char(10),@adec_adtclo,@stdt)
/*---adec_cvs---*/	else select @adec_adtclo_c=null
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcdfe, @sortiech=@adec_amtcdfe_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_anbpafe, @sortiech=@adec_anbpafe_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcpfe, @sortiech=@adec_amtcpfe_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtran, @sortiech=@adec_amtran_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtacfe, @sortiech=@adec_amtacfe_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcdec, @sortiech=@adec_amtcdec_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_anbpaec, @sortiech=@adec_anbpaec_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtcpec, @sortiech=@adec_amtcpec_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtacec, @sortiech=@adec_amtacec_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtndmx, @sortiech=@adec_amtndmx_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtndrc, @sortiech=@adec_amtndrc_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtndrd, @sortiech=@adec_amtndrd_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtndct, @sortiech=@adec_amtndct_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_amtndsc, @sortiech=@adec_amtndsc_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_anbpart, @sortiech=@adec_anbpart_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_anbpa1, @sortiech=@adec_anbpa1_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adec_anbpa2, @sortiech=@adec_anbpa2_c out
/*---adec_cvs---*/	if @status != 0 goto finano
/*---adec_cvs---*/	if @adec_xdtcre != '19000101'
/*---adec_cvs---*/	select @adec_xdtcre_c=convert(char(10),@adec_xdtcre,@stdt)
/*---adec_cvs---*/	else select @adec_xdtcre_c=null
/*---adec_cvs---*/	if @adec_xdtmaj != '19000101'
/*---adec_cvs---*/	select @adec_xdtmaj_c=convert(char(10),@adec_xdtmaj,@stdt)
/*---adec_cvs---*/	else select @adec_xdtmaj_c=null
/*---adem_cvs---*/	select @adem_ridval_c = convert(varchar(15),@adem_ridval)
/*---adem_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@adem_aqtres, @nbdec=9, @sortiedc=@adem_aqtres_c out
/*---adem_cvs---*/	if @status != 0 goto finano
/*---adem_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@adem_aqtaf, @nbdec=9, @sortiedc=@adem_aqtaf_c out
/*---adem_cvs---*/	if @status != 0 goto finano
/*---adep_cvs---*/	if @adep_xdtcre != '19000101'
/*---adep_cvs---*/	select @adep_xdtcre_c=convert(char(10),@adep_xdtcre,@stdt)
/*---adep_cvs---*/	else select @adep_xdtcre_c=null
/*---adep_cvs---*/	if @adep_xdtmaj != '19000101'
/*---adep_cvs---*/	select @adep_xdtmaj_c=convert(char(10),@adep_xdtmaj,@stdt)
/*---adep_cvs---*/	else select @adep_xdtmaj_c=null
/*---ades_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ades_aqtres, @nbdec=9, @sortiedc=@ades_aqtres_c out
/*---ades_cvs---*/	if @status != 0 goto finano
/*---ades_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ades_aqtaf, @nbdec=9, @sortiedc=@ades_aqtaf_c out
/*---ades_cvs---*/	if @status != 0 goto finano
/*---adif_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adif_acpdtng, @sortiech=@adif_acpdtng_c out
/*---adif_cvs---*/	if @status != 0 goto finano
/*---adif_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adif_acpdtdf, @sortiech=@adif_acpdtdf_c out
/*---adif_cvs---*/	if @status != 0 goto finano
/*---adif_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adif_amtdtvl, @sortiech=@adif_amtdtvl_c out
/*---adif_cvs---*/	if @status != 0 goto finano
/*---adif_cvs---*/	if @adif_adtvlo != '19000101'
/*---adif_cvs---*/	select @adif_adtvlo_c=convert(char(10),@adif_adtvlo,@stdt)
/*---adif_cvs---*/	else select @adif_adtvlo_c=null
/*---adif_cvs---*/	if @adif_xdtcre != '19000101'
/*---adif_cvs---*/	select @adif_xdtcre_c=convert(char(10),@adif_xdtcre,@stdt)
/*---adif_cvs---*/	else select @adif_xdtcre_c=null
/*---adif_cvs---*/	if @adif_xdtmaj != '19000101'
/*---adif_cvs---*/	select @adif_xdtmaj_c=convert(char(10),@adif_xdtmaj,@stdt)
/*---adif_cvs---*/	else select @adif_xdtmaj_c=null
/*---ados_cvs---*/	if @ados_adteff != '19000101'
/*---ados_cvs---*/	select @ados_adteff_c=convert(char(10),@ados_adteff,@stdt)
/*---ados_cvs---*/	else select @ados_adteff_c=null
/*---ados_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ados_aqtados, @nbdec=9, @sortiedc=@ados_aqtados_c out
/*---ados_cvs---*/	if @status != 0 goto finano
/*---ados_cvs---*/	if @ados_xdtcre != '19000101'
/*---ados_cvs---*/	select @ados_xdtcre_c=convert(char(10),@ados_xdtcre,@stdt)
/*---ados_cvs---*/	else select @ados_xdtcre_c=null
/*---ados_cvs---*/	if @ados_xdtmaj != '19000101'
/*---ados_cvs---*/	select @ados_xdtmaj_c=convert(char(10),@ados_xdtmaj,@stdt)
/*---ados_cvs---*/	else select @ados_xdtmaj_c=null
/*---adrc_cvs---*/	if @adrc_xdtcre != '19000101'
/*---adrc_cvs---*/	select @adrc_xdtcre_c=convert(char(10),@adrc_xdtcre,@stdt)
/*---adrc_cvs---*/	else select @adrc_xdtcre_c=null
/*---adrc_cvs---*/	if @adrc_xdtmaj != '19000101'
/*---adrc_cvs---*/	select @adrc_xdtmaj_c=convert(char(10),@adrc_xdtmaj,@stdt)
/*---adrc_cvs---*/	else select @adrc_xdtmaj_c=null
/*---adtb_cvs---*/	select @adtb_aiddtb_c = convert(varchar(15),@adtb_aiddtb)
/*---adtg_cvs---*/	if @adtg_xdtcre != '19000101'
/*---adtg_cvs---*/	select @adtg_xdtcre_c=convert(char(10),@adtg_xdtcre,@stdt)
/*---adtg_cvs---*/	else select @adtg_xdtcre_c=null
/*---adtg_cvs---*/	if @adtg_xdtmaj != '19000101'
/*---adtg_cvs---*/	select @adtg_xdtmaj_c=convert(char(10),@adtg_xdtmaj,@stdt)
/*---adtg_cvs---*/	else select @adtg_xdtmaj_c=null
/*---adtr_cvs---*/	select @adtr_anoctr_c = convert(varchar(15),@adtr_anoctr)
/*---adtr_cvs---*/	select @adtr_aidmtr_c = convert(varchar(15),@adtr_aidmtr)
/*---adtr_cvs---*/	if @adtr_xdtcre != '19000101'
/*---adtr_cvs---*/	select @adtr_xdtcre_c=convert(char(10),@adtr_xdtcre,@stdt)
/*---adtr_cvs---*/	else select @adtr_xdtcre_c=null
/*---adtr_cvs---*/	if @adtr_xdtmaj != '19000101'
/*---adtr_cvs---*/	select @adtr_xdtmaj_c=convert(char(10),@adtr_xdtmaj,@stdt)
/*---adtr_cvs---*/	else select @adtr_xdtmaj_c=null
/*---adty_cvs---*/	select @adty_aiddty_c = convert(varchar(15),@adty_aiddty)
/*---adty_cvs---*/	if @adty_adtdval != '19000101'
/*---adty_cvs---*/	select @adty_adtdval_c=convert(char(10),@adty_adtdval,@stdt)
/*---adty_cvs---*/	else select @adty_adtdval_c=null
/*---adty_cvs---*/	if @adty_adtvalc != '19000101'
/*---adty_cvs---*/	select @adty_adtvalc_c=convert(char(10),@adty_adtvalc,@stdt)
/*---adty_cvs---*/	else select @adty_adtvalc_c=null
/*---adty_cvs---*/	if @adty_adtnpa != '19000101'
/*---adty_cvs---*/	select @adty_adtnpa_c=convert(char(10),@adty_adtnpa,@stdt)
/*---adty_cvs---*/	else select @adty_adtnpa_c=null
/*---adty_cvs---*/	if @adty_adtdvam != '19000101'
/*---adty_cvs---*/	select @adty_adtdvam_c=convert(char(10),@adty_adtdvam,@stdt)
/*---adty_cvs---*/	else select @adty_adtdvam_c=null
/*---adty_cvs---*/	select @adty_anoges_c = convert(varchar(15),@adty_anoges)
/*---adty_cvs---*/	select @adty_anoger_c = convert(varchar(15),@adty_anoger)
/*---adty_cvs---*/	select @adty_anoged_c = convert(varchar(15),@adty_anoged)
/*---adty_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adty_anbpara, @sortiech=@adty_anbpara_c out
/*---adty_cvs---*/	if @status != 0 goto finano
/*---adty_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@adty_anbpare, @sortiech=@adty_anbpare_c out
/*---adty_cvs---*/	if @status != 0 goto finano
/*---adui_cvs---*/	select @adui_anuwfc_c = convert(varchar(15),@adui_anuwfc)
/*---adui_cvs---*/	select @adui_anucycl_c = convert(varchar(15),@adui_anucycl)
/*---adui_cvs---*/	select @adui_ace01ca = xce01
/*---adui_cvs---*/	from UTILS..x01m
/*---adui_cvs---*/	where xid01m = @xidclg + @adui_aid01ca
/*---adui_cvs---*/	if @adui_xdtcre != '19000101'
/*---adui_cvs---*/	select @adui_xdtcre_c=convert(char(10),@adui_xdtcre,@stdt)
/*---adui_cvs---*/	else select @adui_xdtcre_c=null
/*---adui_cvs---*/	if @adui_xdtmaj != '19000101'
/*---adui_cvs---*/	select @adui_xdtmaj_c=convert(char(10),@adui_xdtmaj,@stdt)
/*---adui_cvs---*/	else select @adui_xdtmaj_c=null
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_amtdvnc, @sortiech=@advi_amtdvnc_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_amtdvac, @sortiech=@advi_amtdvac_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_atxdva, @sortiech=@advi_atxdva_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtdpnc, @sortiech=@advi_amtdpnc_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtdpnr, @sortiech=@advi_amtdpnr_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtdpac, @sortiech=@advi_amtdpac_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtdpar, @sortiech=@advi_amtdpar_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtrpnc, @sortiech=@advi_amtrpnc_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtrpnr, @sortiech=@advi_amtrpnr_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtrpac, @sortiech=@advi_amtrpac_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advi_amtrpar, @sortiech=@advi_amtrpar_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_atxcotr, @sortiech=@advi_atxcotr_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_atxpair, @sortiech=@advi_atxpair_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_atxrefc, @sortiech=@advi_atxrefc_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_atxreff, @sortiech=@advi_atxreff_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@advi_amtdvbc, @sortiech=@advi_amtdvbc_c out
/*---advi_cvs---*/	if @status != 0 goto finano
/*---advi_cvs---*/	select @advi_bce01br = xce01
/*---advi_cvs---*/	from UTILS..x01m
/*---advi_cvs---*/	where xid01m = @xidclg + @advi_bid01br
/*---advl_cvs---*/	if @advl_adtvl != '19000101'
/*---advl_cvs---*/	select @advl_adtvl_c=convert(char(10),@advl_adtvl,@stdt)
/*---advl_cvs---*/	else select @advl_adtvl_c=null
/*---advl_cvs---*/	select @advl_acecla = acecla 
/*---advl_cvs---*/	from ADMIN..aclam
/*---advl_cvs---*/	where aidclam = @xidclg + @advl_aidcla
/*---advl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@advl_amtdvl, @nbdec=16, @sortiedc=@advl_amtdvl_c out
/*---advl_cvs---*/	if @status != 0 goto finano
/*---advl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advl_amtdanc, @sortiech=@advl_amtdanc_c out
/*---advl_cvs---*/	if @status != 0 goto finano
/*---advl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@advl_amtdvlr, @nbdec=16, @sortiedc=@advl_amtdvlr_c out
/*---advl_cvs---*/	if @status != 0 goto finano
/*---advl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@advl_amtdanr, @sortiech=@advl_amtdanr_c out
/*---advl_cvs---*/	if @status != 0 goto finano
/*---advo_cvs---*/	select @advo_bce01br = xce01
/*---advo_cvs---*/	from UTILS..x01m
/*---advo_cvs---*/	where xid01m = @xidclg + @advo_bid01br
/*---advp_cvs---*/	if @advp_adtges != '19000101'
/*---advp_cvs---*/	select @advp_adtges_c=convert(char(10),@advp_adtges,@stdt)
/*---advp_cvs---*/	else select @advp_adtges_c=null
/*---advp_cvs---*/	select @advp_anoged_c = convert(varchar(15),@advp_anoged)
/*---advp_cvs---*/	select @advp_acecma = acecma 
/*---advp_cvs---*/	from ADMIN..acmam
/*---advp_cvs---*/	where aidcmam = @xidclg + @advp_aidcma
/*---advp_cvs---*/	if @advp_adtcta != '19000101'
/*---advp_cvs---*/	select @advp_adtcta_c=convert(char(10),@advp_adtcta,@stdt)
/*---advp_cvs---*/	else select @advp_adtcta_c=null
/*---advp_cvs---*/	if @advp_adtdet != '19000101'
/*---advp_cvs---*/	select @advp_adtdet_c=convert(char(10),@advp_adtdet,@stdt)
/*---advp_cvs---*/	else select @advp_adtdet_c=null
/*---advp_cvs---*/	select @advp_anodet_c = convert(varchar(15),@advp_anodet)
/*---advp_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@advp_aqtdv, @nbdec=9, @sortiedc=@advp_aqtdv_c out
/*---advp_cvs---*/	if @status != 0 goto finano
/*---advp_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@advp_aqtevr, @nbdec=9, @sortiedc=@advp_aqtevr_c out
/*---advp_cvs---*/	if @status != 0 goto finano
/*---advp_cvs---*/	select @advp_riddevd_c = convert(varchar(15),@advp_riddevd)
/*---advp_cvs---*/	if @advp_xdtcre != '19000101'
/*---advp_cvs---*/	select @advp_xdtcre_c=convert(char(10),@advp_xdtcre,@stdt)
/*---advp_cvs---*/	else select @advp_xdtcre_c=null
/*---advp_cvs---*/	if @advp_xdtmaj != '19000101'
/*---advp_cvs---*/	select @advp_xdtmaj_c=convert(char(10),@advp_xdtmaj,@stdt)
/*---advp_cvs---*/	else select @advp_xdtmaj_c=null
/*---advt_cvs---*/	if @advt_adtmes != '19000101'
/*---advt_cvs---*/	select @advt_adtmes_c=convert(char(10),@advt_adtmes,@stdt)
/*---advt_cvs---*/	else select @advt_adtmes_c=null
/*---advt_cvs---*/	select @advt_anomes_c = convert(varchar(15),@advt_anomes)
/*---ae05f_cvs---*/	select @ae05f_ridval_c = convert(varchar(15),@ae05f_ridval)
/*---ae05f_cvs---*/	select @ae05f_anoidm_c = convert(varchar(15),@ae05f_anoidm)
/*---ae05_cvs---*/	if @ae05_rdtvddc != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtvddc_c=convert(char(10),@ae05_rdtvddc,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtvddc_c=null
/*---ae05_cvs---*/	if @ae05_rdtvdfc != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtvdfc_c=convert(char(10),@ae05_rdtvdfc,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtvdfc_c=null
/*---ae05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae05_rnbtie, @sortiech=@ae05_rnbtie_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xnum_cv1 @num0=@ae05_rnbvota, @nbdec=0, @sortiedc=@ae05_rnbvota_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae05_rmtpxe, @nbdec=16, @sortiedc=@ae05_rmtpxe_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae05_rmtnom, @nbdec=16, @sortiedc=@ae05_rmtnom_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rtxnom, @sortiech=@ae05_rtxnom_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae05_rmtnom6, @nbdec=16, @sortiedc=@ae05_rmtnom6_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	select @ae05_rcdsecg_c = convert(varchar(15),@ae05_rcdsecg)
/*---ae05_cvs---*/	select @ae05_rcdsecp_c = convert(varchar(15),@ae05_rcdsecp)
/*---ae05_cvs---*/	select @ae05_rcloc4_c = convert(varchar(15),@ae05_rcloc4)
/*---ae05_cvs---*/	if @ae05_rdtpdtd != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtpdtd_c=convert(char(10),@ae05_rdtpdtd,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtpdtd_c=null
/*---ae05_cvs---*/	if @ae05_rdtter != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtter_c=convert(char(10),@ae05_rdtter,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtter_c=null
/*---ae05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae05_rmtter, @sortiech=@ae05_rmtter_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	if @ae05_rdtprbt != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtprbt_c=convert(char(10),@ae05_rdtprbt,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtprbt_c=null
/*---ae05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae05_rmtprbt, @sortiech=@ae05_rmtprbt_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	select @ae05_ridmexf_c = convert(varchar(15),@ae05_ridmexf)
/*---ae05_cvs---*/	select @ae05_ridmam_c = convert(varchar(15),@ae05_ridmam)
/*---ae05_cvs---*/	if @ae05_rdtjou != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtjou_c=convert(char(10),@ae05_rdtjou,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtjou_c=null
/*---ae05_cvs---*/	select @ae05_ridmex_c = convert(varchar(15),@ae05_ridmex)
/*---ae05_cvs---*/	if @ae05_xdtcreo != '19000101'
/*---ae05_cvs---*/	select @ae05_xdtcreo_c=convert(char(10),@ae05_xdtcreo,@stdt)
/*---ae05_cvs---*/	else select @ae05_xdtcreo_c=null
/*---ae05_cvs---*/	if @ae05_xdtmajo != '19000101'
/*---ae05_cvs---*/	select @ae05_xdtmajo_c=convert(char(10),@ae05_xdtmajo,@stdt)
/*---ae05_cvs---*/	else select @ae05_xdtmajo_c=null
/*---ae05_cvs---*/	select @ae05_ridtbo_c = convert(varchar(15),@ae05_ridtbo)
/*---ae05_cvs---*/	select @ae05_rnbcfci_c = convert(varchar(15),@ae05_rnbcfci)
/*---ae05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae05_rnbbca, @sortiech=@ae05_rnbbca_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rtxmga, @sortiech=@ae05_rtxmga_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rtxmgl, @sortiech=@ae05_rtxmgl_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rtxmax, @sortiech=@ae05_rtxmax_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rtxmin, @sortiech=@ae05_rtxmin_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	select @ae05_ridcnv_c = convert(varchar(15),@ae05_ridcnv)
/*---ae05_cvs---*/	select @ae05_rnbdecj_c = convert(varchar(15),@ae05_rnbdecj)
/*---ae05_cvs---*/	if @ae05_rdtjo != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtjo_c=convert(char(10),@ae05_rdtjo,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtjo_c=null
/*---ae05_cvs---*/	if @ae05_rdtnotc != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnotc_c=convert(char(10),@ae05_rdtnotc,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnotc_c=null
/*---ae05_cvs---*/	if @ae05_rdtnotl != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnotl_c=convert(char(10),@ae05_rdtnotl,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnotl_c=null
/*---ae05_cvs---*/	if @ae05_rdtnotv != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnotv_c=convert(char(10),@ae05_rdtnotv,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnotv_c=null
/*---ae05_cvs---*/	select @ae05_ridval_c = convert(varchar(15),@ae05_ridval)
/*---ae05_cvs---*/	select @ae05_rclse1_c = convert(varchar(15),@ae05_rclse1)
/*---ae05_cvs---*/	select @ae05_rclse2_c = convert(varchar(15),@ae05_rclse2)
/*---ae05_cvs---*/	select @ae05_rclse3_c = convert(varchar(15),@ae05_rclse3)
/*---ae05_cvs---*/	if @ae05_bdt1tmb != '19000101'
/*---ae05_cvs---*/	select @ae05_bdt1tmb_c=convert(char(10),@ae05_bdt1tmb,@stdt)
/*---ae05_cvs---*/	else select @ae05_bdt1tmb_c=null
/*---ae05_cvs---*/	if @ae05_rdtnotp != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnotp_c=convert(char(10),@ae05_rdtnotp,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnotp_c=null
/*---ae05_cvs---*/	if @ae05_rdtnotm != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnotm_c=convert(char(10),@ae05_rdtnotm,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnotm_c=null
/*---ae05_cvs---*/	if @ae05_rdtnopc != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnopc_c=convert(char(10),@ae05_rdtnopc,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnopc_c=null
/*---ae05_cvs---*/	if @ae05_rdtnopl != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnopl_c=convert(char(10),@ae05_rdtnopl,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnopl_c=null
/*---ae05_cvs---*/	if @ae05_rdtnomc != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnomc_c=convert(char(10),@ae05_rdtnomc,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnomc_c=null
/*---ae05_cvs---*/	if @ae05_rdtnoml != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtnoml_c=convert(char(10),@ae05_rdtnoml,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtnoml_c=null
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rmtffi, @sortiech=@ae05_rmtffi_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	if @ae05_rdtffi != '19000101'
/*---ae05_cvs---*/	select @ae05_rdtffi_c=convert(char(10),@ae05_rdtffi,@stdt)
/*---ae05_cvs---*/	else select @ae05_rdtffi_c=null
/*---ae05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae05_rnbtio, @sortiech=@ae05_rnbtio_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae05_rmtemi, @sortiech=@ae05_rmtemi_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae05_rtxipc, @sortiech=@ae05_rtxipc_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	if @ae05_adtpal != '19000101'
/*---ae05_cvs---*/	select @ae05_adtpal_c=convert(char(10),@ae05_adtpal,@stdt)
/*---ae05_cvs---*/	else select @ae05_adtpal_c=null
/*---ae05_cvs---*/	select @ae05_ridtchc_c = convert(varchar(15),@ae05_ridtchc)
/*---ae05_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae05_rmtnome, @nbdec=16, @sortiedc=@ae05_rmtnome_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	if @ae05_xdtcrv != '19000101'
/*---ae05_cvs---*/	select @ae05_xdtcrv_c=convert(char(10),@ae05_xdtcrv,@stdt)
/*---ae05_cvs---*/	else select @ae05_xdtcrv_c=null
/*---ae05_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae05_bcoefdg, @nbdec=16, @sortiedc=@ae05_bcoefdg_c out
/*---ae05_cvs---*/	if @status != 0 goto finano
/*---ae05_cvs---*/	select @ae05_ridmka_c = convert(varchar(15),@ae05_ridmka)
/*---ae06f_cvs---*/	select @ae06f_bidcmo_c = convert(varchar(15),@ae06f_bidcmo)
/*---ae06f_cvs---*/	select @ae06f_anoidm_c = convert(varchar(15),@ae06f_anoidm)
/*---ae06_cvs---*/	if @ae06_rdtech != '19000101'
/*---ae06_cvs---*/	select @ae06_rdtech_c=convert(char(10),@ae06_rdtech,@stdt)
/*---ae06_cvs---*/	else select @ae06_rdtech_c=null
/*---ae06_cvs---*/	if @ae06_bdteff != '19000101'
/*---ae06_cvs---*/	select @ae06_bdteff_c=convert(char(10),@ae06_bdteff,@stdt)
/*---ae06_cvs---*/	else select @ae06_bdteff_c=null
/*---ae06_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae06_rnbbca, @sortiech=@ae06_rnbbca_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	select @ae06_bce011b = xce01
/*---ae06_cvs---*/	from UTILS..x01m
/*---ae06_cvs---*/	where xid01m = @xidclg + @ae06_bid011b
/*---ae06_cvs---*/	select @ae06_bce01db = xce01
/*---ae06_cvs---*/	from UTILS..x01m
/*---ae06_cvs---*/	where xid01m = @xidclg + @ae06_bid01db
/*---ae06_cvs---*/	select @ae06_ridtch_c = convert(varchar(15),@ae06_ridtch)
/*---ae06_cvs---*/	select @ae06_bnojou_c = convert(varchar(15),@ae06_bnojou)
/*---ae06_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae06_btxnom, @sortiech=@ae06_btxnom_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae06_btxmga, @sortiech=@ae06_btxmga_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae06_btxmgl, @sortiech=@ae06_btxmgl_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae06_rmtpxx, @sortiech=@ae06_rmtpxx_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae06_rnbqoj, @nbdec=9, @sortiedc=@ae06_rnbqoj_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae06_rmtmin, @sortiech=@ae06_rmtmin_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae06_rmtmax, @sortiech=@ae06_rmtmax_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae06_rnbcfm, @sortiech=@ae06_rnbcfm_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	select @ae06_ridval_c = convert(varchar(15),@ae06_ridval)
/*---ae06_cvs---*/	select @ae06_bce01rg = xce01
/*---ae06_cvs---*/	from UTILS..x01m
/*---ae06_cvs---*/	where xid01m = @xidclg + @ae06_bid01rg
/*---ae06_cvs---*/	select @ae06_ridtchp_c = convert(varchar(15),@ae06_ridtchp)
/*---ae06_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae06_btxcfc, @sortiech=@ae06_btxcfc_c out
/*---ae06_cvs---*/	if @status != 0 goto finano
/*---ae06_cvs---*/	if @ae06_bdt1tmb != '19000101'
/*---ae06_cvs---*/	select @ae06_bdt1tmb_c=convert(char(10),@ae06_bdt1tmb,@stdt)
/*---ae06_cvs---*/	else select @ae06_bdt1tmb_c=null
/*---ae06_cvs---*/	if @ae06_adtpal != '19000101'
/*---ae06_cvs---*/	select @ae06_adtpal_c=convert(char(10),@ae06_adtpal,@stdt)
/*---ae06_cvs---*/	else select @ae06_adtpal_c=null
/*---ae07f_cvs---*/	select @ae07f_anoidm_c = convert(varchar(15),@ae07f_anoidm)
/*---ae07_cvs---*/	if @ae07_rdtvddc != '19000101'
/*---ae07_cvs---*/	select @ae07_rdtvddc_c=convert(char(10),@ae07_rdtvddc,@stdt)
/*---ae07_cvs---*/	else select @ae07_rdtvddc_c=null
/*---ae07_cvs---*/	if @ae07_rdtvdfc != '19000101'
/*---ae07_cvs---*/	select @ae07_rdtvdfc_c=convert(char(10),@ae07_rdtvdfc,@stdt)
/*---ae07_cvs---*/	else select @ae07_rdtvdfc_c=null
/*---ae07_cvs---*/	select @ae07_aceoco = aceoco 
/*---ae07_cvs---*/	from ADMIN..aocom
/*---ae07_cvs---*/	where aidocom = @xidclg + @ae07_aidoco
/*---ae07_cvs---*/	select @ae07_ridtcu_c = convert(varchar(15),@ae07_ridtcu)
/*---ae07_cvs---*/	if @ae07_rdtvdd1 != '19000101'
/*---ae07_cvs---*/	select @ae07_rdtvdd1_c=convert(char(10),@ae07_rdtvdd1,@stdt)
/*---ae07_cvs---*/	else select @ae07_rdtvdd1_c=null
/*---ae07_cvs---*/	if @ae07_rdtvdf1 != '19000101'
/*---ae07_cvs---*/	select @ae07_rdtvdf1_c=convert(char(10),@ae07_rdtvdf1,@stdt)
/*---ae07_cvs---*/	else select @ae07_rdtvdf1_c=null
/*---ae07_cvs---*/	if @ae07_adtcl1 != '19000101'
/*---ae07_cvs---*/	select @ae07_adtcl1_c=convert(char(10),@ae07_adtcl1,@stdt)
/*---ae07_cvs---*/	else select @ae07_adtcl1_c=null
/*---ae07_cvs---*/	select @ae07_anbdpr_c = convert(varchar(15),@ae07_anbdpr)
/*---ae07_cvs---*/	select @ae07_anbdqt_c = convert(varchar(15),@ae07_anbdqt)
/*---ae07_cvs---*/	select @ae07_ridmex_c = convert(varchar(15),@ae07_ridmex)
/*---ae07_cvs---*/	if @ae07_adtvald != '19000101'
/*---ae07_cvs---*/	select @ae07_adtvald_c=convert(char(10),@ae07_adtvald,@stdt)
/*---ae07_cvs---*/	else select @ae07_adtvald_c=null
/*---ae07_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae07_rmtcouv, @sortiech=@ae07_rmtcouv_c out
/*---ae07_cvs---*/	if @status != 0 goto finano
/*---ae07_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae07_aqtcavb, @nbdec=9, @sortiedc=@ae07_aqtcavb_c out
/*---ae07_cvs---*/	if @status != 0 goto finano
/*---ae07_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae07_aqtcvvb, @nbdec=9, @sortiedc=@ae07_aqtcvvb_c out
/*---ae07_cvs---*/	if @status != 0 goto finano
/*---ae07_cvs---*/	select @ae07_azdurct_c = convert(varchar(15),@ae07_azdurct)
/*---ae07_cvs---*/	select @ae07_rnbcris_c = convert(varchar(15),@ae07_rnbcris)
/*---ae07_cvs---*/	select @ae07_ace01sd = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01sd
/*---ae07_cvs---*/	select @ae07_ace01pm = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01pm
/*---ae07_cvs---*/	select @ae07_ace01li = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01li
/*---ae07_cvs---*/	select @ae07_ace01dm = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01dm
/*---ae07_cvs---*/	select @ae07_anbjant_c = convert(varchar(15),@ae07_anbjant)
/*---ae07_cvs---*/	select @ae07_ace01am = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01am
/*---ae07_cvs---*/	select @ae07_bce01rc = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_bid01rc
/*---ae07_cvs---*/	select @ae07_ace01pp = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01pp
/*---ae07_cvs---*/	if @ae07_adtpp != '19000101'
/*---ae07_cvs---*/	select @ae07_adtpp_c=convert(char(10),@ae07_adtpp,@stdt)
/*---ae07_cvs---*/	else select @ae07_adtpp_c=null
/*---ae07_cvs---*/	if @ae07_adtvld != '19000101'
/*---ae07_cvs---*/	select @ae07_adtvld_c=convert(char(10),@ae07_adtvld,@stdt)
/*---ae07_cvs---*/	else select @ae07_adtvld_c=null
/*---ae07_cvs---*/	if @ae07_rdtvddj != '19000101'
/*---ae07_cvs---*/	select @ae07_rdtvddj_c=convert(char(10),@ae07_rdtvddj,@stdt)
/*---ae07_cvs---*/	else select @ae07_rdtvddj_c=null
/*---ae07_cvs---*/	if @ae07_rdtvdfj != '19000101'
/*---ae07_cvs---*/	select @ae07_rdtvdfj_c=convert(char(10),@ae07_rdtvdfj,@stdt)
/*---ae07_cvs---*/	else select @ae07_rdtvdfj_c=null
/*---ae07_cvs---*/	select @ae07_ridval_c = convert(varchar(15),@ae07_ridval)
/*---ae07_cvs---*/	select @ae07_ace01sa = xce01
/*---ae07_cvs---*/	from UTILS..x01m
/*---ae07_cvs---*/	where xid01m = @xidclg + @ae07_aid01sa
/*---ae07_cvs---*/	if @ae07_adteff != '19000101'
/*---ae07_cvs---*/	select @ae07_adteff_c=convert(char(10),@ae07_adteff,@stdt)
/*---ae07_cvs---*/	else select @ae07_adteff_c=null
/*---ae07_cvs---*/	if @ae07_xdtcre1 != '19000101'
/*---ae07_cvs---*/	select @ae07_xdtcre1_c=convert(char(10),@ae07_xdtcre1,@stdt)
/*---ae07_cvs---*/	else select @ae07_xdtcre1_c=null
/*---ae07_cvs---*/	if @ae07_xdtmaj1 != '19000101'
/*---ae07_cvs---*/	select @ae07_xdtmaj1_c=convert(char(10),@ae07_xdtmaj1,@stdt)
/*---ae07_cvs---*/	else select @ae07_xdtmaj1_c=null
/*---ae07_cvs---*/	if @ae07_xdtcre2 != '19000101'
/*---ae07_cvs---*/	select @ae07_xdtcre2_c=convert(char(10),@ae07_xdtcre2,@stdt)
/*---ae07_cvs---*/	else select @ae07_xdtcre2_c=null
/*---ae07_cvs---*/	if @ae07_xdtmaj2 != '19000101'
/*---ae07_cvs---*/	select @ae07_xdtmaj2_c=convert(char(10),@ae07_xdtmaj2,@stdt)
/*---ae07_cvs---*/	else select @ae07_xdtmaj2_c=null
/*---ae07_cvs---*/	if @ae07_adtpal != '19000101'
/*---ae07_cvs---*/	select @ae07_adtpal_c=convert(char(10),@ae07_adtpal,@stdt)
/*---ae07_cvs---*/	else select @ae07_adtpal_c=null
/*---ae07_cvs---*/	if @ae07_xdtcre != '19000101'
/*---ae07_cvs---*/	select @ae07_xdtcre_c=convert(char(10),@ae07_xdtcre,@stdt)
/*---ae07_cvs---*/	else select @ae07_xdtcre_c=null
/*---ae07_cvs---*/	if @ae07_xdtmaj != '19000101'
/*---ae07_cvs---*/	select @ae07_xdtmaj_c=convert(char(10),@ae07_xdtmaj,@stdt)
/*---ae07_cvs---*/	else select @ae07_xdtmaj_c=null
/*---ae08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae08_bcdd03, @sortiech=@ae08_bcdd03_c out
/*---ae08_cvs---*/	if @status != 0 goto finano
/*---ae08_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae08_bcdd13, @sortiech=@ae08_bcdd13_c out
/*---ae08_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	if @ae10_rdtech != '19000101'
/*---ae10_cvs---*/	select @ae10_rdtech_c=convert(char(10),@ae10_rdtech,@stdt)
/*---ae10_cvs---*/	else select @ae10_rdtech_c=null
/*---ae10_cvs---*/	if @ae10_rdtvddc != '19000101'
/*---ae10_cvs---*/	select @ae10_rdtvddc_c=convert(char(10),@ae10_rdtvddc,@stdt)
/*---ae10_cvs---*/	else select @ae10_rdtvddc_c=null
/*---ae10_cvs---*/	if @ae10_rdtvdfc != '19000101'
/*---ae10_cvs---*/	select @ae10_rdtvdfc_c=convert(char(10),@ae10_rdtvdfc,@stdt)
/*---ae10_cvs---*/	else select @ae10_rdtvdfc_c=null
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rmtavf, @sortiech=@ae10_rmtavf_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rmtffi, @sortiech=@ae10_rmtffi_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rmtffin, @sortiech=@ae10_rmtffin_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	select @ae10_rnbtiva_c = convert(varchar(15),@ae10_rnbtiva)
/*---ae10_cvs---*/	select @ae10_rnbticf_c = convert(varchar(15),@ae10_rnbticf)
/*---ae10_cvs---*/	select @ae10_ridval_c = convert(varchar(15),@ae10_ridval)
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rtxmga, @sortiech=@ae10_rtxmga_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rtxmgl, @sortiech=@ae10_rtxmgl_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rtxmax, @sortiech=@ae10_rtxmax_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae10_rtxmin, @sortiech=@ae10_rtxmin_c out
/*---ae10_cvs---*/	if @status != 0 goto finano
/*---ae10_cvs---*/	if @ae10_adtpal != '19000101'
/*---ae10_cvs---*/	select @ae10_adtpal_c=convert(char(10),@ae10_adtpal,@stdt)
/*---ae10_cvs---*/	else select @ae10_adtpal_c=null
/*---ae15f_cvs---*/	select @ae15f_anoidm_c = convert(varchar(15),@ae15f_anoidm)
/*---ae15_cvs---*/	select @ae15_anosge_c = convert(varchar(15),@ae15_anosge)
/*---ae15_cvs---*/	if @ae15_adtcprt != '19000101'
/*---ae15_cvs---*/	select @ae15_adtcprt_c=convert(char(10),@ae15_adtcprt,@stdt)
/*---ae15_cvs---*/	else select @ae15_adtcprt_c=null
/*---ae15_cvs---*/	if @ae15_adtfdex != '19000101'
/*---ae15_cvs---*/	select @ae15_adtfdex_c=convert(char(10),@ae15_adtfdex,@stdt)
/*---ae15_cvs---*/	else select @ae15_adtfdex_c=null
/*---ae15_cvs---*/	select @ae15_ace01sr = xce01
/*---ae15_cvs---*/	from UTILS..x01m
/*---ae15_cvs---*/	where xid01m = @xidclg + @ae15_aid01sr
/*---ae15_cvs---*/	if @ae15_adteff != '19000101'
/*---ae15_cvs---*/	select @ae15_adteff_c=convert(char(10),@ae15_adteff,@stdt)
/*---ae15_cvs---*/	else select @ae15_adteff_c=null
/*---ae15_cvs---*/	if @ae15_xdtcreo != '19000101'
/*---ae15_cvs---*/	select @ae15_xdtcreo_c=convert(char(10),@ae15_xdtcreo,@stdt)
/*---ae15_cvs---*/	else select @ae15_xdtcreo_c=null
/*---ae15_cvs---*/	if @ae15_xdtmajo != '19000101'
/*---ae15_cvs---*/	select @ae15_xdtmajo_c=convert(char(10),@ae15_xdtmajo,@stdt)
/*---ae15_cvs---*/	else select @ae15_xdtmajo_c=null
/*---ae15_cvs---*/	select @ae15_aidcaf_c = convert(varchar(15),@ae15_aidcaf)
/*---ae15_cvs---*/	if @ae15_adtpal != '19000101'
/*---ae15_cvs---*/	select @ae15_adtpal_c=convert(char(10),@ae15_adtpal,@stdt)
/*---ae15_cvs---*/	else select @ae15_adtpal_c=null
/*---ae15_cvs---*/	select @ae15_ace01tm = xce01
/*---ae15_cvs---*/	from UTILS..x01m
/*---ae15_cvs---*/	where xid01m = @xidclg + @ae15_aid01tm
/*---ae16_cvs---*/	if @ae16_xdteur != '19000101'
/*---ae16_cvs---*/	select @ae16_xdteur_c=convert(char(10),@ae16_xdteur,@stdt)
/*---ae16_cvs---*/	else select @ae16_xdteur_c=null
/*---ae16_cvs---*/	if @ae16_xdtcreo != '19000101'
/*---ae16_cvs---*/	select @ae16_xdtcreo_c=convert(char(10),@ae16_xdtcreo,@stdt)
/*---ae16_cvs---*/	else select @ae16_xdtcreo_c=null
/*---ae16_cvs---*/	if @ae16_xdtmajo != '19000101'
/*---ae16_cvs---*/	select @ae16_xdtmajo_c=convert(char(10),@ae16_xdtmajo,@stdt)
/*---ae16_cvs---*/	else select @ae16_xdtmajo_c=null
/*---ae30_cvs---*/	if @ae30_adtng != '19000101'
/*---ae30_cvs---*/	select @ae30_adtng_c=convert(char(10),@ae30_adtng,@stdt)
/*---ae30_cvs---*/	else select @ae30_adtng_c=null
/*---ae30_cvs---*/	select @ae30_anong_c = convert(varchar(15),@ae30_anong)
/*---ae30_cvs---*/	if @ae30_rdtvddc != '19000101'
/*---ae30_cvs---*/	select @ae30_rdtvddc_c=convert(char(10),@ae30_rdtvddc,@stdt)
/*---ae30_cvs---*/	else select @ae30_rdtvddc_c=null
/*---ae30_cvs---*/	if @ae30_rdtvdfc != '19000101'
/*---ae30_cvs---*/	select @ae30_rdtvdfc_c=convert(char(10),@ae30_rdtvdfc,@stdt)
/*---ae30_cvs---*/	else select @ae30_rdtvdfc_c=null
/*---ae30_cvs---*/	if @ae30_adtges != '19000101'
/*---ae30_cvs---*/	select @ae30_adtges_c=convert(char(10),@ae30_adtges,@stdt)
/*---ae30_cvs---*/	else select @ae30_adtges_c=null
/*---ae30_cvs---*/	select @ae30_anoges_c = convert(varchar(15),@ae30_anoges)
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amtnref, @sortiech=@ae30_amtnref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amtbref, @sortiech=@ae30_amtbref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae30_atxpair, @sortiech=@ae30_atxpair_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae30_atxcotr, @sortiech=@ae30_atxcotr_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	if @ae30_adtcta != '19000101'
/*---ae30_cvs---*/	select @ae30_adtcta_c=convert(char(10),@ae30_adtcta,@stdt)
/*---ae30_cvs---*/	else select @ae30_adtcta_c=null
/*---ae30_cvs---*/	if @ae30_adtvalb != '19000101'
/*---ae30_cvs---*/	select @ae30_adtvalb_c=convert(char(10),@ae30_adtvalb,@stdt)
/*---ae30_cvs---*/	else select @ae30_adtvalb_c=null
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amtcref, @sortiech=@ae30_amtcref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_afroref, @sortiech=@ae30_afroref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_afrlref, @sortiech=@ae30_afrlref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_afriref, @sortiech=@ae30_afriref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_afrtref, @sortiech=@ae30_afrtref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amtsref, @sortiech=@ae30_amtsref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_afrfref, @sortiech=@ae30_afrfref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amt1ref, @sortiech=@ae30_amt1ref_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	if @ae30_adtngp != '19000101'
/*---ae30_cvs---*/	select @ae30_adtngp_c=convert(char(10),@ae30_adtngp,@stdt)
/*---ae30_cvs---*/	else select @ae30_adtngp_c=null
/*---ae30_cvs---*/	select @ae30_acecma = acecma 
/*---ae30_cvs---*/	from ADMIN..acmam
/*---ae30_cvs---*/	where aidcmam = @xidclg + @ae30_aidcma
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_atxsbrc, @sortiech=@ae30_atxsbrc_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_atxsbsd, @sortiech=@ae30_atxsbsd_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae30_aqtc, @nbdec=9, @sortiedc=@ae30_aqtc_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_aprx, @sortiech=@ae30_aprx_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae30_aqtcn, @nbdec=9, @sortiedc=@ae30_aqtcn_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_aprxn, @sortiech=@ae30_aprxn_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_asuc, @sortiech=@ae30_asuc_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_adec, @sortiech=@ae30_adec_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_adfic, @sortiech=@ae30_adfic_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_adfinc, @sortiech=@ae30_adfinc_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_asdcpr, @sortiech=@ae30_asdcpr_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_arcprec, @sortiech=@ae30_arcprec_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_arcdotc, @sortiech=@ae30_arcdotc_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_apmcl, @sortiech=@ae30_apmcl_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_apmcc, @sortiech=@ae30_apmcc_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amtec1e, @sortiech=@ae30_amtec1e_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	select @ae30_ridval_c = convert(varchar(15),@ae30_ridval)
/*---ae30_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae30_acrncot, @sortiech=@ae30_acrncot_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	if @ae30_xdtcreo != '19000101'
/*---ae30_cvs---*/	select @ae30_xdtcreo_c=convert(char(10),@ae30_xdtcreo,@stdt)
/*---ae30_cvs---*/	else select @ae30_xdtcreo_c=null
/*---ae30_cvs---*/	if @ae30_xdtmajo != '19000101'
/*---ae30_cvs---*/	select @ae30_xdtmajo_c=convert(char(10),@ae30_xdtmajo,@stdt)
/*---ae30_cvs---*/	else select @ae30_xdtmajo_c=null
/*---ae30_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae30_amtdrgr, @sortiech=@ae30_amtdrgr_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae30_rtxcoi, @sortiech=@ae30_rtxcoi_c out
/*---ae30_cvs---*/	if @status != 0 goto finano
/*---ae30_cvs---*/	select @ae30_ace01ne = xce01
/*---ae30_cvs---*/	from UTILS..x01m
/*---ae30_cvs---*/	where xid01m = @xidclg + @ae30_aid01ne
/*---ae31_cvs---*/	if @ae31_adtges != '19000101'
/*---ae31_cvs---*/	select @ae31_adtges_c=convert(char(10),@ae31_adtges,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtges_c=null
/*---ae31_cvs---*/	select @ae31_anoges_c = convert(varchar(15),@ae31_anoges)
/*---ae31_cvs---*/	select @ae31_acecma = acecma 
/*---ae31_cvs---*/	from ADMIN..acmam
/*---ae31_cvs---*/	where aidcmam = @xidclg + @ae31_aidcma
/*---ae31_cvs---*/	if @ae31_adtcta != '19000101'
/*---ae31_cvs---*/	select @ae31_adtcta_c=convert(char(10),@ae31_adtcta,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtcta_c=null
/*---ae31_cvs---*/	if @ae31_adtvalb != '19000101'
/*---ae31_cvs---*/	select @ae31_adtvalb_c=convert(char(10),@ae31_adtvalb,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtvalb_c=null
/*---ae31_cvs---*/	if @ae31_adtng != '19000101'
/*---ae31_cvs---*/	select @ae31_adtng_c=convert(char(10),@ae31_adtng,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtng_c=null
/*---ae31_cvs---*/	if @ae31_adtcpn != '19000101'
/*---ae31_cvs---*/	select @ae31_adtcpn_c=convert(char(10),@ae31_adtcpn,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtcpn_c=null
/*---ae31_cvs---*/	if @ae31_adtdet != '19000101'
/*---ae31_cvs---*/	select @ae31_adtdet_c=convert(char(10),@ae31_adtdet,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtdet_c=null
/*---ae31_cvs---*/	if @ae31_adtenc != '19000101'
/*---ae31_cvs---*/	select @ae31_adtenc_c=convert(char(10),@ae31_adtenc,@stdt)
/*---ae31_cvs---*/	else select @ae31_adtenc_c=null
/*---ae31_cvs---*/	select @ae31_anoflu_c = convert(varchar(15),@ae31_anoflu)
/*---ae31_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae31_aqtc, @nbdec=9, @sortiedc=@ae31_aqtc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_aprx, @sortiech=@ae31_aprx_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_afrfpai, @sortiech=@ae31_afrfpai_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_afrfcot, @sortiech=@ae31_afrfcot_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtbpai, @sortiech=@ae31_amtbpai_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amt1cot, @sortiech=@ae31_amt1cot_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_adec, @sortiech=@ae31_adec_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_asuc, @sortiech=@ae31_asuc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_adfic, @sortiech=@ae31_adfic_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_adfinc, @sortiech=@ae31_adfinc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtcec, @sortiech=@ae31_amtcec_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtcsc, @sortiech=@ae31_amtcsc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amvcc, @sortiech=@ae31_amvcc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_apvcc, @sortiech=@ae31_apvcc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amvcl, @sortiech=@ae31_amvcl_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_apvcl, @sortiech=@ae31_apvcl_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtpoc, @sortiech=@ae31_amtpoc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtpsac, @sortiech=@ae31_amtpsac_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtncot, @sortiech=@ae31_amtncot_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amticot, @sortiech=@ae31_amticot_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtciaf, @sortiech=@ae31_amtciaf_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_amtdint, @sortiech=@ae31_amtdint_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_arcdotc, @sortiech=@ae31_arcdotc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_arcprec, @sortiech=@ae31_arcprec_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_atxsbsd, @sortiech=@ae31_atxsbsd_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae31_atxsbrc, @sortiech=@ae31_atxsbrc_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae31_atxpair, @sortiech=@ae31_atxpair_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae31_atxcotr, @sortiech=@ae31_atxcotr_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae31_atxconv, @sortiech=@ae31_atxconv_c out
/*---ae31_cvs---*/	if @status != 0 goto finano
/*---ae31_cvs---*/	select @ae31_ridval_c = convert(varchar(15),@ae31_ridval)
/*---ae31_cvs---*/	select @ae31_ridvals_c = convert(varchar(15),@ae31_ridvals)
/*---ae31_cvs---*/	select @ae31_ridval2_c = convert(varchar(15),@ae31_ridval2)
/*---ae31_cvs---*/	if @ae31_xdtcreo != '19000101'
/*---ae31_cvs---*/	select @ae31_xdtcreo_c=convert(char(10),@ae31_xdtcreo,@stdt)
/*---ae31_cvs---*/	else select @ae31_xdtcreo_c=null
/*---ae31_cvs---*/	if @ae31_xdtmajo != '19000101'
/*---ae31_cvs---*/	select @ae31_xdtmajo_c=convert(char(10),@ae31_xdtmajo,@stdt)
/*---ae31_cvs---*/	else select @ae31_xdtmajo_c=null
/*---ae32_cvs---*/	select @ae32_acetrp = acetrp 
/*---ae32_cvs---*/	from ADMIN..atrpm
/*---ae32_cvs---*/	where aidtrpm = @xidclg + @ae32_aidtrp
/*---ae32_cvs---*/	if @ae32_adtng != '19000101'
/*---ae32_cvs---*/	select @ae32_adtng_c=convert(char(10),@ae32_adtng,@stdt)
/*---ae32_cvs---*/	else select @ae32_adtng_c=null
/*---ae32_cvs---*/	select @ae32_anong_c = convert(varchar(15),@ae32_anong)
/*---ae32_cvs---*/	if @ae32_rdtvddc != '19000101'
/*---ae32_cvs---*/	select @ae32_rdtvddc_c=convert(char(10),@ae32_rdtvddc,@stdt)
/*---ae32_cvs---*/	else select @ae32_rdtvddc_c=null
/*---ae32_cvs---*/	if @ae32_rdtvdfc != '19000101'
/*---ae32_cvs---*/	select @ae32_rdtvdfc_c=convert(char(10),@ae32_rdtvdfc,@stdt)
/*---ae32_cvs---*/	else select @ae32_rdtvdfc_c=null
/*---ae32_cvs---*/	if @ae32_adtges != '19000101'
/*---ae32_cvs---*/	select @ae32_adtges_c=convert(char(10),@ae32_adtges,@stdt)
/*---ae32_cvs---*/	else select @ae32_adtges_c=null
/*---ae32_cvs---*/	select @ae32_anoges_c = convert(varchar(15),@ae32_anoges)
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_amtnref, @sortiech=@ae32_amtnref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_amtbref, @sortiech=@ae32_amtbref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae32_atxpair, @sortiech=@ae32_atxpair_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae32_atxcotr, @sortiech=@ae32_atxcotr_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	if @ae32_adtcta != '19000101'
/*---ae32_cvs---*/	select @ae32_adtcta_c=convert(char(10),@ae32_adtcta,@stdt)
/*---ae32_cvs---*/	else select @ae32_adtcta_c=null
/*---ae32_cvs---*/	if @ae32_adtvalb != '19000101'
/*---ae32_cvs---*/	select @ae32_adtvalb_c=convert(char(10),@ae32_adtvalb,@stdt)
/*---ae32_cvs---*/	else select @ae32_adtvalb_c=null
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_amtcref, @sortiech=@ae32_amtcref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_afroref, @sortiech=@ae32_afroref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_afrlref, @sortiech=@ae32_afrlref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_afriref, @sortiech=@ae32_afriref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_afrtref, @sortiech=@ae32_afrtref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_amtsref, @sortiech=@ae32_amtsref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_afrfref, @sortiech=@ae32_afrfref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_amt1ref, @sortiech=@ae32_amt1ref_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	if @ae32_adtngp != '19000101'
/*---ae32_cvs---*/	select @ae32_adtngp_c=convert(char(10),@ae32_adtngp,@stdt)
/*---ae32_cvs---*/	else select @ae32_adtngp_c=null
/*---ae32_cvs---*/	select @ae32_acecma = acecma 
/*---ae32_cvs---*/	from ADMIN..acmam
/*---ae32_cvs---*/	where aidcmam = @xidclg + @ae32_aidcma
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_atxsbrc, @sortiech=@ae32_atxsbrc_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_atxsbsd, @sortiech=@ae32_atxsbsd_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae32_aqtc, @nbdec=9, @sortiedc=@ae32_aqtc_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_aprx, @sortiech=@ae32_aprx_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae32_aqtcn, @nbdec=9, @sortiedc=@ae32_aqtcn_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_aprxn, @sortiech=@ae32_aprxn_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_asuc, @sortiech=@ae32_asuc_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_adec, @sortiech=@ae32_adec_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_adfic, @sortiech=@ae32_adfic_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_adfinc, @sortiech=@ae32_adfinc_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_asdcpr, @sortiech=@ae32_asdcpr_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_arcprec, @sortiech=@ae32_arcprec_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_arcdotc, @sortiech=@ae32_arcdotc_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_apmcl, @sortiech=@ae32_apmcl_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_apmcc, @sortiech=@ae32_apmcc_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae32_amtec1e, @sortiech=@ae32_amtec1e_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	select @ae32_ridval_c = convert(varchar(15),@ae32_ridval)
/*---ae32_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae32_acrncot, @sortiech=@ae32_acrncot_c out
/*---ae32_cvs---*/	if @status != 0 goto finano
/*---ae32_cvs---*/	if @ae32_xdtcreo != '19000101'
/*---ae32_cvs---*/	select @ae32_xdtcreo_c=convert(char(10),@ae32_xdtcreo,@stdt)
/*---ae32_cvs---*/	else select @ae32_xdtcreo_c=null
/*---ae32_cvs---*/	if @ae32_xdtmajo != '19000101'
/*---ae32_cvs---*/	select @ae32_xdtmajo_c=convert(char(10),@ae32_xdtmajo,@stdt)
/*---ae32_cvs---*/	else select @ae32_xdtmajo_c=null
/*---ae33_cvs---*/	if @ae33_adtcri != '19000101'
/*---ae33_cvs---*/	select @ae33_adtcri_c=convert(char(10),@ae33_adtcri,@stdt)
/*---ae33_cvs---*/	else select @ae33_adtcri_c=null
/*---ae33_cvs---*/	if @ae33_adtccc1 != '19000101'
/*---ae33_cvs---*/	select @ae33_adtccc1_c=convert(char(10),@ae33_adtccc1,@stdt)
/*---ae33_cvs---*/	else select @ae33_adtccc1_c=null
/*---ae33_cvs---*/	if @ae33_adtcou != '19000101'
/*---ae33_cvs---*/	select @ae33_adtcou_c=convert(char(10),@ae33_adtcou,@stdt)
/*---ae33_cvs---*/	else select @ae33_adtcou_c=null
/*---ae33_cvs---*/	if @ae33_adtccc2 != '19000101'
/*---ae33_cvs---*/	select @ae33_adtccc2_c=convert(char(10),@ae33_adtccc2,@stdt)
/*---ae33_cvs---*/	else select @ae33_adtccc2_c=null
/*---ae34_cvs---*/	if @ae34_adtsit != '19000101'
/*---ae34_cvs---*/	select @ae34_adtsit_c=convert(char(10),@ae34_adtsit,@stdt)
/*---ae34_cvs---*/	else select @ae34_adtsit_c=null
/*---ae34_cvs---*/	if @ae34_rdtvddc != '19000101'
/*---ae34_cvs---*/	select @ae34_rdtvddc_c=convert(char(10),@ae34_rdtvddc,@stdt)
/*---ae34_cvs---*/	else select @ae34_rdtvddc_c=null
/*---ae34_cvs---*/	if @ae34_rdtvdfc != '19000101'
/*---ae34_cvs---*/	select @ae34_rdtvdfc_c=convert(char(10),@ae34_rdtvdfc,@stdt)
/*---ae34_cvs---*/	else select @ae34_rdtvdfc_c=null
/*---ae34_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae34_afreoc, @sortiech=@ae34_afreoc_c out
/*---ae34_cvs---*/	if @status != 0 goto finano
/*---ae34_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae34_afrsoc, @sortiech=@ae34_afrsoc_c out
/*---ae34_cvs---*/	if @status != 0 goto finano
/*---ae34_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae34_afrfrv, @sortiech=@ae34_afrfrv_c out
/*---ae34_cvs---*/	if @status != 0 goto finano
/*---ae34_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae34_afrenc, @sortiech=@ae34_afrenc_c out
/*---ae34_cvs---*/	if @status != 0 goto finano
/*---ae34_cvs---*/	select @ae34_ridval_c = convert(varchar(15),@ae34_ridval)
/*---ae35_cvs---*/	if @ae35_adtsit != '19000101'
/*---ae35_cvs---*/	select @ae35_adtsit_c=convert(char(10),@ae35_adtsit,@stdt)
/*---ae35_cvs---*/	else select @ae35_adtsit_c=null
/*---ae35_cvs---*/	if @ae35_rdtvddc != '19000101'
/*---ae35_cvs---*/	select @ae35_rdtvddc_c=convert(char(10),@ae35_rdtvddc,@stdt)
/*---ae35_cvs---*/	else select @ae35_rdtvddc_c=null
/*---ae35_cvs---*/	if @ae35_rdtvdfc != '19000101'
/*---ae35_cvs---*/	select @ae35_rdtvdfc_c=convert(char(10),@ae35_rdtvdfc,@stdt)
/*---ae35_cvs---*/	else select @ae35_rdtvdfc_c=null
/*---ae35_cvs---*/	select @ae35_aceoco = aceoco 
/*---ae35_cvs---*/	from ADMIN..aocom
/*---ae35_cvs---*/	where aidocom = @xidclg + @ae35_aidoco
/*---ae35_cvs---*/	select @ae35_ridtcu_c = convert(varchar(15),@ae35_ridtcu)
/*---ae35_cvs---*/	select @ae35_ace01sd = xce01
/*---ae35_cvs---*/	from UTILS..x01m
/*---ae35_cvs---*/	where xid01m = @xidclg + @ae35_aid01sd
/*---ae35_cvs---*/	select @ae35_ace01pm = xce01
/*---ae35_cvs---*/	from UTILS..x01m
/*---ae35_cvs---*/	where xid01m = @xidclg + @ae35_aid01pm
/*---ae35_cvs---*/	select @ae35_ace01li = xce01
/*---ae35_cvs---*/	from UTILS..x01m
/*---ae35_cvs---*/	where xid01m = @xidclg + @ae35_aid01li
/*---ae35_cvs---*/	if @ae35_adtcl1 != '19000101'
/*---ae35_cvs---*/	select @ae35_adtcl1_c=convert(char(10),@ae35_adtcl1,@stdt)
/*---ae35_cvs---*/	else select @ae35_adtcl1_c=null
/*---ae35_cvs---*/	if @ae35_xdtcreo != '19000101'
/*---ae35_cvs---*/	select @ae35_xdtcreo_c=convert(char(10),@ae35_xdtcreo,@stdt)
/*---ae35_cvs---*/	else select @ae35_xdtcreo_c=null
/*---ae35_cvs---*/	if @ae35_xdtmajo != '19000101'
/*---ae35_cvs---*/	select @ae35_xdtmajo_c=convert(char(10),@ae35_xdtmajo,@stdt)
/*---ae35_cvs---*/	else select @ae35_xdtmajo_c=null
/*---ae35_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae35_aqtcaa, @nbdec=9, @sortiedc=@ae35_aqtcaa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae35_aqtcva, @nbdec=9, @sortiedc=@ae35_aqtcva_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxaa, @sortiech=@ae35_aprxaa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxva, @sortiech=@ae35_aprxva_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvcca, @sortiech=@ae35_apvcca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvcca, @sortiech=@ae35_amvcca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvcla, @sortiech=@ae35_apvcla_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvcla, @sortiech=@ae35_amvcla_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_asuca, @sortiech=@ae35_asuca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adeca, @sortiech=@ae35_adeca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_asucpra, @sortiech=@ae35_asucpra_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adecpra, @sortiech=@ae35_adecpra_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_arcprea, @sortiech=@ae35_arcprea_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_arcdota, @sortiech=@ae35_arcdota_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprefc1, @sortiech=@ae35_aprefc1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprefc2, @sortiech=@ae35_aprefc2_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprefc3, @sortiech=@ae35_aprefc3_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprefc4, @sortiech=@ae35_aprefc4_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprefc5, @sortiech=@ae35_aprefc5_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprsfc1, @sortiech=@ae35_aprsfc1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprsfc2, @sortiech=@ae35_aprsfc2_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprsfc3, @sortiech=@ae35_aprsfc3_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprsfc4, @sortiech=@ae35_aprsfc4_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnefc1, @sortiech=@ae35_amnefc1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnefc2, @sortiech=@ae35_amnefc2_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnefc3, @sortiech=@ae35_amnefc3_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnefc4, @sortiech=@ae35_amnefc4_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnefct, @sortiech=@ae35_amnefct_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnsfc1, @sortiech=@ae35_amnsfc1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnsfc2, @sortiech=@ae35_amnsfc2_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnsfc3, @sortiech=@ae35_amnsfc3_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnsfc4, @sortiech=@ae35_amnsfc4_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amnsfct, @sortiech=@ae35_amnsfct_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtslc, @sortiech=@ae35_amtslc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtcec, @sortiech=@ae35_amtcec_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtcsc, @sortiech=@ae35_amtcsc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afroc, @sortiech=@ae35_afroc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afrlc, @sortiech=@ae35_afrlc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afric, @sortiech=@ae35_afric_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afrtc, @sortiech=@ae35_afrtc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtsc, @sortiech=@ae35_amtsc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afrfc, @sortiech=@ae35_afrfc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afreoc, @sortiech=@ae35_afreoc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_afrsoc, @sortiech=@ae35_afrsoc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rmtcouv, @sortiech=@ae35_rmtcouv_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	if @ae35_rdtorov != '19000101'
/*---ae35_cvs---*/	select @ae35_rdtorov_c=convert(char(10),@ae35_rdtorov,@stdt)
/*---ae35_cvs---*/	else select @ae35_rdtorov_c=null
/*---ae35_cvs---*/	select @ae35_ridmexv_c = convert(varchar(15),@ae35_ridmexv)
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_acpvb, @sortiech=@ae35_acpvb_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_acpvbu, @sortiech=@ae35_acpvbu_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_acpvbu1, @sortiech=@ae35_acpvbu1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_acpvbu2, @sortiech=@ae35_acpvbu2_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rmtcodn, @sortiech=@ae35_rmtcodn_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	if @ae35_rdtcodn != '19000101'
/*---ae35_cvs---*/	select @ae35_rdtcodn_c=convert(char(10),@ae35_rdtcodn,@stdt)
/*---ae35_cvs---*/	else select @ae35_rdtcodn_c=null
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_asures, @sortiech=@ae35_asures_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aderes, @sortiech=@ae35_aderes_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_asures1, @sortiech=@ae35_asures1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aderes1, @sortiech=@ae35_aderes1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adfi, @sortiech=@ae35_adfi_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adfin, @sortiech=@ae35_adfin_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adfi1, @sortiech=@ae35_adfi1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adfin1, @sortiech=@ae35_adfin1_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxact, @sortiech=@ae35_aprxact_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtvb, @sortiech=@ae35_amtvb_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprx, @sortiech=@ae35_aprx_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae35_aqtc, @nbdec=9, @sortiedc=@ae35_aqtc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	select @ae35_azccqt_c = convert(varchar(15),@ae35_azccqt)
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtinc, @sortiech=@ae35_amtinc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtde, @sortiech=@ae35_amtde_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apmpact, @sortiech=@ae35_apmpact_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amteint, @sortiech=@ae35_amteint_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtdint, @sortiech=@ae35_amtdint_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtiend, @sortiech=@ae35_amtiend_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtciaf, @sortiech=@ae35_amtciaf_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtic, @sortiech=@ae35_amtic_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	select @ae35_bce01rc = xce01
/*---ae35_cvs---*/	from UTILS..x01m
/*---ae35_cvs---*/	where xid01m = @xidclg + @ae35_bid01rc
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtrevp, @sortiech=@ae35_amtrevp_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtindp, @sortiech=@ae35_amtindp_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_anbpart, @sortiech=@ae35_anbpart_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	select @ae35_ridval_c = convert(varchar(15),@ae35_ridval)
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvccoa, @sortiech=@ae35_apvccoa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvcloa, @sortiech=@ae35_apvcloa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvccoa, @sortiech=@ae35_amvccoa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvcloa, @sortiech=@ae35_amvcloa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvccsa, @sortiech=@ae35_apvccsa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvclsa, @sortiech=@ae35_apvclsa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvccsa, @sortiech=@ae35_amvccsa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvclsa, @sortiech=@ae35_amvclsa_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apexvca, @sortiech=@ae35_apexvca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apexvla, @sortiech=@ae35_apexvla_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_anexvca, @sortiech=@ae35_anexvca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_anexvla, @sortiech=@ae35_anexvla_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apexaca, @sortiech=@ae35_apexaca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apexala, @sortiech=@ae35_apexala_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_anexaca, @sortiech=@ae35_anexaca_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_anexala, @sortiech=@ae35_anexala_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtvbto, @sortiech=@ae35_amtvbto_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxto, @sortiech=@ae35_aprxto_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtdeto, @sortiech=@ae35_amtdeto_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtchgo, @sortiech=@ae35_amtchgo_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtvbts, @sortiech=@ae35_amtvbts_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtdets, @sortiech=@ae35_amtdets_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxts, @sortiech=@ae35_aprxts_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtchgs, @sortiech=@ae35_amtchgs_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rmtcodp, @sortiech=@ae35_rmtcodp_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	if @ae35_rdtcodp != '19000101'
/*---ae35_cvs---*/	select @ae35_rdtcodp_c=convert(char(10),@ae35_rdtcodp,@stdt)
/*---ae35_cvs---*/	else select @ae35_rdtcodp_c=null
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtvbtv, @sortiech=@ae35_amtvbtv_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtdetv, @sortiech=@ae35_amtdetv_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxtv, @sortiech=@ae35_aprxtv_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtchgv, @sortiech=@ae35_amtchgv_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtvbta, @sortiech=@ae35_amtvbta_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtdeta, @sortiech=@ae35_amtdeta_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprxta, @sortiech=@ae35_aprxta_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtchga, @sortiech=@ae35_amtchga_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rtxsstp, @sortiech=@ae35_rtxsstp_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rdudstp, @sortiech=@ae35_rdudstp_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	if @ae35_rdtcoi != '19000101'
/*---ae35_cvs---*/	select @ae35_rdtcoi_c=convert(char(10),@ae35_rdtcoi,@stdt)
/*---ae35_cvs---*/	else select @ae35_rdtcoi_c=null
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rtxcoi, @sortiech=@ae35_rtxcoi_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtprio, @sortiech=@ae35_amtprio_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_atxsbm, @sortiech=@ae35_atxsbm_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_atxirc, @sortiech=@ae35_atxirc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	if @ae35_adteff != '19000101'
/*---ae35_cvs---*/	select @ae35_adteff_c=convert(char(10),@ae35_adteff,@stdt)
/*---ae35_cvs---*/	else select @ae35_adteff_c=null
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_arcpria, @sortiech=@ae35_arcpria_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_arcdoia, @sortiech=@ae35_arcdoia_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae35_ecarqte, @nbdec=9, @sortiedc=@ae35_ecarqte_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_ecarprx, @sortiech=@ae35_ecarprx_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae35_rtxastp, @sortiech=@ae35_rtxastp_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adfic, @sortiech=@ae35_adfic_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_adfinc, @sortiech=@ae35_adfinc_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_aprecot, @sortiech=@ae35_aprecot_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	if @ae35_adtng != '19000101'
/*---ae35_cvs---*/	select @ae35_adtng_c=convert(char(10),@ae35_adtng,@stdt)
/*---ae35_cvs---*/	else select @ae35_adtng_c=null
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amvchga, @sortiech=@ae35_amvchga_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_apvchga, @sortiech=@ae35_apvchga_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtamn, @sortiech=@ae35_amtamn_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtlth, @sortiech=@ae35_amtlth_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae35_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae35_amtlrl, @sortiech=@ae35_amtlrl_c out
/*---ae35_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	if @ae36_adtsit != '19000101'
/*---ae36_cvs---*/	select @ae36_adtsit_c=convert(char(10),@ae36_adtsit,@stdt)
/*---ae36_cvs---*/	else select @ae36_adtsit_c=null
/*---ae36_cvs---*/	if @ae36_rdtvddc != '19000101'
/*---ae36_cvs---*/	select @ae36_rdtvddc_c=convert(char(10),@ae36_rdtvddc,@stdt)
/*---ae36_cvs---*/	else select @ae36_rdtvddc_c=null
/*---ae36_cvs---*/	if @ae36_rdtvdfc != '19000101'
/*---ae36_cvs---*/	select @ae36_rdtvdfc_c=convert(char(10),@ae36_rdtvdfc,@stdt)
/*---ae36_cvs---*/	else select @ae36_rdtvdfc_c=null
/*---ae36_cvs---*/	select @ae36_azdurct_c = convert(varchar(15),@ae36_azdurct)
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprajc1, @sortiech=@ae36_aprajc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprajc2, @sortiech=@ae36_aprajc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprajc3, @sortiech=@ae36_aprajc3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprajc4, @sortiech=@ae36_aprajc4_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprapc1, @sortiech=@ae36_aprapc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprapc2, @sortiech=@ae36_aprapc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprapc3, @sortiech=@ae36_aprapc3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtcaec, @sortiech=@ae36_amtcaec_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtcasc, @sortiech=@ae36_amtcasc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apvlc1, @sortiech=@ae36_apvlc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apvlc2, @sortiech=@ae36_apvlc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amvlc1, @sortiech=@ae36_amvlc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amvlc2, @sortiech=@ae36_amvlc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apvcc1, @sortiech=@ae36_apvcc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apvcc2, @sortiech=@ae36_apvcc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amvcc1, @sortiech=@ae36_amvcc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amvcc2, @sortiech=@ae36_amvcc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_asuc1, @sortiech=@ae36_asuc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_asuc2, @sortiech=@ae36_asuc2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_asuc3, @sortiech=@ae36_asuc3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_adec1, @sortiech=@ae36_adec1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_adec2, @sortiech=@ae36_adec2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_adec3, @sortiech=@ae36_adec3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_arcpc, @sortiech=@ae36_arcpc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_arcdc, @sortiech=@ae36_arcdc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amnefc6, @sortiech=@ae36_amnefc6_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amnefc7, @sortiech=@ae36_amnefc7_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amnsfc7, @sortiech=@ae36_amnsfc7_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprefc7, @sortiech=@ae36_aprefc7_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprsfc7, @sortiech=@ae36_aprsfc7_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprefcd, @sortiech=@ae36_aprefcd_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprsfcd, @sortiech=@ae36_aprsfcd_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprefct, @sortiech=@ae36_aprefct_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprsfct, @sortiech=@ae36_aprsfct_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprepc, @sortiech=@ae36_aprepc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprspc, @sortiech=@ae36_aprspc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtjint, @sortiech=@ae36_amtjint_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_asuresp, @sortiech=@ae36_asuresp_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aderesp, @sortiech=@ae36_aderesp_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_acpvbp, @sortiech=@ae36_acpvbp_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtincp, @sortiech=@ae36_amtincp_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_asuresf, @sortiech=@ae36_asuresf_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aderesf, @sortiech=@ae36_aderesf_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_acpvbf, @sortiech=@ae36_acpvbf_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtincf, @sortiech=@ae36_amtincf_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	select @ae36_bce01rc = xce01
/*---ae36_cvs---*/	from UTILS..x01m
/*---ae36_cvs---*/	where xid01m = @xidclg + @ae36_bid01rc
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtinec, @sortiech=@ae36_amtinec_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprxs, @sortiech=@ae36_aprxs_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtrevp, @sortiech=@ae36_amtrevp_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtindp, @sortiech=@ae36_amtindp_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_acpvb, @sortiech=@ae36_acpvb_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_acpvbp1, @sortiech=@ae36_acpvbp1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	select @ae36_ridval_c = convert(varchar(15),@ae36_ridval)
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpsn, @sortiech=@ae36_amtpsn_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtprn, @sortiech=@ae36_amtprn_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	select @ae36_ridmexs_c = convert(varchar(15),@ae36_ridmexs)
/*---ae36_cvs---*/	select @ae36_ridtcus_c = convert(varchar(15),@ae36_ridtcus)
/*---ae36_cvs---*/	if @ae36_rdtoros != '19000101'
/*---ae36_cvs---*/	select @ae36_rdtoros_c=convert(char(10),@ae36_rdtoros,@stdt)
/*---ae36_cvs---*/	else select @ae36_rdtoros_c=null
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtavta, @sortiech=@ae36_amtavta_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvipa, @sortiech=@ae36_amtvipa_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvina, @sortiech=@ae36_amtvina_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtifta, @sortiech=@ae36_amtifta_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtavtv, @sortiech=@ae36_amtavtv_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvipv, @sortiech=@ae36_amtvipv_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvinv, @sortiech=@ae36_amtvinv_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtiftv, @sortiech=@ae36_amtiftv_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtava1, @sortiech=@ae36_amtava1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvpa1, @sortiech=@ae36_amtvpa1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvna1, @sortiech=@ae36_amtvna1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtifa1, @sortiech=@ae36_amtifa1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtavv1, @sortiech=@ae36_amtavv1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvpv1, @sortiech=@ae36_amtvpv1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvnv1, @sortiech=@ae36_amtvnv1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtifv1, @sortiech=@ae36_amtifv1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_adfic, @sortiech=@ae36_adfic_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_adfinc, @sortiech=@ae36_adfinc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtdrcr, @sortiech=@ae36_amtdrcr_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtdrrr, @sortiech=@ae36_amtdrrr_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	select @ae36_bidetr_c = convert(varchar(15),@ae36_bidetr)
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_avoltot, @sortiech=@ae36_avoltot_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_acaptot, @sortiech=@ae36_acaptot_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpin, @sortiech=@ae36_amtpin_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtinct, @sortiech=@ae36_amtinct_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtnot, @sortiech=@ae36_amtnot_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae36_aqti, @nbdec=9, @sortiedc=@ae36_aqti_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae36_apruhc, @sortiech=@ae36_apruhc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprxnc, @sortiech=@ae36_aprxnc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	if @ae36_adtngi != '19000101'
/*---ae36_cvs---*/	select @ae36_adtngi_c=convert(char(10),@ae36_adtngi,@stdt)
/*---ae36_cvs---*/	else select @ae36_adtngi_c=null
/*---ae36_cvs---*/	if @ae36_adtddi != '19000101'
/*---ae36_cvs---*/	select @ae36_adtddi_c=convert(char(10),@ae36_adtddi,@stdt)
/*---ae36_cvs---*/	else select @ae36_adtddi_c=null
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtddi, @sortiech=@ae36_amtddi_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	if @ae36_adtngf != '19000101'
/*---ae36_cvs---*/	select @ae36_adtngf_c=convert(char(10),@ae36_adtngf,@stdt)
/*---ae36_cvs---*/	else select @ae36_adtngf_c=null
/*---ae36_cvs---*/	select @ae36_acecma = acecma 
/*---ae36_cvs---*/	from ADMIN..acmam
/*---ae36_cvs---*/	where aidcmam = @xidclg + @ae36_aidcma
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apvcc, @sortiech=@ae36_apvcc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amvcc, @sortiech=@ae36_amvcc_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apvcl, @sortiech=@ae36_apvcl_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amvcl, @sortiech=@ae36_amvcl_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtvb1, @sortiech=@ae36_amtvb1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_acpvb1, @sortiech=@ae36_acpvb1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtinc1, @sortiech=@ae36_amtinc1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpnr1, @sortiech=@ae36_amtpnr1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpnr2, @sortiech=@ae36_amtpnr2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpnr3, @sortiech=@ae36_amtpnr3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpnr4, @sortiech=@ae36_amtpnr4_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtpnra, @sortiech=@ae36_amtpnra_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswi1, @sortiech=@ae36_amtswi1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswi2, @sortiech=@ae36_amtswi2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswi3, @sortiech=@ae36_amtswi3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswi4, @sortiech=@ae36_amtswi4_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswia, @sortiech=@ae36_amtswia_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswo1, @sortiech=@ae36_amtswo1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswo2, @sortiech=@ae36_amtswo2_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswo3, @sortiech=@ae36_amtswo3_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswo4, @sortiech=@ae36_amtswo4_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtswoa, @sortiech=@ae36_amtswoa_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprx1, @sortiech=@ae36_aprx1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae36_aqtres1, @nbdec=9, @sortiedc=@ae36_aqtres1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apmvtr, @sortiech=@ae36_apmvtr_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apmvtr1, @sortiech=@ae36_apmvtr1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprefcg, @sortiech=@ae36_aprefcg_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprsfcg, @sortiech=@ae36_aprsfcg_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apmv100, @sortiech=@ae36_apmv100_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_apmv110, @sortiech=@ae36_apmv110_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aciend1, @sortiech=@ae36_aciend1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amtde1, @sortiech=@ae36_amtde1_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	select @ae36_ace01da = xce01
/*---ae36_cvs---*/	from UTILS..x01m
/*---ae36_cvs---*/	where xid01m = @xidclg + @ae36_aid01da
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprefca, @sortiech=@ae36_aprefca_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_aprsfca, @sortiech=@ae36_aprsfca_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_asdini, @sortiech=@ae36_asdini_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae36_aqtcaan, @nbdec=9, @sortiedc=@ae36_aqtcaan_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae36_aqtcvan, @nbdec=9, @sortiedc=@ae36_aqtcvan_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae36_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae36_amterpr, @sortiech=@ae36_amterpr_c out
/*---ae36_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_adtsit != '19000101'
/*---ae37_cvs---*/	select @ae37_adtsit_c=convert(char(10),@ae37_adtsit,@stdt)
/*---ae37_cvs---*/	else select @ae37_adtsit_c=null
/*---ae37_cvs---*/	if @ae37_rdtvddc != '19000101'
/*---ae37_cvs---*/	select @ae37_rdtvddc_c=convert(char(10),@ae37_rdtvddc,@stdt)
/*---ae37_cvs---*/	else select @ae37_rdtvddc_c=null
/*---ae37_cvs---*/	if @ae37_rdtvdfc != '19000101'
/*---ae37_cvs---*/	select @ae37_rdtvdfc_c=convert(char(10),@ae37_rdtvdfc,@stdt)
/*---ae37_cvs---*/	else select @ae37_rdtvdfc_c=null
/*---ae37_cvs---*/	select @ae37_aceoco = aceoco 
/*---ae37_cvs---*/	from ADMIN..aocom
/*---ae37_cvs---*/	where aidocom = @xidclg + @ae37_aidoco
/*---ae37_cvs---*/	select @ae37_ridtcu_c = convert(varchar(15),@ae37_ridtcu)
/*---ae37_cvs---*/	select @ae37_ace01sd = xce01
/*---ae37_cvs---*/	from UTILS..x01m
/*---ae37_cvs---*/	where xid01m = @xidclg + @ae37_aid01sd
/*---ae37_cvs---*/	select @ae37_ace01pm = xce01
/*---ae37_cvs---*/	from UTILS..x01m
/*---ae37_cvs---*/	where xid01m = @xidclg + @ae37_aid01pm
/*---ae37_cvs---*/	select @ae37_ace01li = xce01
/*---ae37_cvs---*/	from UTILS..x01m
/*---ae37_cvs---*/	where xid01m = @xidclg + @ae37_aid01li
/*---ae37_cvs---*/	if @ae37_adtcl1 != '19000101'
/*---ae37_cvs---*/	select @ae37_adtcl1_c=convert(char(10),@ae37_adtcl1,@stdt)
/*---ae37_cvs---*/	else select @ae37_adtcl1_c=null
/*---ae37_cvs---*/	if @ae37_xdtcreo != '19000101'
/*---ae37_cvs---*/	select @ae37_xdtcreo_c=convert(char(10),@ae37_xdtcreo,@stdt)
/*---ae37_cvs---*/	else select @ae37_xdtcreo_c=null
/*---ae37_cvs---*/	if @ae37_xdtmajo != '19000101'
/*---ae37_cvs---*/	select @ae37_xdtmajo_c=convert(char(10),@ae37_xdtmajo,@stdt)
/*---ae37_cvs---*/	else select @ae37_xdtmajo_c=null
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqtcaa, @nbdec=9, @sortiedc=@ae37_aqtcaa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqtcva, @nbdec=9, @sortiedc=@ae37_aqtcva_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxaa, @sortiech=@ae37_aprxaa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxva, @sortiech=@ae37_aprxva_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvcca, @sortiech=@ae37_apvcca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvcca, @sortiech=@ae37_amvcca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvcla, @sortiech=@ae37_apvcla_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvcla, @sortiech=@ae37_amvcla_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_asuca, @sortiech=@ae37_asuca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_adeca, @sortiech=@ae37_adeca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_asucpra, @sortiech=@ae37_asucpra_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_adecpra, @sortiech=@ae37_adecpra_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_arcprea, @sortiech=@ae37_arcprea_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_arcdota, @sortiech=@ae37_arcdota_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefc1, @sortiech=@ae37_aprefc1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefc2, @sortiech=@ae37_aprefc2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefc3, @sortiech=@ae37_aprefc3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefc4, @sortiech=@ae37_aprefc4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefc5, @sortiech=@ae37_aprefc5_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprsfc1, @sortiech=@ae37_aprsfc1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprsfc2, @sortiech=@ae37_aprsfc2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprsfc3, @sortiech=@ae37_aprsfc3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprsfc4, @sortiech=@ae37_aprsfc4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnefc1, @sortiech=@ae37_amnefc1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnefc2, @sortiech=@ae37_amnefc2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnefc3, @sortiech=@ae37_amnefc3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnefc4, @sortiech=@ae37_amnefc4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnefct, @sortiech=@ae37_amnefct_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnsfc1, @sortiech=@ae37_amnsfc1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnsfc2, @sortiech=@ae37_amnsfc2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnsfc3, @sortiech=@ae37_amnsfc3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnsfc4, @sortiech=@ae37_amnsfc4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amnsfct, @sortiech=@ae37_amnsfct_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtslc, @sortiech=@ae37_amtslc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtcec, @sortiech=@ae37_amtcec_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtcsc, @sortiech=@ae37_amtcsc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afroc, @sortiech=@ae37_afroc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afrlc, @sortiech=@ae37_afrlc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afric, @sortiech=@ae37_afric_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afrtc, @sortiech=@ae37_afrtc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtsc, @sortiech=@ae37_amtsc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afrfc, @sortiech=@ae37_afrfc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afreoc, @sortiech=@ae37_afreoc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_afrsoc, @sortiech=@ae37_afrsoc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_rmtcouv, @sortiech=@ae37_rmtcouv_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_rdtorov != '19000101'
/*---ae37_cvs---*/	select @ae37_rdtorov_c=convert(char(10),@ae37_rdtorov,@stdt)
/*---ae37_cvs---*/	else select @ae37_rdtorov_c=null
/*---ae37_cvs---*/	select @ae37_ridmexv_c = convert(varchar(15),@ae37_ridmexv)
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_acpvb, @sortiech=@ae37_acpvb_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_acpvbu, @sortiech=@ae37_acpvbu_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_acpvbu1, @sortiech=@ae37_acpvbu1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_acpvbu2, @sortiech=@ae37_acpvbu2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_rmtcodn, @sortiech=@ae37_rmtcodn_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_rdtcodn != '19000101'
/*---ae37_cvs---*/	select @ae37_rdtcodn_c=convert(char(10),@ae37_rdtcodn,@stdt)
/*---ae37_cvs---*/	else select @ae37_rdtcodn_c=null
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_asures, @sortiech=@ae37_asures_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aderes, @sortiech=@ae37_aderes_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_asures1, @sortiech=@ae37_asures1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aderes1, @sortiech=@ae37_aderes1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxact, @sortiech=@ae37_aprxact_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtvb, @sortiech=@ae37_amtvb_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprx, @sortiech=@ae37_aprx_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqtc, @nbdec=9, @sortiedc=@ae37_aqtc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	select @ae37_azccqt_c = convert(varchar(15),@ae37_azccqt)
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtinc, @sortiech=@ae37_amtinc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtde, @sortiech=@ae37_amtde_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apmpact, @sortiech=@ae37_apmpact_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amteint, @sortiech=@ae37_amteint_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdint, @sortiech=@ae37_amtdint_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtiend, @sortiech=@ae37_amtiend_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtciaf, @sortiech=@ae37_amtciaf_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtic, @sortiech=@ae37_amtic_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	select @ae37_bce01rc = xce01
/*---ae37_cvs---*/	from UTILS..x01m
/*---ae37_cvs---*/	where xid01m = @xidclg + @ae37_bid01rc
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtrevp, @sortiech=@ae37_amtrevp_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtindp, @sortiech=@ae37_amtindp_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	select @ae37_ridval_c = convert(varchar(15),@ae37_ridval)
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvccoa, @sortiech=@ae37_apvccoa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvcloa, @sortiech=@ae37_apvcloa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvccoa, @sortiech=@ae37_amvccoa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvcloa, @sortiech=@ae37_amvcloa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvccsa, @sortiech=@ae37_apvccsa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvclsa, @sortiech=@ae37_apvclsa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvccsa, @sortiech=@ae37_amvccsa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvclsa, @sortiech=@ae37_amvclsa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apexvca, @sortiech=@ae37_apexvca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apexvla, @sortiech=@ae37_apexvla_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_anexvca, @sortiech=@ae37_anexvca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_anexvla, @sortiech=@ae37_anexvla_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apexaca, @sortiech=@ae37_apexaca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apexala, @sortiech=@ae37_apexala_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_anexaca, @sortiech=@ae37_anexaca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_anexala, @sortiech=@ae37_anexala_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtvbto, @sortiech=@ae37_amtvbto_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxto, @sortiech=@ae37_aprxto_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdeto, @sortiech=@ae37_amtdeto_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtchgo, @sortiech=@ae37_amtchgo_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtvbts, @sortiech=@ae37_amtvbts_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdets, @sortiech=@ae37_amtdets_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxts, @sortiech=@ae37_aprxts_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtchgs, @sortiech=@ae37_amtchgs_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_rmtcodp, @sortiech=@ae37_rmtcodp_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_rdtcodp != '19000101'
/*---ae37_cvs---*/	select @ae37_rdtcodp_c=convert(char(10),@ae37_rdtcodp,@stdt)
/*---ae37_cvs---*/	else select @ae37_rdtcodp_c=null
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtvbtv, @sortiech=@ae37_amtvbtv_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdetv, @sortiech=@ae37_amtdetv_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxtv, @sortiech=@ae37_aprxtv_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtchgv, @sortiech=@ae37_amtchgv_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtvbta, @sortiech=@ae37_amtvbta_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdeta, @sortiech=@ae37_amtdeta_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxta, @sortiech=@ae37_aprxta_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtchga, @sortiech=@ae37_amtchga_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_rtxsstp, @sortiech=@ae37_rtxsstp_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_rdudstp, @sortiech=@ae37_rdudstp_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_rdtcoi != '19000101'
/*---ae37_cvs---*/	select @ae37_rdtcoi_c=convert(char(10),@ae37_rdtcoi,@stdt)
/*---ae37_cvs---*/	else select @ae37_rdtcoi_c=null
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_rtxcoi, @sortiech=@ae37_rtxcoi_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtprio, @sortiech=@ae37_amtprio_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_atxsbm, @sortiech=@ae37_atxsbm_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_atxirc, @sortiech=@ae37_atxirc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_adteff != '19000101'
/*---ae37_cvs---*/	select @ae37_adteff_c=convert(char(10),@ae37_adteff,@stdt)
/*---ae37_cvs---*/	else select @ae37_adteff_c=null
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_arcpria, @sortiech=@ae37_arcpria_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_arcdoia, @sortiech=@ae37_arcdoia_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdrcr, @sortiech=@ae37_amtdrcr_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtdrrr, @sortiech=@ae37_amtdrrr_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	select @ae37_bidetr_c = convert(varchar(15),@ae37_bidetr)
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_avoltot, @sortiech=@ae37_avoltot_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_acaptot, @sortiech=@ae37_acaptot_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvchga, @sortiech=@ae37_amvchga_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvchga, @sortiech=@ae37_apvchga_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtpin, @sortiech=@ae37_amtpin_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtinct, @sortiech=@ae37_amtinct_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtnot, @sortiech=@ae37_amtnot_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqti, @nbdec=9, @sortiedc=@ae37_aqti_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae37_apruhc, @sortiech=@ae37_apruhc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprxnc, @sortiech=@ae37_aprxnc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_adtngi != '19000101'
/*---ae37_cvs---*/	select @ae37_adtngi_c=convert(char(10),@ae37_adtngi,@stdt)
/*---ae37_cvs---*/	else select @ae37_adtngi_c=null
/*---ae37_cvs---*/	if @ae37_adtddi != '19000101'
/*---ae37_cvs---*/	select @ae37_adtddi_c=convert(char(10),@ae37_adtddi,@stdt)
/*---ae37_cvs---*/	else select @ae37_adtddi_c=null
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtddi, @sortiech=@ae37_amtddi_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	if @ae37_adtngf != '19000101'
/*---ae37_cvs---*/	select @ae37_adtngf_c=convert(char(10),@ae37_adtngf,@stdt)
/*---ae37_cvs---*/	else select @ae37_adtngf_c=null
/*---ae37_cvs---*/	select @ae37_acecma = acecma 
/*---ae37_cvs---*/	from ADMIN..acmam
/*---ae37_cvs---*/	where aidcmam = @xidclg + @ae37_aidcma
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvcc, @sortiech=@ae37_apvcc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvcc, @sortiech=@ae37_amvcc_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apvcl, @sortiech=@ae37_apvcl_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amvcl, @sortiech=@ae37_amvcl_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtvb1, @sortiech=@ae37_amtvb1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_acpvb1, @sortiech=@ae37_acpvb1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtinc1, @sortiech=@ae37_amtinc1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtpnr1, @sortiech=@ae37_amtpnr1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtpnr2, @sortiech=@ae37_amtpnr2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtpnr3, @sortiech=@ae37_amtpnr3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtpnr4, @sortiech=@ae37_amtpnr4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtpnra, @sortiech=@ae37_amtpnra_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswi1, @sortiech=@ae37_amtswi1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswi2, @sortiech=@ae37_amtswi2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswi3, @sortiech=@ae37_amtswi3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswi4, @sortiech=@ae37_amtswi4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswia, @sortiech=@ae37_amtswia_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswo1, @sortiech=@ae37_amtswo1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswo2, @sortiech=@ae37_amtswo2_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswo3, @sortiech=@ae37_amtswo3_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswo4, @sortiech=@ae37_amtswo4_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtswoa, @sortiech=@ae37_amtswoa_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprx1, @sortiech=@ae37_aprx1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqtres1, @nbdec=9, @sortiedc=@ae37_aqtres1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apmvtr, @sortiech=@ae37_apmvtr_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apmvtr1, @sortiech=@ae37_apmvtr1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefcg, @sortiech=@ae37_aprefcg_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprsfcg, @sortiech=@ae37_aprsfcg_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apmv100, @sortiech=@ae37_apmv100_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_apmv110, @sortiech=@ae37_apmv110_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aciend1, @sortiech=@ae37_aciend1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_amtde1, @sortiech=@ae37_amtde1_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	select @ae37_ace01da = xce01
/*---ae37_cvs---*/	from UTILS..x01m
/*---ae37_cvs---*/	where xid01m = @xidclg + @ae37_aid01da
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprefca, @sortiech=@ae37_aprefca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_aprsfca, @sortiech=@ae37_aprsfca_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae37_asdini, @sortiech=@ae37_asdini_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqtcaan, @nbdec=9, @sortiedc=@ae37_aqtcaan_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae37_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae37_aqtcvan, @nbdec=9, @sortiedc=@ae37_aqtcvan_c out
/*---ae37_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	if @ae38_adtsit != '19000101'
/*---ae38_cvs---*/	select @ae38_adtsit_c=convert(char(10),@ae38_adtsit,@stdt)
/*---ae38_cvs---*/	else select @ae38_adtsit_c=null
/*---ae38_cvs---*/	if @ae38_rdtvddc != '19000101'
/*---ae38_cvs---*/	select @ae38_rdtvddc_c=convert(char(10),@ae38_rdtvddc,@stdt)
/*---ae38_cvs---*/	else select @ae38_rdtvddc_c=null
/*---ae38_cvs---*/	if @ae38_rdtvdfc != '19000101'
/*---ae38_cvs---*/	select @ae38_rdtvdfc_c=convert(char(10),@ae38_rdtvdfc,@stdt)
/*---ae38_cvs---*/	else select @ae38_rdtvdfc_c=null
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_aprefc6, @sortiech=@ae38_aprefc6_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_aprefc8, @sortiech=@ae38_aprefc8_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_aprefc9, @sortiech=@ae38_aprefc9_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_aprsfc6, @sortiech=@ae38_aprsfc6_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_aprsfc8, @sortiech=@ae38_aprsfc8_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_aprsfc9, @sortiech=@ae38_aprsfc9_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtcec2, @sortiech=@ae38_amtcec2_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtcsc2, @sortiech=@ae38_amtcsc2_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtslce, @sortiech=@ae38_amtslce_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpsn, @sortiech=@ae38_amtpsn_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtprn, @sortiech=@ae38_amtprn_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtppr, @sortiech=@ae38_amtppr_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpps, @sortiech=@ae38_amtpps_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrpr, @sortiech=@ae38_amtrpr_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrps, @sortiech=@ae38_amtrps_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrrp, @sortiech=@ae38_amtrrp_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrsp, @sortiech=@ae38_amtrsp_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrpm, @sortiech=@ae38_amtrpm_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_asuc4, @sortiech=@ae38_asuc4_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_asuc5, @sortiech=@ae38_asuc5_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_asuc6, @sortiech=@ae38_asuc6_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_adec4, @sortiech=@ae38_adec4_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_adec5, @sortiech=@ae38_adec5_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_adec6, @sortiech=@ae38_adec6_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_avberst, @sortiech=@ae38_avberst_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_avbsrst, @sortiech=@ae38_avbsrst_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_avbersg, @sortiech=@ae38_avbersg_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_avbsrsg, @sortiech=@ae38_avbsrsg_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtsrp, @sortiech=@ae38_amtsrp_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtssp, @sortiech=@ae38_amtssp_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrrg, @sortiech=@ae38_amtrrg_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrsg, @sortiech=@ae38_amtrsg_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtsgr, @sortiech=@ae38_amtsgr_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtssg, @sortiech=@ae38_amtssg_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	select @ae38_ridval_c = convert(varchar(15),@ae38_ridval)
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpus, @sortiech=@ae38_amtpus_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrus, @sortiech=@ae38_amtrus_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpur, @sortiech=@ae38_amtpur_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrur, @sortiech=@ae38_amtrur_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpun, @sortiech=@ae38_amtpun_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtdpi, @sortiech=@ae38_amtdpi_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrpi, @sortiech=@ae38_amtrpi_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtdir, @sortiech=@ae38_amtdir_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrir, @sortiech=@ae38_amtrir_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtdig, @sortiech=@ae38_amtdig_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrig, @sortiech=@ae38_amtrig_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpin, @sortiech=@ae38_amtpin_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtdic, @sortiech=@ae38_amtdic_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtric, @sortiech=@ae38_amtric_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpug, @sortiech=@ae38_amtpug_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrug, @sortiech=@ae38_amtrug_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpuc, @sortiech=@ae38_amtpuc_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtruc, @sortiech=@ae38_amtruc_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtrpv, @sortiech=@ae38_amtrpv_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae38_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae38_amtpn, @sortiech=@ae38_amtpn_c out
/*---ae38_cvs---*/	if @status != 0 goto finano
/*---ae39_cvs---*/	if @ae39_adtsit != '19000101'
/*---ae39_cvs---*/	select @ae39_adtsit_c=convert(char(10),@ae39_adtsit,@stdt)
/*---ae39_cvs---*/	else select @ae39_adtsit_c=null
/*---ae39_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae39_aqtc, @nbdec=9, @sortiedc=@ae39_aqtc_c out
/*---ae39_cvs---*/	if @status != 0 goto finano
/*---ae39_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae39_aprx, @sortiech=@ae39_aprx_c out
/*---ae39_cvs---*/	if @status != 0 goto finano
/*---ae39_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae39_asures, @sortiech=@ae39_asures_c out
/*---ae39_cvs---*/	if @status != 0 goto finano
/*---ae39_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae39_aderes, @sortiech=@ae39_aderes_c out
/*---ae39_cvs---*/	if @status != 0 goto finano
/*---ae39_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae39_aprxact, @sortiech=@ae39_aprxact_c out
/*---ae39_cvs---*/	if @status != 0 goto finano
/*---ae39_cvs---*/	select @ae39_ridval_c = convert(varchar(15),@ae39_ridval)
/*---ae40_cvs---*/	if @ae40_adtges != '19000101'
/*---ae40_cvs---*/	select @ae40_adtges_c=convert(char(10),@ae40_adtges,@stdt)
/*---ae40_cvs---*/	else select @ae40_adtges_c=null
/*---ae40_cvs---*/	select @ae40_anoged_c = convert(varchar(15),@ae40_anoged)
/*---ae40_cvs---*/	if @ae40_rdtvddc != '19000101'
/*---ae40_cvs---*/	select @ae40_rdtvddc_c=convert(char(10),@ae40_rdtvddc,@stdt)
/*---ae40_cvs---*/	else select @ae40_rdtvddc_c=null
/*---ae40_cvs---*/	if @ae40_rdtvdfc != '19000101'
/*---ae40_cvs---*/	select @ae40_rdtvdfc_c=convert(char(10),@ae40_rdtvdfc,@stdt)
/*---ae40_cvs---*/	else select @ae40_rdtvdfc_c=null
/*---ae40_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae40_aqtev, @nbdec=9, @sortiedc=@ae40_aqtev_c out
/*---ae40_cvs---*/	if @status != 0 goto finano
/*---ae40_cvs---*/	if @ae40_adtenc != '19000101'
/*---ae40_cvs---*/	select @ae40_adtenc_c=convert(char(10),@ae40_adtenc,@stdt)
/*---ae40_cvs---*/	else select @ae40_adtenc_c=null
/*---ae40_cvs---*/	if @ae40_adtdet != '19000101'
/*---ae40_cvs---*/	select @ae40_adtdet_c=convert(char(10),@ae40_adtdet,@stdt)
/*---ae40_cvs---*/	else select @ae40_adtdet_c=null
/*---ae40_cvs---*/	if @ae40_adtcta != '19000101'
/*---ae40_cvs---*/	select @ae40_adtcta_c=convert(char(10),@ae40_adtcta,@stdt)
/*---ae40_cvs---*/	else select @ae40_adtcta_c=null
/*---ae40_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae40_amtepnr, @sortiech=@ae40_amtepnr_c out
/*---ae40_cvs---*/	if @status != 0 goto finano
/*---ae40_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae40_amtepar, @sortiech=@ae40_amtepar_c out
/*---ae40_cvs---*/	if @status != 0 goto finano
/*---ae40_cvs---*/	select @ae40_ridval_c = convert(varchar(15),@ae40_ridval)
/*---ae40_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae40_rtxcoi, @sortiech=@ae40_rtxcoi_c out
/*---ae40_cvs---*/	if @status != 0 goto finano
/*---ae40_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae40_amtrpnr, @sortiech=@ae40_amtrpnr_c out
/*---ae40_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	if @ae41_adtsit != '19000101'
/*---ae41_cvs---*/	select @ae41_adtsit_c=convert(char(10),@ae41_adtsit,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtsit_c=null
/*---ae41_cvs---*/	if @ae41_rdtvddc != '19000101'
/*---ae41_cvs---*/	select @ae41_rdtvddc_c=convert(char(10),@ae41_rdtvddc,@stdt)
/*---ae41_cvs---*/	else select @ae41_rdtvddc_c=null
/*---ae41_cvs---*/	if @ae41_rdtvdfc != '19000101'
/*---ae41_cvs---*/	select @ae41_rdtvdfc_c=convert(char(10),@ae41_rdtvdfc,@stdt)
/*---ae41_cvs---*/	else select @ae41_rdtvdfc_c=null
/*---ae41_cvs---*/	select @ae41_ridval_c = convert(varchar(15),@ae41_ridval)
/*---ae41_cvs---*/	if @ae41_adtcal != '19000101'
/*---ae41_cvs---*/	select @ae41_adtcal_c=convert(char(10),@ae41_adtcal,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtcal_c=null
/*---ae41_cvs---*/	if @ae41_adtfex != '19000101'
/*---ae41_cvs---*/	select @ae41_adtfex_c=convert(char(10),@ae41_adtfex,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtfex_c=null
/*---ae41_cvs---*/	if @ae41_adtfap != '19000101'
/*---ae41_cvs---*/	select @ae41_adtfap_c=convert(char(10),@ae41_adtfap,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtfap_c=null
/*---ae41_cvs---*/	if @ae41_adtcour != '19000101'
/*---ae41_cvs---*/	select @ae41_adtcour_c=convert(char(10),@ae41_adtcour,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtcour_c=null
/*---ae41_cvs---*/	if @ae41_adtng != '19000101'
/*---ae41_cvs---*/	select @ae41_adtng_c=convert(char(10),@ae41_adtng,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtng_c=null
/*---ae41_cvs---*/	if @ae41_adtvlud != '19000101'
/*---ae41_cvs---*/	select @ae41_adtvlud_c=convert(char(10),@ae41_adtvlud,@stdt)
/*---ae41_cvs---*/	else select @ae41_adtvlud_c=null
/*---ae41_cvs---*/	select @ae41_riddevc_c = convert(varchar(15),@ae41_riddevc)
/*---ae41_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae41_aqtres, @nbdec=9, @sortiedc=@ae41_aqtres_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_aprres, @sortiech=@ae41_aprres_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_aprrun, @sortiech=@ae41_aprrun_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae41_amvlud, @sortiech=@ae41_amvlud_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amvltd, @sortiech=@ae41_amvltd_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae41_amvlu1, @sortiech=@ae41_amvlu1_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amvlt1, @sortiech=@ae41_amvlt1_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae41_amvluf, @sortiech=@ae41_amvluf_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amvltf, @sortiech=@ae41_amvltf_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amefis, @sortiech=@ae41_amefis_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amcour, @sortiech=@ae41_amcour_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amexer, @sortiech=@ae41_amexer_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_aprresc, @sortiech=@ae41_aprresc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_aprrunc, @sortiech=@ae41_aprrunc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae41_amvludc, @sortiech=@ae41_amvludc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amvltdc, @sortiech=@ae41_amvltdc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae41_amvlu1c, @sortiech=@ae41_amvlu1c_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amvlt1c, @sortiech=@ae41_amvlt1c_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae41_amvlufc, @sortiech=@ae41_amvlufc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amvltfc, @sortiech=@ae41_amvltfc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amefisc, @sortiech=@ae41_amefisc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amcourc, @sortiech=@ae41_amcourc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae41_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae41_amexerc, @sortiech=@ae41_amexerc_c out
/*---ae41_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	if @ae42_adtsit != '19000101'
/*---ae42_cvs---*/	select @ae42_adtsit_c=convert(char(10),@ae42_adtsit,@stdt)
/*---ae42_cvs---*/	else select @ae42_adtsit_c=null
/*---ae42_cvs---*/	if @ae42_adtng != '19000101'
/*---ae42_cvs---*/	select @ae42_adtng_c=convert(char(10),@ae42_adtng,@stdt)
/*---ae42_cvs---*/	else select @ae42_adtng_c=null
/*---ae42_cvs---*/	select @ae42_anong_c = convert(varchar(15),@ae42_anong)
/*---ae42_cvs---*/	if @ae42_rdtvddc != '19000101'
/*---ae42_cvs---*/	select @ae42_rdtvddc_c=convert(char(10),@ae42_rdtvddc,@stdt)
/*---ae42_cvs---*/	else select @ae42_rdtvddc_c=null
/*---ae42_cvs---*/	if @ae42_rdtvdfc != '19000101'
/*---ae42_cvs---*/	select @ae42_rdtvdfc_c=convert(char(10),@ae42_rdtvdfc,@stdt)
/*---ae42_cvs---*/	else select @ae42_rdtvdfc_c=null
/*---ae42_cvs---*/	select @ae42_ridval_c = convert(varchar(15),@ae42_ridval)
/*---ae42_cvs---*/	if @ae42_adtgvl != '19000101'
/*---ae42_cvs---*/	select @ae42_adtgvl_c=convert(char(10),@ae42_adtgvl,@stdt)
/*---ae42_cvs---*/	else select @ae42_adtgvl_c=null
/*---ae42_cvs---*/	if @ae42_adtfap != '19000101'
/*---ae42_cvs---*/	select @ae42_adtfap_c=convert(char(10),@ae42_adtfap,@stdt)
/*---ae42_cvs---*/	else select @ae42_adtfap_c=null
/*---ae42_cvs---*/	if @ae42_adtges != '19000101'
/*---ae42_cvs---*/	select @ae42_adtges_c=convert(char(10),@ae42_adtges,@stdt)
/*---ae42_cvs---*/	else select @ae42_adtges_c=null
/*---ae42_cvs---*/	select @ae42_anoges_c = convert(varchar(15),@ae42_anoges)
/*---ae42_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae42_aqtclc, @nbdec=9, @sortiedc=@ae42_aqtclc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvluc, @sortiech=@ae42_amvluc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvltc, @sortiech=@ae42_amvltc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae42_aqtouv, @nbdec=9, @sortiedc=@ae42_aqtouv_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvluv, @sortiech=@ae42_amvluv_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvltv, @sortiech=@ae42_amvltv_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae42_aqtexe, @nbdec=9, @sortiedc=@ae42_aqtexe_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvlue, @sortiech=@ae42_amvlue_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvlte, @sortiech=@ae42_amvlte_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_apvpot, @sortiech=@ae42_apvpot_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvpot, @sortiech=@ae42_amvpot_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_apvlec, @sortiech=@ae42_apvlec_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvlec, @sortiech=@ae42_amvlec_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvlucc, @sortiech=@ae42_amvlucc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvltcc, @sortiech=@ae42_amvltcc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvluvc, @sortiech=@ae42_amvluvc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvltvc, @sortiech=@ae42_amvltvc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvluec, @sortiech=@ae42_amvluec_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvltec, @sortiech=@ae42_amvltec_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_apvpotc, @sortiech=@ae42_apvpotc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvpotc, @sortiech=@ae42_amvpotc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_apvlecc, @sortiech=@ae42_apvlecc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae42_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae42_amvlecc, @sortiech=@ae42_amvlecc_c out
/*---ae42_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	if @ae45_adtsit != '19000101'
/*---ae45_cvs---*/	select @ae45_adtsit_c=convert(char(10),@ae45_adtsit,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtsit_c=null
/*---ae45_cvs---*/	if @ae45_adtng != '19000101'
/*---ae45_cvs---*/	select @ae45_adtng_c=convert(char(10),@ae45_adtng,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtng_c=null
/*---ae45_cvs---*/	select @ae45_anong_c = convert(varchar(15),@ae45_anong)
/*---ae45_cvs---*/	if @ae45_rdtvddc != '19000101'
/*---ae45_cvs---*/	select @ae45_rdtvddc_c=convert(char(10),@ae45_rdtvddc,@stdt)
/*---ae45_cvs---*/	else select @ae45_rdtvddc_c=null
/*---ae45_cvs---*/	if @ae45_rdtvdfc != '19000101'
/*---ae45_cvs---*/	select @ae45_rdtvdfc_c=convert(char(10),@ae45_rdtvdfc,@stdt)
/*---ae45_cvs---*/	else select @ae45_rdtvdfc_c=null
/*---ae45_cvs---*/	select @ae45_ridval_c = convert(varchar(15),@ae45_ridval)
/*---ae45_cvs---*/	if @ae45_adtcal != '19000101'
/*---ae45_cvs---*/	select @ae45_adtcal_c=convert(char(10),@ae45_adtcal,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtcal_c=null
/*---ae45_cvs---*/	if @ae45_adtfex != '19000101'
/*---ae45_cvs---*/	select @ae45_adtfex_c=convert(char(10),@ae45_adtfex,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtfex_c=null
/*---ae45_cvs---*/	if @ae45_adtfap != '19000101'
/*---ae45_cvs---*/	select @ae45_adtfap_c=convert(char(10),@ae45_adtfap,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtfap_c=null
/*---ae45_cvs---*/	if @ae45_adtcour != '19000101'
/*---ae45_cvs---*/	select @ae45_adtcour_c=convert(char(10),@ae45_adtcour,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtcour_c=null
/*---ae45_cvs---*/	if @ae45_adtvlud != '19000101'
/*---ae45_cvs---*/	select @ae45_adtvlud_c=convert(char(10),@ae45_adtvlud,@stdt)
/*---ae45_cvs---*/	else select @ae45_adtvlud_c=null
/*---ae45_cvs---*/	select @ae45_riddevc_c = convert(varchar(15),@ae45_riddevc)
/*---ae45_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae45_aqtres, @nbdec=9, @sortiedc=@ae45_aqtres_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_aprres, @sortiech=@ae45_aprres_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_aprrun, @sortiech=@ae45_aprrun_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae45_amvlud, @sortiech=@ae45_amvlud_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amvltd, @sortiech=@ae45_amvltd_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae45_amvlu1, @sortiech=@ae45_amvlu1_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amvlt1, @sortiech=@ae45_amvlt1_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae45_amvluf, @sortiech=@ae45_amvluf_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amvltf, @sortiech=@ae45_amvltf_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amefis, @sortiech=@ae45_amefis_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amcour, @sortiech=@ae45_amcour_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amexer, @sortiech=@ae45_amexer_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_aprresc, @sortiech=@ae45_aprresc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_aprrunc, @sortiech=@ae45_aprrunc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae45_amvludc, @sortiech=@ae45_amvludc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amvltdc, @sortiech=@ae45_amvltdc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae45_amvlu1c, @sortiech=@ae45_amvlu1c_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amvlt1c, @sortiech=@ae45_amvlt1c_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae45_amvlufc, @sortiech=@ae45_amvlufc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amvltfc, @sortiech=@ae45_amvltfc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amefisc, @sortiech=@ae45_amefisc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amcourc, @sortiech=@ae45_amcourc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae45_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae45_amexerc, @sortiech=@ae45_amexerc_c out
/*---ae45_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	if @ae46_adtsit != '19000101'
/*---ae46_cvs---*/	select @ae46_adtsit_c=convert(char(10),@ae46_adtsit,@stdt)
/*---ae46_cvs---*/	else select @ae46_adtsit_c=null
/*---ae46_cvs---*/	if @ae46_rdtvddc != '19000101'
/*---ae46_cvs---*/	select @ae46_rdtvddc_c=convert(char(10),@ae46_rdtvddc,@stdt)
/*---ae46_cvs---*/	else select @ae46_rdtvddc_c=null
/*---ae46_cvs---*/	if @ae46_rdtvdfc != '19000101'
/*---ae46_cvs---*/	select @ae46_rdtvdfc_c=convert(char(10),@ae46_rdtvdfc,@stdt)
/*---ae46_cvs---*/	else select @ae46_rdtvdfc_c=null
/*---ae46_cvs---*/	select @ae46_ridval_c = convert(varchar(15),@ae46_ridval)
/*---ae46_cvs---*/	if @ae46_adtgvl != '19000101'
/*---ae46_cvs---*/	select @ae46_adtgvl_c=convert(char(10),@ae46_adtgvl,@stdt)
/*---ae46_cvs---*/	else select @ae46_adtgvl_c=null
/*---ae46_cvs---*/	if @ae46_adtfap != '19000101'
/*---ae46_cvs---*/	select @ae46_adtfap_c=convert(char(10),@ae46_adtfap,@stdt)
/*---ae46_cvs---*/	else select @ae46_adtfap_c=null
/*---ae46_cvs---*/	if @ae46_adtges != '19000101'
/*---ae46_cvs---*/	select @ae46_adtges_c=convert(char(10),@ae46_adtges,@stdt)
/*---ae46_cvs---*/	else select @ae46_adtges_c=null
/*---ae46_cvs---*/	select @ae46_anoges_c = convert(varchar(15),@ae46_anoges)
/*---ae46_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae46_aqtclc, @nbdec=9, @sortiedc=@ae46_aqtclc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvluc, @sortiech=@ae46_amvluc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvltc, @sortiech=@ae46_amvltc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae46_aqtouv, @nbdec=9, @sortiedc=@ae46_aqtouv_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvluv, @sortiech=@ae46_amvluv_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvltv, @sortiech=@ae46_amvltv_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae46_aqtexe, @nbdec=9, @sortiedc=@ae46_aqtexe_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvlue, @sortiech=@ae46_amvlue_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvlte, @sortiech=@ae46_amvlte_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_apvpot, @sortiech=@ae46_apvpot_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvpot, @sortiech=@ae46_amvpot_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_apvlec, @sortiech=@ae46_apvlec_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvlec, @sortiech=@ae46_amvlec_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvlucc, @sortiech=@ae46_amvlucc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvltcc, @sortiech=@ae46_amvltcc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvluvc, @sortiech=@ae46_amvluvc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvltvc, @sortiech=@ae46_amvltvc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvluec, @sortiech=@ae46_amvluec_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvltec, @sortiech=@ae46_amvltec_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_apvpotc, @sortiech=@ae46_apvpotc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvpotc, @sortiech=@ae46_amvpotc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_apvlecc, @sortiech=@ae46_apvlecc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae46_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae46_amvlecc, @sortiech=@ae46_amvlecc_c out
/*---ae46_cvs---*/	if @status != 0 goto finano
/*---ae50_cvs---*/	if @ae50_adtvalz != '19000101'
/*---ae50_cvs---*/	select @ae50_adtvalz_c=convert(char(10),@ae50_adtvalz,@stdt)
/*---ae50_cvs---*/	else select @ae50_adtvalz_c=null
/*---ae50_cvs---*/	if @ae50_adtges != '19000101'
/*---ae50_cvs---*/	select @ae50_adtges_c=convert(char(10),@ae50_adtges,@stdt)
/*---ae50_cvs---*/	else select @ae50_adtges_c=null
/*---ae50_cvs---*/	select @ae50_anoges_c = convert(varchar(15),@ae50_anoges)
/*---ae50_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae50_amtftd, @sortiech=@ae50_amtftd_c out
/*---ae50_cvs---*/	if @status != 0 goto finano
/*---ae50_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae50_amtftr, @sortiech=@ae50_amtftr_c out
/*---ae50_cvs---*/	if @status != 0 goto finano
/*---ae50_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae50_amtfto, @sortiech=@ae50_amtfto_c out
/*---ae50_cvs---*/	if @status != 0 goto finano
/*---ae50_cvs---*/	if @ae50_adtng != '19000101'
/*---ae50_cvs---*/	select @ae50_adtng_c=convert(char(10),@ae50_adtng,@stdt)
/*---ae50_cvs---*/	else select @ae50_adtng_c=null
/*---ae50_cvs---*/	if @ae50_adtgesl != '19000101'
/*---ae50_cvs---*/	select @ae50_adtgesl_c=convert(char(10),@ae50_adtgesl,@stdt)
/*---ae50_cvs---*/	else select @ae50_adtgesl_c=null
/*---ae50_cvs---*/	select @ae50_anogesl_c = convert(varchar(15),@ae50_anogesl)
/*---ae50_cvs---*/	if @ae50_adtliq != '19000101'
/*---ae50_cvs---*/	select @ae50_adtliq_c=convert(char(10),@ae50_adtliq,@stdt)
/*---ae50_cvs---*/	else select @ae50_adtliq_c=null
/*---ae50_cvs---*/	if @ae50_adtcta != '19000101'
/*---ae50_cvs---*/	select @ae50_adtcta_c=convert(char(10),@ae50_adtcta,@stdt)
/*---ae50_cvs---*/	else select @ae50_adtcta_c=null
/*---ae50_cvs---*/	if @ae50_rdtvddc != '19000101'
/*---ae50_cvs---*/	select @ae50_rdtvddc_c=convert(char(10),@ae50_rdtvddc,@stdt)
/*---ae50_cvs---*/	else select @ae50_rdtvddc_c=null
/*---ae50_cvs---*/	if @ae50_rdtvdfc != '19000101'
/*---ae50_cvs---*/	select @ae50_rdtvdfc_c=convert(char(10),@ae50_rdtvdfc,@stdt)
/*---ae50_cvs---*/	else select @ae50_rdtvdfc_c=null
/*---ae50_cvs---*/	select @ae50_ridval_c = convert(varchar(15),@ae50_ridval)
/*---ae51_cvs---*/	if @ae51_adtsit != '19000101'
/*---ae51_cvs---*/	select @ae51_adtsit_c=convert(char(10),@ae51_adtsit,@stdt)
/*---ae51_cvs---*/	else select @ae51_adtsit_c=null
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtcftd, @sortiech=@ae51_amtcftd_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtcftr, @sortiech=@ae51_amtcftr_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtpvcr, @sortiech=@ae51_amtpvcr_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtmvcr, @sortiech=@ae51_amtmvcr_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtsr, @sortiech=@ae51_amtsr_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae51_atxcotr, @sortiech=@ae51_atxcotr_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	if @ae51_adttxc != '19000101'
/*---ae51_cvs---*/	select @ae51_adttxc_c=convert(char(10),@ae51_adttxc,@stdt)
/*---ae51_cvs---*/	else select @ae51_adttxc_c=null
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtpvcp, @sortiech=@ae51_amtpvcp_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae51_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae51_amtmvcp, @sortiech=@ae51_amtmvcp_c out
/*---ae51_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	if @ae52_adtsit != '19000101'
/*---ae52_cvs---*/	select @ae52_adtsit_c=convert(char(10),@ae52_adtsit,@stdt)
/*---ae52_cvs---*/	else select @ae52_adtsit_c=null
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtcftd, @sortiech=@ae52_amtcftd_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtcftr, @sortiech=@ae52_amtcftr_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtcfto, @sortiech=@ae52_amtcfto_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdnra, @sortiech=@ae52_amtdnra_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdnrv, @sortiech=@ae52_amtdnrv_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdfra, @sortiech=@ae52_amtdfra_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdenf, @sortiech=@ae52_amtdenf_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdsnf, @sortiech=@ae52_amtdsnf_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdfie, @sortiech=@ae52_amtdfie_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdcae, @sortiech=@ae52_amtdcae_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtdcas, @sortiech=@ae52_amtdcas_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrnra, @sortiech=@ae52_amtrnra_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrnrv, @sortiech=@ae52_amtrnrv_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrfra, @sortiech=@ae52_amtrfra_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrenf, @sortiech=@ae52_amtrenf_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrsnf, @sortiech=@ae52_amtrsnf_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrfie, @sortiech=@ae52_amtrfie_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrcae, @sortiech=@ae52_amtrcae_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtrcas, @sortiech=@ae52_amtrcas_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtonra, @sortiech=@ae52_amtonra_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtonrv, @sortiech=@ae52_amtonrv_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtofra, @sortiech=@ae52_amtofra_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtoenf, @sortiech=@ae52_amtoenf_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtosnf, @sortiech=@ae52_amtosnf_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtofie, @sortiech=@ae52_amtofie_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtocae, @sortiech=@ae52_amtocae_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae52_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae52_amtocas, @sortiech=@ae52_amtocas_c out
/*---ae52_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	select @ae55_acetrp = acetrp 
/*---ae55_cvs---*/	from ADMIN..atrpm
/*---ae55_cvs---*/	where aidtrpm = @xidclg + @ae55_aidtrp
/*---ae55_cvs---*/	if @ae55_adtsit != '19000101'
/*---ae55_cvs---*/	select @ae55_adtsit_c=convert(char(10),@ae55_adtsit,@stdt)
/*---ae55_cvs---*/	else select @ae55_adtsit_c=null
/*---ae55_cvs---*/	if @ae55_rdtvddc != '19000101'
/*---ae55_cvs---*/	select @ae55_rdtvddc_c=convert(char(10),@ae55_rdtvddc,@stdt)
/*---ae55_cvs---*/	else select @ae55_rdtvddc_c=null
/*---ae55_cvs---*/	if @ae55_rdtvdfc != '19000101'
/*---ae55_cvs---*/	select @ae55_rdtvdfc_c=convert(char(10),@ae55_rdtvdfc,@stdt)
/*---ae55_cvs---*/	else select @ae55_rdtvdfc_c=null
/*---ae55_cvs---*/	select @ae55_aceoco = aceoco 
/*---ae55_cvs---*/	from ADMIN..aocom
/*---ae55_cvs---*/	where aidocom = @xidclg + @ae55_aidoco
/*---ae55_cvs---*/	select @ae55_ridtcu_c = convert(varchar(15),@ae55_ridtcu)
/*---ae55_cvs---*/	select @ae55_ace01sd = xce01
/*---ae55_cvs---*/	from UTILS..x01m
/*---ae55_cvs---*/	where xid01m = @xidclg + @ae55_aid01sd
/*---ae55_cvs---*/	select @ae55_ace01pm = xce01
/*---ae55_cvs---*/	from UTILS..x01m
/*---ae55_cvs---*/	where xid01m = @xidclg + @ae55_aid01pm
/*---ae55_cvs---*/	select @ae55_ace01li = xce01
/*---ae55_cvs---*/	from UTILS..x01m
/*---ae55_cvs---*/	where xid01m = @xidclg + @ae55_aid01li
/*---ae55_cvs---*/	if @ae55_adtcl1 != '19000101'
/*---ae55_cvs---*/	select @ae55_adtcl1_c=convert(char(10),@ae55_adtcl1,@stdt)
/*---ae55_cvs---*/	else select @ae55_adtcl1_c=null
/*---ae55_cvs---*/	if @ae55_xdtcreo != '19000101'
/*---ae55_cvs---*/	select @ae55_xdtcreo_c=convert(char(10),@ae55_xdtcreo,@stdt)
/*---ae55_cvs---*/	else select @ae55_xdtcreo_c=null
/*---ae55_cvs---*/	if @ae55_xdtmajo != '19000101'
/*---ae55_cvs---*/	select @ae55_xdtmajo_c=convert(char(10),@ae55_xdtmajo,@stdt)
/*---ae55_cvs---*/	else select @ae55_xdtmajo_c=null
/*---ae55_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae55_aqtcaa, @nbdec=9, @sortiedc=@ae55_aqtcaa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae55_aqtcva, @nbdec=9, @sortiedc=@ae55_aqtcva_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxaa, @sortiech=@ae55_aprxaa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxva, @sortiech=@ae55_aprxva_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apvcca, @sortiech=@ae55_apvcca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amvcca, @sortiech=@ae55_amvcca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apvcla, @sortiech=@ae55_apvcla_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amvcla, @sortiech=@ae55_amvcla_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_asuca, @sortiech=@ae55_asuca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adeca, @sortiech=@ae55_adeca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_asucpra, @sortiech=@ae55_asucpra_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adecpra, @sortiech=@ae55_adecpra_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_arcprea, @sortiech=@ae55_arcprea_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_arcdota, @sortiech=@ae55_arcdota_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprefc1, @sortiech=@ae55_aprefc1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprefc2, @sortiech=@ae55_aprefc2_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprefc3, @sortiech=@ae55_aprefc3_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprefc4, @sortiech=@ae55_aprefc4_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprefc5, @sortiech=@ae55_aprefc5_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprsfc1, @sortiech=@ae55_aprsfc1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprsfc2, @sortiech=@ae55_aprsfc2_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprsfc3, @sortiech=@ae55_aprsfc3_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprsfc4, @sortiech=@ae55_aprsfc4_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnefc1, @sortiech=@ae55_amnefc1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnefc2, @sortiech=@ae55_amnefc2_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnefc3, @sortiech=@ae55_amnefc3_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnefc4, @sortiech=@ae55_amnefc4_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnefct, @sortiech=@ae55_amnefct_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnsfc1, @sortiech=@ae55_amnsfc1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnsfc2, @sortiech=@ae55_amnsfc2_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnsfc3, @sortiech=@ae55_amnsfc3_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnsfc4, @sortiech=@ae55_amnsfc4_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amnsfct, @sortiech=@ae55_amnsfct_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtslc, @sortiech=@ae55_amtslc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtcec, @sortiech=@ae55_amtcec_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtcsc, @sortiech=@ae55_amtcsc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afroc, @sortiech=@ae55_afroc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afrlc, @sortiech=@ae55_afrlc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afric, @sortiech=@ae55_afric_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afrtc, @sortiech=@ae55_afrtc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtsc, @sortiech=@ae55_amtsc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afrfc, @sortiech=@ae55_afrfc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afreoc, @sortiech=@ae55_afreoc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_afrsoc, @sortiech=@ae55_afrsoc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rmtcouv, @sortiech=@ae55_rmtcouv_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	if @ae55_rdtorov != '19000101'
/*---ae55_cvs---*/	select @ae55_rdtorov_c=convert(char(10),@ae55_rdtorov,@stdt)
/*---ae55_cvs---*/	else select @ae55_rdtorov_c=null
/*---ae55_cvs---*/	select @ae55_ridmexv_c = convert(varchar(15),@ae55_ridmexv)
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_acpvb, @sortiech=@ae55_acpvb_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_acpvbu, @sortiech=@ae55_acpvbu_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_acpvbu1, @sortiech=@ae55_acpvbu1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_acpvbu2, @sortiech=@ae55_acpvbu2_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rmtcodn, @sortiech=@ae55_rmtcodn_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	if @ae55_rdtcodn != '19000101'
/*---ae55_cvs---*/	select @ae55_rdtcodn_c=convert(char(10),@ae55_rdtcodn,@stdt)
/*---ae55_cvs---*/	else select @ae55_rdtcodn_c=null
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_asures, @sortiech=@ae55_asures_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aderes, @sortiech=@ae55_aderes_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_asures1, @sortiech=@ae55_asures1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aderes1, @sortiech=@ae55_aderes1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adfi, @sortiech=@ae55_adfi_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adfin, @sortiech=@ae55_adfin_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adfi1, @sortiech=@ae55_adfi1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adfin1, @sortiech=@ae55_adfin1_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxact, @sortiech=@ae55_aprxact_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtvb, @sortiech=@ae55_amtvb_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprx, @sortiech=@ae55_aprx_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae55_aqtc, @nbdec=9, @sortiedc=@ae55_aqtc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	select @ae55_azccqt_c = convert(varchar(15),@ae55_azccqt)
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtinc, @sortiech=@ae55_amtinc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtde, @sortiech=@ae55_amtde_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apmpact, @sortiech=@ae55_apmpact_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amteint, @sortiech=@ae55_amteint_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtdint, @sortiech=@ae55_amtdint_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtiend, @sortiech=@ae55_amtiend_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtciaf, @sortiech=@ae55_amtciaf_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtic, @sortiech=@ae55_amtic_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	select @ae55_bce01rc = xce01
/*---ae55_cvs---*/	from UTILS..x01m
/*---ae55_cvs---*/	where xid01m = @xidclg + @ae55_bid01rc
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtrevp, @sortiech=@ae55_amtrevp_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtindp, @sortiech=@ae55_amtindp_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_anbpart, @sortiech=@ae55_anbpart_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	select @ae55_ridval_c = convert(varchar(15),@ae55_ridval)
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apvccoa, @sortiech=@ae55_apvccoa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apvcloa, @sortiech=@ae55_apvcloa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amvccoa, @sortiech=@ae55_amvccoa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amvcloa, @sortiech=@ae55_amvcloa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apvccsa, @sortiech=@ae55_apvccsa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apvclsa, @sortiech=@ae55_apvclsa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amvccsa, @sortiech=@ae55_amvccsa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amvclsa, @sortiech=@ae55_amvclsa_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apexvca, @sortiech=@ae55_apexvca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apexvla, @sortiech=@ae55_apexvla_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_anexvca, @sortiech=@ae55_anexvca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_anexvla, @sortiech=@ae55_anexvla_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apexaca, @sortiech=@ae55_apexaca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_apexala, @sortiech=@ae55_apexala_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_anexaca, @sortiech=@ae55_anexaca_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_anexala, @sortiech=@ae55_anexala_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtvbto, @sortiech=@ae55_amtvbto_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxto, @sortiech=@ae55_aprxto_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtdeto, @sortiech=@ae55_amtdeto_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtchgo, @sortiech=@ae55_amtchgo_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtvbts, @sortiech=@ae55_amtvbts_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtdets, @sortiech=@ae55_amtdets_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxts, @sortiech=@ae55_aprxts_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtchgs, @sortiech=@ae55_amtchgs_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rmtcodp, @sortiech=@ae55_rmtcodp_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	if @ae55_rdtcodp != '19000101'
/*---ae55_cvs---*/	select @ae55_rdtcodp_c=convert(char(10),@ae55_rdtcodp,@stdt)
/*---ae55_cvs---*/	else select @ae55_rdtcodp_c=null
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtvbtv, @sortiech=@ae55_amtvbtv_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtdetv, @sortiech=@ae55_amtdetv_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxtv, @sortiech=@ae55_aprxtv_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtchgv, @sortiech=@ae55_amtchgv_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtvbta, @sortiech=@ae55_amtvbta_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtdeta, @sortiech=@ae55_amtdeta_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_aprxta, @sortiech=@ae55_aprxta_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtchga, @sortiech=@ae55_amtchga_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rtxsstp, @sortiech=@ae55_rtxsstp_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rdudstp, @sortiech=@ae55_rdudstp_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	if @ae55_rdtcoi != '19000101'
/*---ae55_cvs---*/	select @ae55_rdtcoi_c=convert(char(10),@ae55_rdtcoi,@stdt)
/*---ae55_cvs---*/	else select @ae55_rdtcoi_c=null
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rtxcoi, @sortiech=@ae55_rtxcoi_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_amtprio, @sortiech=@ae55_amtprio_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_atxsbm, @sortiech=@ae55_atxsbm_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_atxirc, @sortiech=@ae55_atxirc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	if @ae55_adteff != '19000101'
/*---ae55_cvs---*/	select @ae55_adteff_c=convert(char(10),@ae55_adteff,@stdt)
/*---ae55_cvs---*/	else select @ae55_adteff_c=null
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_arcpria, @sortiech=@ae55_arcpria_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_arcdoia, @sortiech=@ae55_arcdoia_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae55_ecarqte, @nbdec=9, @sortiedc=@ae55_ecarqte_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_ecarprx, @sortiech=@ae55_ecarprx_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae55_rtxastp, @sortiech=@ae55_rtxastp_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adfic, @sortiech=@ae55_adfic_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae55_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae55_adfinc, @sortiech=@ae55_adfinc_c out
/*---ae55_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	select @ae56_acetrp = acetrp 
/*---ae56_cvs---*/	from ADMIN..atrpm
/*---ae56_cvs---*/	where aidtrpm = @xidclg + @ae56_aidtrp
/*---ae56_cvs---*/	if @ae56_adtsit != '19000101'
/*---ae56_cvs---*/	select @ae56_adtsit_c=convert(char(10),@ae56_adtsit,@stdt)
/*---ae56_cvs---*/	else select @ae56_adtsit_c=null
/*---ae56_cvs---*/	if @ae56_rdtvddc != '19000101'
/*---ae56_cvs---*/	select @ae56_rdtvddc_c=convert(char(10),@ae56_rdtvddc,@stdt)
/*---ae56_cvs---*/	else select @ae56_rdtvddc_c=null
/*---ae56_cvs---*/	if @ae56_rdtvdfc != '19000101'
/*---ae56_cvs---*/	select @ae56_rdtvdfc_c=convert(char(10),@ae56_rdtvdfc,@stdt)
/*---ae56_cvs---*/	else select @ae56_rdtvdfc_c=null
/*---ae56_cvs---*/	select @ae56_azdurct_c = convert(varchar(15),@ae56_azdurct)
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprajc1, @sortiech=@ae56_aprajc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprajc2, @sortiech=@ae56_aprajc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprajc3, @sortiech=@ae56_aprajc3_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprajc4, @sortiech=@ae56_aprajc4_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprapc1, @sortiech=@ae56_aprapc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprapc2, @sortiech=@ae56_aprapc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprapc3, @sortiech=@ae56_aprapc3_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtcaec, @sortiech=@ae56_amtcaec_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtcasc, @sortiech=@ae56_amtcasc_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_apvlc1, @sortiech=@ae56_apvlc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_apvlc2, @sortiech=@ae56_apvlc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amvlc1, @sortiech=@ae56_amvlc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amvlc2, @sortiech=@ae56_amvlc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_apvcc1, @sortiech=@ae56_apvcc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_apvcc2, @sortiech=@ae56_apvcc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amvcc1, @sortiech=@ae56_amvcc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amvcc2, @sortiech=@ae56_amvcc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_asuc1, @sortiech=@ae56_asuc1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_asuc2, @sortiech=@ae56_asuc2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_asuc3, @sortiech=@ae56_asuc3_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_adec1, @sortiech=@ae56_adec1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_adec2, @sortiech=@ae56_adec2_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_adec3, @sortiech=@ae56_adec3_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_arcpc, @sortiech=@ae56_arcpc_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_arcdc, @sortiech=@ae56_arcdc_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amnefc6, @sortiech=@ae56_amnefc6_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amnefc7, @sortiech=@ae56_amnefc7_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amnsfc7, @sortiech=@ae56_amnsfc7_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprefc7, @sortiech=@ae56_aprefc7_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprsfc7, @sortiech=@ae56_aprsfc7_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprefcd, @sortiech=@ae56_aprefcd_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprsfcd, @sortiech=@ae56_aprsfcd_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprefct, @sortiech=@ae56_aprefct_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprsfct, @sortiech=@ae56_aprsfct_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprepc, @sortiech=@ae56_aprepc_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprspc, @sortiech=@ae56_aprspc_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtjint, @sortiech=@ae56_amtjint_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_asuresp, @sortiech=@ae56_asuresp_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aderesp, @sortiech=@ae56_aderesp_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_acpvbp, @sortiech=@ae56_acpvbp_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtincp, @sortiech=@ae56_amtincp_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_asuresf, @sortiech=@ae56_asuresf_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aderesf, @sortiech=@ae56_aderesf_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_acpvbf, @sortiech=@ae56_acpvbf_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtincf, @sortiech=@ae56_amtincf_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	select @ae56_bce01rc = xce01
/*---ae56_cvs---*/	from UTILS..x01m
/*---ae56_cvs---*/	where xid01m = @xidclg + @ae56_bid01rc
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtinec, @sortiech=@ae56_amtinec_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_aprxs, @sortiech=@ae56_aprxs_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtrevp, @sortiech=@ae56_amtrevp_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtindp, @sortiech=@ae56_amtindp_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_acpvb, @sortiech=@ae56_acpvb_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_acpvbp1, @sortiech=@ae56_acpvbp1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	select @ae56_ridval_c = convert(varchar(15),@ae56_ridval)
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtpsn, @sortiech=@ae56_amtpsn_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtprn, @sortiech=@ae56_amtprn_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	select @ae56_ridmexs_c = convert(varchar(15),@ae56_ridmexs)
/*---ae56_cvs---*/	select @ae56_ridtcus_c = convert(varchar(15),@ae56_ridtcus)
/*---ae56_cvs---*/	if @ae56_rdtoros != '19000101'
/*---ae56_cvs---*/	select @ae56_rdtoros_c=convert(char(10),@ae56_rdtoros,@stdt)
/*---ae56_cvs---*/	else select @ae56_rdtoros_c=null
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtavta, @sortiech=@ae56_amtavta_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvipa, @sortiech=@ae56_amtvipa_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvina, @sortiech=@ae56_amtvina_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtifta, @sortiech=@ae56_amtifta_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtavtv, @sortiech=@ae56_amtavtv_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvipv, @sortiech=@ae56_amtvipv_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvinv, @sortiech=@ae56_amtvinv_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtiftv, @sortiech=@ae56_amtiftv_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtava1, @sortiech=@ae56_amtava1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvpa1, @sortiech=@ae56_amtvpa1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvna1, @sortiech=@ae56_amtvna1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtifa1, @sortiech=@ae56_amtifa1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtavv1, @sortiech=@ae56_amtavv1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvpv1, @sortiech=@ae56_amtvpv1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtvnv1, @sortiech=@ae56_amtvnv1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_amtifv1, @sortiech=@ae56_amtifv1_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_adfic, @sortiech=@ae56_adfic_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae56_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae56_adfinc, @sortiech=@ae56_adfinc_c out
/*---ae56_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	if @ae60_adtpo != '19000101'
/*---ae60_cvs---*/	select @ae60_adtpo_c=convert(char(10),@ae60_adtpo,@stdt)
/*---ae60_cvs---*/	else select @ae60_adtpo_c=null
/*---ae60_cvs---*/	if @ae60_adtges != '19000101'
/*---ae60_cvs---*/	select @ae60_adtges_c=convert(char(10),@ae60_adtges,@stdt)
/*---ae60_cvs---*/	else select @ae60_adtges_c=null
/*---ae60_cvs---*/	select @ae60_anoges_c = convert(varchar(15),@ae60_anoges)
/*---ae60_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ae60_aqtc, @nbdec=9, @sortiedc=@ae60_aqtc_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae60_rmtcouv, @sortiech=@ae60_rmtcouv_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	select @ae60_ridmex_c = convert(varchar(15),@ae60_ridmex)
/*---ae60_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae60_atxcotr, @sortiech=@ae60_atxcotr_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae60_amtpo, @sortiech=@ae60_amtpo_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae60_aprx, @sortiech=@ae60_aprx_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae60_amtvb, @sortiech=@ae60_amtvb_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	select @ae60_acecma = acecma 
/*---ae60_cvs---*/	from ADMIN..acmam
/*---ae60_cvs---*/	where aidcmam = @xidclg + @ae60_aidcma
/*---ae60_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae60_amtpsn, @sortiech=@ae60_amtpsn_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae60_amtprn, @sortiech=@ae60_amtprn_c out
/*---ae60_cvs---*/	if @status != 0 goto finano
/*---ae60_cvs---*/	if @ae60_rdtvddc != '19000101'
/*---ae60_cvs---*/	select @ae60_rdtvddc_c=convert(char(10),@ae60_rdtvddc,@stdt)
/*---ae60_cvs---*/	else select @ae60_rdtvddc_c=null
/*---ae60_cvs---*/	if @ae60_rdtvdfc != '19000101'
/*---ae60_cvs---*/	select @ae60_rdtvdfc_c=convert(char(10),@ae60_rdtvdfc,@stdt)
/*---ae60_cvs---*/	else select @ae60_rdtvdfc_c=null
/*---ae60_cvs---*/	select @ae60_ridval_c = convert(varchar(15),@ae60_ridval)
/*---ae61_cvs---*/	if @ae61_adtamo != '19000101'
/*---ae61_cvs---*/	select @ae61_adtamo_c=convert(char(10),@ae61_adtamo,@stdt)
/*---ae61_cvs---*/	else select @ae61_adtamo_c=null
/*---ae61_cvs---*/	if @ae61_adtges != '19000101'
/*---ae61_cvs---*/	select @ae61_adtges_c=convert(char(10),@ae61_adtges,@stdt)
/*---ae61_cvs---*/	else select @ae61_adtges_c=null
/*---ae61_cvs---*/	select @ae61_anoges_c = convert(varchar(15),@ae61_anoges)
/*---ae61_cvs---*/	if @ae61_rdtjou != '19000101'
/*---ae61_cvs---*/	select @ae61_rdtjou_c=convert(char(10),@ae61_rdtjou,@stdt)
/*---ae61_cvs---*/	else select @ae61_rdtjou_c=null
/*---ae61_cvs---*/	if @ae61_rdtter != '19000101'
/*---ae61_cvs---*/	select @ae61_rdtter_c=convert(char(10),@ae61_rdtter,@stdt)
/*---ae61_cvs---*/	else select @ae61_rdtter_c=null
/*---ae61_cvs---*/	if @ae61_rdtech != '19000101'
/*---ae61_cvs---*/	select @ae61_rdtech_c=convert(char(10),@ae61_rdtech,@stdt)
/*---ae61_cvs---*/	else select @ae61_rdtech_c=null
/*---ae61_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae61_rtxnom, @sortiech=@ae61_rtxnom_c out
/*---ae61_cvs---*/	if @status != 0 goto finano
/*---ae61_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae61_amtamor, @sortiech=@ae61_amtamor_c out
/*---ae61_cvs---*/	if @status != 0 goto finano
/*---ae61_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae61_aprx, @sortiech=@ae61_aprx_c out
/*---ae61_cvs---*/	if @status != 0 goto finano
/*---ae61_cvs---*/	select @ae61_acecma = acecma 
/*---ae61_cvs---*/	from ADMIN..acmam
/*---ae61_cvs---*/	where aidcmam = @xidclg + @ae61_aidcma
/*---ae61_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae61_amtamr, @sortiech=@ae61_amtamr_c out
/*---ae61_cvs---*/	if @status != 0 goto finano
/*---ae61_cvs---*/	if @ae61_rdtvddc != '19000101'
/*---ae61_cvs---*/	select @ae61_rdtvddc_c=convert(char(10),@ae61_rdtvddc,@stdt)
/*---ae61_cvs---*/	else select @ae61_rdtvddc_c=null
/*---ae61_cvs---*/	if @ae61_rdtvdfc != '19000101'
/*---ae61_cvs---*/	select @ae61_rdtvdfc_c=convert(char(10),@ae61_rdtvdfc,@stdt)
/*---ae61_cvs---*/	else select @ae61_rdtvdfc_c=null
/*---ae61_cvs---*/	select @ae61_ridval_c = convert(varchar(15),@ae61_ridval)
/*---ae61_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae61_bcoefdg, @nbdec=16, @sortiedc=@ae61_bcoefdg_c out
/*---ae61_cvs---*/	if @status != 0 goto finano
/*---ae61_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae61_amtbsc, @sortiech=@ae61_amtbsc_c out
/*---ae61_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	if @ae65_adtng != '19000101'
/*---ae65_cvs---*/	select @ae65_adtng_c=convert(char(10),@ae65_adtng,@stdt)
/*---ae65_cvs---*/	else select @ae65_adtng_c=null
/*---ae65_cvs---*/	if @ae65_adtges != '19000101'
/*---ae65_cvs---*/	select @ae65_adtges_c=convert(char(10),@ae65_adtges,@stdt)
/*---ae65_cvs---*/	else select @ae65_adtges_c=null
/*---ae65_cvs---*/	select @ae65_anoges_c = convert(varchar(15),@ae65_anoges)
/*---ae65_cvs---*/	if @ae65_adtcta != '19000101'
/*---ae65_cvs---*/	select @ae65_adtcta_c=convert(char(10),@ae65_adtcta,@stdt)
/*---ae65_cvs---*/	else select @ae65_adtcta_c=null
/*---ae65_cvs---*/	if @ae65_adtval != '19000101'
/*---ae65_cvs---*/	select @ae65_adtval_c=convert(char(10),@ae65_adtval,@stdt)
/*---ae65_cvs---*/	else select @ae65_adtval_c=null
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtregr, @sortiech=@ae65_amtregr_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtregc, @sortiech=@ae65_amtregc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtrego, @sortiech=@ae65_amtrego_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtnrr, @sortiech=@ae65_amtnrr_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtnrc, @sortiech=@ae65_amtnrc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtnro, @sortiech=@ae65_amtnro_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtchar, @sortiech=@ae65_amtchar_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtchac, @sortiech=@ae65_amtchac_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtchao, @sortiech=@ae65_amtchao_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtpror, @sortiech=@ae65_amtpror_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtproc, @sortiech=@ae65_amtproc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtproo, @sortiech=@ae65_amtproo_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtpvr, @sortiech=@ae65_amtpvr_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtpvc, @sortiech=@ae65_amtpvc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtpvo, @sortiech=@ae65_amtpvo_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtmvr, @sortiech=@ae65_amtmvr_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtmvc, @sortiech=@ae65_amtmvc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtmvo, @sortiech=@ae65_amtmvo_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtchcr, @sortiech=@ae65_amtchcr_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtchcc, @sortiech=@ae65_amtchcc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtchco, @sortiech=@ae65_amtchco_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtprcr, @sortiech=@ae65_amtprcr_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtprcc, @sortiech=@ae65_amtprcc_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtprco, @sortiech=@ae65_amtprco_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtar, @sortiech=@ae65_amtar_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtac, @sortiech=@ae65_amtac_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae65_amtao, @sortiech=@ae65_amtao_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae65_atxdev1, @sortiech=@ae65_atxdev1_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae65_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae65_atxdev2, @sortiech=@ae65_atxdev2_c out
/*---ae65_cvs---*/	if @status != 0 goto finano
/*---ae70_cvs---*/	select @ae70_ridtcu_c = convert(varchar(15),@ae70_ridtcu)
/*---ae70_cvs---*/	if @ae70_rdthoro != '19000101'
/*---ae70_cvs---*/	select @ae70_rdthoro_c=convert(char(10),@ae70_rdthoro,@stdt)
/*---ae70_cvs---*/	else select @ae70_rdthoro_c=null
/*---ae70_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae70_rmtcod, @sortiech=@ae70_rmtcod_c out
/*---ae70_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	if @ae80_cdtcpt != '19000101'
/*---ae80_cvs---*/	select @ae80_cdtcpt_c=convert(char(10),@ae80_cdtcpt,@stdt)
/*---ae80_cvs---*/	else select @ae80_cdtcpt_c=null
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtcumd, @sortiech=@ae80_cmtcumd_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtcumc, @sortiech=@ae80_cmtcumc_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtsold, @sortiech=@ae80_cmtsold_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtsolc, @sortiech=@ae80_cmtsolc_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtcuad, @sortiech=@ae80_cmtcuad_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtcuac, @sortiech=@ae80_cmtcuac_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtsoad, @sortiech=@ae80_cmtsoad_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtsoac, @sortiech=@ae80_cmtsoac_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	if @ae80_cdtdeb != '19000101'
/*---ae80_cvs---*/	select @ae80_cdtdeb_c=convert(char(10),@ae80_cdtdeb,@stdt)
/*---ae80_cvs---*/	else select @ae80_cdtdeb_c=null
/*---ae80_cvs---*/	if @ae80_cdtfin != '19000101'
/*---ae80_cvs---*/	select @ae80_cdtfin_c=convert(char(10),@ae80_cdtfin,@stdt)
/*---ae80_cvs---*/	else select @ae80_cdtfin_c=null
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtcumv, @sortiech=@ae80_cmtcumv_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtsldc, @sortiech=@ae80_cmtsldc_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtslcc, @sortiech=@ae80_cmtslcc_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae80_cmtslco, @sortiech=@ae80_cmtslco_c out
/*---ae80_cvs---*/	if @status != 0 goto finano
/*---ae80_cvs---*/	select @ae80_xce01md = xce01
/*---ae80_cvs---*/	from UTILS..x01m
/*---ae80_cvs---*/	where xid01m = @xidclg + @ae80_xid01md
/*---ae90_cvs---*/	select @ae90_ridope_c = convert(varchar(15),@ae90_ridope)
/*---ae90_cvs---*/	if @ae90_rdtprco != '19000101'
/*---ae90_cvs---*/	select @ae90_rdtprco_c=convert(char(10),@ae90_rdtprco,@stdt)
/*---ae90_cvs---*/	else select @ae90_rdtprco_c=null
/*---ae90_cvs---*/	if @ae90_rdtdif != '19000101'
/*---ae90_cvs---*/	select @ae90_rdtdif_c=convert(char(10),@ae90_rdtdif,@stdt)
/*---ae90_cvs---*/	else select @ae90_rdtdif_c=null
/*---ae90_cvs---*/	if @ae90_rdtvdd1 != '19000101'
/*---ae90_cvs---*/	select @ae90_rdtvdd1_c=convert(char(10),@ae90_rdtvdd1,@stdt)
/*---ae90_cvs---*/	else select @ae90_rdtvdd1_c=null
/*---ae90_cvs---*/	if @ae90_rdtvdd2 != '19000101'
/*---ae90_cvs---*/	select @ae90_rdtvdd2_c=convert(char(10),@ae90_rdtvdd2,@stdt)
/*---ae90_cvs---*/	else select @ae90_rdtvdd2_c=null
/*---ae90_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ae90_rmtcour, @sortiech=@ae90_rmtcour_c out
/*---ae90_cvs---*/	if @status != 0 goto finano
/*---ae90_cvs---*/	select @ae90_ridmexc_c = convert(varchar(15),@ae90_ridmexc)
/*---ae90_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ae90_rtxccn, @nbdec=16, @sortiedc=@ae90_rtxccn_c out
/*---ae90_cvs---*/	if @status != 0 goto finano
/*---ae90_cvs---*/	select @ae90_ridval1_c = convert(varchar(15),@ae90_ridval1)
/*---ae90_cvs---*/	select @ae90_ridval2_c = convert(varchar(15),@ae90_ridval2)
/*---ae91_cvs---*/	select @ae91_ridval_c = convert(varchar(15),@ae91_ridval)
/*---ae91_cvs---*/	if @ae91_rdtvddr != '19000101'
/*---ae91_cvs---*/	select @ae91_rdtvddr_c=convert(char(10),@ae91_rdtvddr,@stdt)
/*---ae91_cvs---*/	else select @ae91_rdtvddr_c=null
/*---ae91_cvs---*/	if @ae91_rdtvddi != '19000101'
/*---ae91_cvs---*/	select @ae91_rdtvddi_c=convert(char(10),@ae91_rdtvddi,@stdt)
/*---ae91_cvs---*/	else select @ae91_rdtvddi_c=null
/*---ae95_cvs---*/	if @ae95_adtsit != '19000101'
/*---ae95_cvs---*/	select @ae95_adtsit_c=convert(char(10),@ae95_adtsit,@stdt)
/*---ae95_cvs---*/	else select @ae95_adtsit_c=null
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcreg, @sortiech=@ae95_amtcreg_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcnr, @sortiech=@ae95_amtcnr_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtccha, @sortiech=@ae95_amtccha_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcpro, @sortiech=@ae95_amtcpro_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcpv, @sortiech=@ae95_amtcpv_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcmv, @sortiech=@ae95_amtcmv_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcchc, @sortiech=@ae95_amtcchc_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcprc, @sortiech=@ae95_amtcprc_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae95_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae95_amtcam, @sortiech=@ae95_amtcam_c out
/*---ae95_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	if @ae96_adtsit != '19000101'
/*---ae96_cvs---*/	select @ae96_adtsit_c=convert(char(10),@ae96_adtsit,@stdt)
/*---ae96_cvs---*/	else select @ae96_adtsit_c=null
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcreg, @sortiech=@ae96_amtcreg_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcnr, @sortiech=@ae96_amtcnr_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtccha, @sortiech=@ae96_amtccha_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcpro, @sortiech=@ae96_amtcpro_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcpv, @sortiech=@ae96_amtcpv_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcmv, @sortiech=@ae96_amtcmv_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcchc, @sortiech=@ae96_amtcchc_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcprc, @sortiech=@ae96_amtcprc_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---ae96_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ae96_amtcam, @sortiech=@ae96_amtcam_c out
/*---ae96_cvs---*/	if @status != 0 goto finano
/*---aech_cvs---*/	if @aech_adtges != '19000101'
/*---aech_cvs---*/	select @aech_adtges_c=convert(char(10),@aech_adtges,@stdt)
/*---aech_cvs---*/	else select @aech_adtges_c=null
/*---aech_cvs---*/	select @aech_anoged_c = convert(varchar(15),@aech_anoged)
/*---aech_cvs---*/	if @aech_xdtcre != '19000101'
/*---aech_cvs---*/	select @aech_xdtcre_c=convert(char(10),@aech_xdtcre,@stdt)
/*---aech_cvs---*/	else select @aech_xdtcre_c=null
/*---aech_cvs---*/	if @aech_xdtmaj != '19000101'
/*---aech_cvs---*/	select @aech_xdtmaj_c=convert(char(10),@aech_xdtmaj,@stdt)
/*---aech_cvs---*/	else select @aech_xdtmaj_c=null
/*---aecw_cvs---*/	select @aecw_anucycl_c = convert(varchar(15),@aecw_anucycl)
/*---aecw_cvs---*/	select @aecw_ace01ai = xce01
/*---aecw_cvs---*/	from UTILS..x01m
/*---aecw_cvs---*/	where xid01m = @xidclg + @aecw_aid01ai
/*---aecw_cvs---*/	if @aecw_adttrt != '19000101'
/*---aecw_cvs---*/	select @aecw_adttrt_c=convert(char(10),@aecw_adttrt,@stdt)
/*---aecw_cvs---*/	else select @aecw_adttrt_c=null
/*---aecw_cvs---*/	select @aecw_anuwfc_c = convert(varchar(15),@aecw_anuwfc)
/*---aecw_cvs---*/	if @aecw_xdtcre != '19000101'
/*---aecw_cvs---*/	select @aecw_xdtcre_c=convert(char(10),@aecw_xdtcre,@stdt)
/*---aecw_cvs---*/	else select @aecw_xdtcre_c=null
/*---aecw_cvs---*/	if @aecw_xdtmaj != '19000101'
/*---aecw_cvs---*/	select @aecw_xdtmaj_c=convert(char(10),@aecw_xdtmaj,@stdt)
/*---aecw_cvs---*/	else select @aecw_xdtmaj_c=null
/*---aedv_cvs---*/	select @aedv_ace01ed = xce01
/*---aedv_cvs---*/	from UTILS..x01m
/*---aedv_cvs---*/	where xid01m = @xidclg + @aedv_aid01ed
/*---aedv_cvs---*/	select @aedv_ace01sa = xce01
/*---aedv_cvs---*/	from UTILS..x01m
/*---aedv_cvs---*/	where xid01m = @xidclg + @aedv_aid01sa
/*---aeim_cvs---*/	select @aeim_acecma = acecma 
/*---aeim_cvs---*/	from ADMIN..acmam
/*---aeim_cvs---*/	where aidcmam = @xidclg + @aeim_aidcma
/*---aeim_cvs---*/	if @aeim_xdtcre != '19000101'
/*---aeim_cvs---*/	select @aeim_xdtcre_c=convert(char(10),@aeim_xdtcre,@stdt)
/*---aeim_cvs---*/	else select @aeim_xdtcre_c=null
/*---aeim_cvs---*/	if @aeim_xdtmaj != '19000101'
/*---aeim_cvs---*/	select @aeim_xdtmaj_c=convert(char(10),@aeim_xdtmaj,@stdt)
/*---aeim_cvs---*/	else select @aeim_xdtmaj_c=null
/*---aetbm_cvs---*/	if @aetbm_xdtcre != '19000101'
/*---aetbm_cvs---*/	select @aetbm_xdtcre_c=convert(char(10),@aetbm_xdtcre,@stdt)
/*---aetbm_cvs---*/	else select @aetbm_xdtcre_c=null
/*---aetbm_cvs---*/	if @aetbm_xdtmaj != '19000101'
/*---aetbm_cvs---*/	select @aetbm_xdtmaj_c=convert(char(10),@aetbm_xdtmaj,@stdt)
/*---aetbm_cvs---*/	else select @aetbm_xdtmaj_c=null
/*---aetb_cvs---*/	if @aetb_xdtcre != '19000101'
/*---aetb_cvs---*/	select @aetb_xdtcre_c=convert(char(10),@aetb_xdtcre,@stdt)
/*---aetb_cvs---*/	else select @aetb_xdtcre_c=null
/*---aetb_cvs---*/	if @aetb_xdtmaj != '19000101'
/*---aetb_cvs---*/	select @aetb_xdtmaj_c=convert(char(10),@aetb_xdtmaj,@stdt)
/*---aetb_cvs---*/	else select @aetb_xdtmaj_c=null
/*---aetx_cvs---*/	select @aetx_acecla = acecla 
/*---aetx_cvs---*/	from ADMIN..aclam
/*---aetx_cvs---*/	where aidclam = @xidclg + @aetx_aidcla
/*---aetx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aetx_azsemin, @sortiech=@aetx_azsemin_c out
/*---aetx_cvs---*/	if @status != 0 goto finano
/*---aetx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aetx_azsemax, @sortiech=@aetx_azsemax_c out
/*---aetx_cvs---*/	if @status != 0 goto finano
/*---aetx_cvs---*/	select @aetx_ridindg_c = convert(varchar(15),@aetx_ridindg)
/*---aetx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aetx_atxffg, @sortiech=@aetx_atxffg_c out
/*---aetx_cvs---*/	if @status != 0 goto finano
/*---aetx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aetx_atxmafg, @sortiech=@aetx_atxmafg_c out
/*---aetx_cvs---*/	if @status != 0 goto finano
/*---aetx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aetx_azmpfg, @sortiech=@aetx_azmpfg_c out
/*---aetx_cvs---*/	if @status != 0 goto finano
/*---aetx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aetx_amtffg, @sortiech=@aetx_amtffg_c out
/*---aetx_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apexvcc, @sortiech=@aev2_apexvcc_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apexvcl, @sortiech=@aev2_apexvcl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_anexvcc, @sortiech=@aev2_anexvcc_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_anexvcl, @sortiech=@aev2_anexvcl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apexacc, @sortiech=@aev2_apexacc_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apexacl, @sortiech=@aev2_apexacl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_anexacc, @sortiech=@aev2_anexacc_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_anexacl, @sortiech=@aev2_anexacl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apeoc, @sortiech=@aev2_apeoc_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aneoc, @sortiech=@aev2_aneoc_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apevccn, @sortiech=@aev2_apevccn_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apevcln, @sortiech=@aev2_apevcln_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_anevccn, @sortiech=@aev2_anevccn_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_anevcln, @sortiech=@aev2_anevcln_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apeaccn, @sortiech=@aev2_apeaccn_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apeacln, @sortiech=@aev2_apeacln_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aneaccn, @sortiech=@aev2_aneaccn_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aneacln, @sortiech=@aev2_aneacln_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_apeocn, @sortiech=@aev2_apeocn_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aneocn, @sortiech=@aev2_aneocn_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aev2_aqti1l, @nbdec=9, @sortiedc=@aev2_aqti1l_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aev2_aqtu1l, @nbdec=9, @sortiedc=@aev2_aqtu1l_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aev2_aqtl, @nbdec=9, @sortiedc=@aev2_aqtl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aev2_aqtresl, @nbdec=9, @sortiedc=@aev2_aqtresl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aev2_aqtcal, @nbdec=9, @sortiedc=@aev2_aqtcal_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aev2_aqtcvl, @nbdec=9, @sortiedc=@aev2_aqtcvl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_april, @sortiech=@aev2_april_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprhl, @sortiech=@aev2_aprhl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprl, @sortiech=@aev2_aprl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprresl, @sortiech=@aev2_aprresl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprhrsl, @sortiech=@aev2_aprhrsl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprcl, @sortiech=@aev2_aprcl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprxal, @sortiech=@aev2_aprxal_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aev2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aev2_aprxvl, @sortiech=@aev2_aprxvl_c out
/*---aev2_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_amtevnp, @sortiech=@aevi_amtevnp_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_amtevap, @sortiech=@aevi_amtevap_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_atxeva, @sortiech=@aevi_atxeva_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepnp, @sortiech=@aevi_amtepnp_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepnc, @sortiech=@aevi_amtepnc_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepnr, @sortiech=@aevi_amtepnr_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepns, @sortiech=@aevi_amtepns_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepap, @sortiech=@aevi_amtepap_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepac, @sortiech=@aevi_amtepac_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepar, @sortiech=@aevi_amtepar_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtepas, @sortiech=@aevi_amtepas_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_afrfcot, @sortiech=@aevi_afrfcot_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_afrfpai, @sortiech=@aevi_afrfpai_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_afrfref, @sortiech=@aevi_afrfref_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_atxcotr, @sortiech=@aevi_atxcotr_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_atxpair, @sortiech=@aevi_atxpair_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtbpnp, @sortiech=@aevi_amtbpnp_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtbpnc, @sortiech=@aevi_amtbpnc_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtbpnr, @sortiech=@aevi_amtbpnr_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevi_amtbpns, @sortiech=@aevi_amtbpns_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_atxrefc, @sortiech=@aevi_atxrefc_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aevi_atxreff, @sortiech=@aevi_atxreff_c out
/*---aevi_cvs---*/	if @status != 0 goto finano
/*---aevnm_cvs---*/	select @aevnm_aidevn_c = convert(varchar(15),@aevnm_aidevn)
/*---aevnm_cvs---*/	if @aevnm_xdtcre != '19000101'
/*---aevnm_cvs---*/	select @aevnm_xdtcre_c=convert(char(10),@aevnm_xdtcre,@stdt)
/*---aevnm_cvs---*/	else select @aevnm_xdtcre_c=null
/*---aevnm_cvs---*/	if @aevnm_xdtmaj != '19000101'
/*---aevnm_cvs---*/	select @aevnm_xdtmaj_c=convert(char(10),@aevnm_xdtmaj,@stdt)
/*---aevnm_cvs---*/	else select @aevnm_xdtmaj_c=null
/*---aevn_cvs---*/	select @aevn_aidevn_c = convert(varchar(15),@aevn_aidevn)
/*---aevn_cvs---*/	select @aevn_aidmod_c = convert(varchar(15),@aevn_aidmod)
/*---aevn_cvs---*/	select @aevn_anuevn_c = convert(varchar(15),@aevn_anuevn)
/*---aevn_cvs---*/	if @aevn_xdtcre != '19000101'
/*---aevn_cvs---*/	select @aevn_xdtcre_c=convert(char(10),@aevn_xdtcre,@stdt)
/*---aevn_cvs---*/	else select @aevn_xdtcre_c=null
/*---aevn_cvs---*/	if @aevn_xdtmaj != '19000101'
/*---aevn_cvs---*/	select @aevn_xdtmaj_c=convert(char(10),@aevn_xdtmaj,@stdt)
/*---aevn_cvs---*/	else select @aevn_xdtmaj_c=null
/*---aevp_cvs---*/	if @aevp_adtges != '19000101'
/*---aevp_cvs---*/	select @aevp_adtges_c=convert(char(10),@aevp_adtges,@stdt)
/*---aevp_cvs---*/	else select @aevp_adtges_c=null
/*---aevp_cvs---*/	select @aevp_anoged_c = convert(varchar(15),@aevp_anoged)
/*---aevp_cvs---*/	select @aevp_acecma = acecma 
/*---aevp_cvs---*/	from ADMIN..acmam
/*---aevp_cvs---*/	where aidcmam = @xidclg + @aevp_aidcma
/*---aevp_cvs---*/	if @aevp_adtdet != '19000101'
/*---aevp_cvs---*/	select @aevp_adtdet_c=convert(char(10),@aevp_adtdet,@stdt)
/*---aevp_cvs---*/	else select @aevp_adtdet_c=null
/*---aevp_cvs---*/	if @aevp_adtcta != '19000101'
/*---aevp_cvs---*/	select @aevp_adtcta_c=convert(char(10),@aevp_adtcta,@stdt)
/*---aevp_cvs---*/	else select @aevp_adtcta_c=null
/*---aevp_cvs---*/	if @aevp_adtenc != '19000101'
/*---aevp_cvs---*/	select @aevp_adtenc_c=convert(char(10),@aevp_adtenc,@stdt)
/*---aevp_cvs---*/	else select @aevp_adtenc_c=null
/*---aevp_cvs---*/	select @aevp_riddevb_c = convert(varchar(15),@aevp_riddevb)
/*---aevp_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aevp_aqtev, @nbdec=9, @sortiedc=@aevp_aqtev_c out
/*---aevp_cvs---*/	if @status != 0 goto finano
/*---aevp_cvs---*/	if @aevp_xdtcre != '19000101'
/*---aevp_cvs---*/	select @aevp_xdtcre_c=convert(char(10),@aevp_xdtcre,@stdt)
/*---aevp_cvs---*/	else select @aevp_xdtcre_c=null
/*---aevp_cvs---*/	if @aevp_xdtmaj != '19000101'
/*---aevp_cvs---*/	select @aevp_xdtmaj_c=convert(char(10),@aevp_xdtmaj,@stdt)
/*---aevp_cvs---*/	else select @aevp_xdtmaj_c=null
/*---aevs_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aevs_aqtca, @nbdec=9, @sortiedc=@aevs_aqtca_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aevs_aqtcv, @nbdec=9, @sortiedc=@aevs_aqtcv_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprc, @sortiech=@aevs_aprc_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvcc, @sortiech=@aevs_apvcc_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvcl, @sortiech=@aevs_apvcl_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvcc, @sortiech=@aevs_amvcc_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvcl, @sortiech=@aevs_amvcl_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvccti, @sortiech=@aevs_apvccti_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvclti, @sortiech=@aevs_apvclti_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvccti, @sortiech=@aevs_amvccti_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvclti, @sortiech=@aevs_amvclti_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprxa, @sortiech=@aevs_aprxa_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprxv, @sortiech=@aevs_aprxv_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apreca, @sortiech=@aevs_apreca_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprecv, @sortiech=@aevs_aprecv_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_asuc, @sortiech=@aevs_asuc_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_adec, @sortiech=@aevs_adec_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_accc92, @sortiech=@aevs_accc92_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_arcdotc, @sortiech=@aevs_arcdotc_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_arcprec, @sortiech=@aevs_arcprec_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_adfic, @sortiech=@aevs_adfic_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_adfinc, @sortiech=@aevs_adfinc_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aevs_aqtcan, @nbdec=9, @sortiedc=@aevs_aqtcan_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@aevs_aqtcvn, @nbdec=9, @sortiedc=@aevs_aqtcvn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprcn, @sortiech=@aevs_aprcn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvccn, @sortiech=@aevs_apvccn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvcln, @sortiech=@aevs_apvcln_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvccn, @sortiech=@aevs_amvccn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvcln, @sortiech=@aevs_amvcln_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvcctn, @sortiech=@aevs_apvcctn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_apvcltn, @sortiech=@aevs_apvcltn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvcctn, @sortiech=@aevs_amvcctn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_amvcltn, @sortiech=@aevs_amvcltn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprxan, @sortiech=@aevs_aprxan_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprxvn, @sortiech=@aevs_aprxvn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprecan, @sortiech=@aevs_aprecan_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_aprecvn, @sortiech=@aevs_aprecvn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_asucn, @sortiech=@aevs_asucn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_adecn, @sortiech=@aevs_adecn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_accc92n, @sortiech=@aevs_accc92n_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_arcdotn, @sortiech=@aevs_arcdotn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_arcpren, @sortiech=@aevs_arcpren_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_adficn, @sortiech=@aevs_adficn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevs_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aevs_adfincn, @sortiech=@aevs_adfincn_c out
/*---aevs_cvs---*/	if @status != 0 goto finano
/*---aevt_cvs---*/	if @aevt_adtmes != '19000101'
/*---aevt_cvs---*/	select @aevt_adtmes_c=convert(char(10),@aevt_adtmes,@stdt)
/*---aevt_cvs---*/	else select @aevt_adtmes_c=null
/*---aevt_cvs---*/	select @aevt_anomes_c = convert(varchar(15),@aevt_anomes)
/*---aewg_cvs---*/	if @aewg_adtexc != '19000101'
/*---aewg_cvs---*/	select @aewg_adtexc_c=convert(char(10),@aewg_adtexc,@stdt)
/*---aewg_cvs---*/	else select @aewg_adtexc_c=null
/*---aewg_cvs---*/	select @aewg_anuwfc_c = convert(varchar(15),@aewg_anuwfc)
/*---aewg_cvs---*/	select @aewg_ridcad_c = convert(varchar(15),@aewg_ridcad)
/*---aewg_cvs---*/	select @aewg_aidfla_c = convert(varchar(15),@aewg_aidfla)
/*---aewg_cvs---*/	select @aewg_ace01ac = xce01
/*---aewg_cvs---*/	from UTILS..x01m
/*---aewg_cvs---*/	where xid01m = @xidclg + @aewg_aid01ac
/*---aewg_cvs---*/	if @aewg_xdtcre != '19000101'
/*---aewg_cvs---*/	select @aewg_xdtcre_c=convert(char(10),@aewg_xdtcre,@stdt)
/*---aewg_cvs---*/	else select @aewg_xdtcre_c=null
/*---aewg_cvs---*/	if @aewg_xdtmaj != '19000101'
/*---aewg_cvs---*/	select @aewg_xdtmaj_c=convert(char(10),@aewg_xdtmaj,@stdt)
/*---aewg_cvs---*/	else select @aewg_xdtmaj_c=null
/*---aexm_cvs---*/	select @aexm_ridval_c = convert(varchar(15),@aexm_ridval)
/*---aexm_cvs---*/	select @aexm_ace01ex = xce01
/*---aexm_cvs---*/	from UTILS..x01m
/*---aexm_cvs---*/	where xid01m = @xidclg + @aexm_aid01ex
/*---aexm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aexm_atxsem, @sortiech=@aexm_atxsem_c out
/*---aexm_cvs---*/	if @status != 0 goto finano
/*---aexm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aexm_atxsei, @sortiech=@aexm_atxsei_c out
/*---aexm_cvs---*/	if @status != 0 goto finano
/*---aexm_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aexm_amntmin, @sortiech=@aexm_amntmin_c out
/*---aexm_cvs---*/	if @status != 0 goto finano
/*---aexm_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aexm_amntmax, @sortiech=@aexm_amntmax_c out
/*---aexm_cvs---*/	if @status != 0 goto finano
/*---aexm_cvs---*/	select @aexm_atxvar_c = convert(varchar(15),@aexm_atxvar)
/*---aexm_cvs---*/	if @aexm_xdtcre != '19000101'
/*---aexm_cvs---*/	select @aexm_xdtcre_c=convert(char(10),@aexm_xdtcre,@stdt)
/*---aexm_cvs---*/	else select @aexm_xdtcre_c=null
/*---aexm_cvs---*/	if @aexm_xdtmaj != '19000101'
/*---aexm_cvs---*/	select @aexm_xdtmaj_c=convert(char(10),@aexm_xdtmaj,@stdt)
/*---aexm_cvs---*/	else select @aexm_xdtmaj_c=null
/*---aext_cvs---*/	if @aext_adtext != '19000101'
/*---aext_cvs---*/	select @aext_adtext_c=convert(char(10),@aext_adtext,@stdt)
/*---aext_cvs---*/	else select @aext_adtext_c=null
/*---aext_cvs---*/	if @aext_adtrep != '19000101'
/*---aext_cvs---*/	select @aext_adtrep_c=convert(char(10),@aext_adtrep,@stdt)
/*---aext_cvs---*/	else select @aext_adtrep_c=null
/*---aexv_cvs---*/	select @aexv_ridval_c = convert(varchar(15),@aexv_ridval)
/*---aexv_cvs---*/	select @aexv_anbjrs_c = convert(varchar(15),@aexv_anbjrs)
/*---aexv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aexv_btxpct, @sortiech=@aexv_btxpct_c out
/*---aexv_cvs---*/	if @status != 0 goto finano
/*---aexv_cvs---*/	select @aexv_ace01ex = xce01
/*---aexv_cvs---*/	from UTILS..x01m
/*---aexv_cvs---*/	where xid01m = @xidclg + @aexv_aid01ex
/*---aexv_cvs---*/	if @aexv_adtfclu != '19000101'
/*---aexv_cvs---*/	select @aexv_adtfclu_c=convert(char(10),@aexv_adtfclu,@stdt)
/*---aexv_cvs---*/	else select @aexv_adtfclu_c=null
/*---aexv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aexv_amaxvb, @sortiech=@aexv_amaxvb_c out
/*---aexv_cvs---*/	if @status != 0 goto finano
/*---aexv_cvs---*/	select @aexv_bidpvl_c = convert(varchar(15),@aexv_bidpvl)
/*---aexv_cvs---*/	select @aexv_anbdecj_c = convert(varchar(15),@aexv_anbdecj)
/*---aexv_cvs---*/	if @aexv_xdtcre != '19000101'
/*---aexv_cvs---*/	select @aexv_xdtcre_c=convert(char(10),@aexv_xdtcre,@stdt)
/*---aexv_cvs---*/	else select @aexv_xdtcre_c=null
/*---aexv_cvs---*/	if @aexv_xdtmaj != '19000101'
/*---aexv_cvs---*/	select @aexv_xdtmaj_c=convert(char(10),@aexv_xdtmaj,@stdt)
/*---aexv_cvs---*/	else select @aexv_xdtmaj_c=null
/*---aexw_cvs---*/	if @aexw_adtexc != '19000101'
/*---aexw_cvs---*/	select @aexw_adtexc_c=convert(char(10),@aexw_adtexc,@stdt)
/*---aexw_cvs---*/	else select @aexw_adtexc_c=null
/*---aexw_cvs---*/	select @aexw_anuwfc_c = convert(varchar(15),@aexw_anuwfc)
/*---aexw_cvs---*/	select @aexw_aidflap_c = convert(varchar(15),@aexw_aidflap)
/*---aexw_cvs---*/	select @aexw_ace01ac = xce01
/*---aexw_cvs---*/	from UTILS..x01m
/*---aexw_cvs---*/	where xid01m = @xidclg + @aexw_aid01ac
/*---aexw_cvs---*/	if @aexw_xdtcre != '19000101'
/*---aexw_cvs---*/	select @aexw_xdtcre_c=convert(char(10),@aexw_xdtcre,@stdt)
/*---aexw_cvs---*/	else select @aexw_xdtcre_c=null
/*---aexw_cvs---*/	if @aexw_xdtmaj != '19000101'
/*---aexw_cvs---*/	select @aexw_xdtmaj_c=convert(char(10),@aexw_xdtmaj,@stdt)
/*---aexw_cvs---*/	else select @aexw_xdtmaj_c=null
/*---afcd_cvs---*/	select @afcd_aqtbor_c = convert(varchar(15),@afcd_aqtbor)
/*---afcd_cvs---*/	select @afcd_amtbor_c = convert(varchar(15),@afcd_amtbor)
/*---afcd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afcd_atxfrco, @sortiech=@afcd_atxfrco_c out
/*---afcd_cvs---*/	if @status != 0 goto finano
/*---afcd_cvs---*/	if @afcd_xdtcre != '19000101'
/*---afcd_cvs---*/	select @afcd_xdtcre_c=convert(char(10),@afcd_xdtcre,@stdt)
/*---afcd_cvs---*/	else select @afcd_xdtcre_c=null
/*---afcd_cvs---*/	if @afcd_xdtmaj != '19000101'
/*---afcd_cvs---*/	select @afcd_xdtmaj_c=convert(char(10),@afcd_xdtmaj,@stdt)
/*---afcd_cvs---*/	else select @afcd_xdtmaj_c=null
/*---afce_cvs---*/	select @afce_ridval_c = convert(varchar(15),@afce_ridval)
/*---afce_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afce_acpfor, @sortiech=@afce_acpfor_c out
/*---afce_cvs---*/	if @status != 0 goto finano
/*---afce_cvs---*/	if @afce_adtcfor != '19000101'
/*---afce_cvs---*/	select @afce_adtcfor_c=convert(char(10),@afce_adtcfor,@stdt)
/*---afce_cvs---*/	else select @afce_adtcfor_c=null
/*---afce_cvs---*/	if @afce_xdtcre != '19000101'
/*---afce_cvs---*/	select @afce_xdtcre_c=convert(char(10),@afce_xdtcre,@stdt)
/*---afce_cvs---*/	else select @afce_xdtcre_c=null
/*---afce_cvs---*/	if @afce_xdtmaj != '19000101'
/*---afce_cvs---*/	select @afce_xdtmaj_c=convert(char(10),@afce_xdtmaj,@stdt)
/*---afce_cvs---*/	else select @afce_xdtmaj_c=null
/*---afch_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afch_atxentr, @sortiech=@afch_atxentr_c out
/*---afch_cvs---*/	if @status != 0 goto finano
/*---afch_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afch_atxsala, @sortiech=@afch_atxsala_c out
/*---afch_cvs---*/	if @status != 0 goto finano
/*---afch_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afch_atxrete, @sortiech=@afch_atxrete_c out
/*---afch_cvs---*/	if @status != 0 goto finano
/*---afch_cvs---*/	if @afch_xdtcre != '19000101'
/*---afch_cvs---*/	select @afch_xdtcre_c=convert(char(10),@afch_xdtcre,@stdt)
/*---afch_cvs---*/	else select @afch_xdtcre_c=null
/*---afch_cvs---*/	if @afch_xdtmaj != '19000101'
/*---afch_cvs---*/	select @afch_xdtmaj_c=convert(char(10),@afch_xdtmaj,@stdt)
/*---afch_cvs---*/	else select @afch_xdtmaj_c=null
/*---afcp_cvs---*/	select @afcp_ridval_c = convert(varchar(15),@afcp_ridval)
/*---afcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afcp_acpfor, @sortiech=@afcp_acpfor_c out
/*---afcp_cvs---*/	if @status != 0 goto finano
/*---afcp_cvs---*/	if @afcp_adtcfor != '19000101'
/*---afcp_cvs---*/	select @afcp_adtcfor_c=convert(char(10),@afcp_adtcfor,@stdt)
/*---afcp_cvs---*/	else select @afcp_adtcfor_c=null
/*---afcp_cvs---*/	if @afcp_xdtcre != '19000101'
/*---afcp_cvs---*/	select @afcp_xdtcre_c=convert(char(10),@afcp_xdtcre,@stdt)
/*---afcp_cvs---*/	else select @afcp_xdtcre_c=null
/*---afcp_cvs---*/	if @afcp_xdtmaj != '19000101'
/*---afcp_cvs---*/	select @afcp_xdtmaj_c=convert(char(10),@afcp_xdtmaj,@stdt)
/*---afcp_cvs---*/	else select @afcp_xdtmaj_c=null
/*---afdm_cvs---*/	select @afdm_ridval_c = convert(varchar(15),@afdm_ridval)
/*---afdm_cvs---*/	if @afdm_adtfor != '19000101'
/*---afdm_cvs---*/	select @afdm_adtfor_c=convert(char(10),@afdm_adtfor,@stdt)
/*---afdm_cvs---*/	else select @afdm_adtfor_c=null
/*---afdm_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afdm_acrfor, @sortiech=@afdm_acrfor_c out
/*---afdm_cvs---*/	if @status != 0 goto finano
/*---afdm_cvs---*/	select @afdm_ridmex_c = convert(varchar(15),@afdm_ridmex)
/*---afdm_cvs---*/	if @afdm_xdtcre != '19000101'
/*---afdm_cvs---*/	select @afdm_xdtcre_c=convert(char(10),@afdm_xdtcre,@stdt)
/*---afdm_cvs---*/	else select @afdm_xdtcre_c=null
/*---afdm_cvs---*/	if @afdm_xdtmaj != '19000101'
/*---afdm_cvs---*/	select @afdm_xdtmaj_c=convert(char(10),@afdm_xdtmaj,@stdt)
/*---afdm_cvs---*/	else select @afdm_xdtmaj_c=null
/*---afdp_cvs---*/	select @afdp_ridval_c = convert(varchar(15),@afdp_ridval)
/*---afdp_cvs---*/	if @afdp_adtfor != '19000101'
/*---afdp_cvs---*/	select @afdp_adtfor_c=convert(char(10),@afdp_adtfor,@stdt)
/*---afdp_cvs---*/	else select @afdp_adtfor_c=null
/*---afdp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afdp_acrfor, @sortiech=@afdp_acrfor_c out
/*---afdp_cvs---*/	if @status != 0 goto finano
/*---afdp_cvs---*/	select @afdp_ridmex_c = convert(varchar(15),@afdp_ridmex)
/*---afdp_cvs---*/	if @afdp_xdtcre != '19000101'
/*---afdp_cvs---*/	select @afdp_xdtcre_c=convert(char(10),@afdp_xdtcre,@stdt)
/*---afdp_cvs---*/	else select @afdp_xdtcre_c=null
/*---afdp_cvs---*/	if @afdp_xdtmaj != '19000101'
/*---afdp_cvs---*/	select @afdp_xdtmaj_c=convert(char(10),@afdp_xdtmaj,@stdt)
/*---afdp_cvs---*/	else select @afdp_xdtmaj_c=null
/*---afes_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afes_amtemin, @sortiech=@afes_amtemin_c out
/*---afes_cvs---*/	if @status != 0 goto finano
/*---afes_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afes_amtfent, @sortiech=@afes_amtfent_c out
/*---afes_cvs---*/	if @status != 0 goto finano
/*---afes_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afes_amtfsor, @sortiech=@afes_amtfsor_c out
/*---afes_cvs---*/	if @status != 0 goto finano
/*---afes_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afes_anbpmin, @sortiech=@afes_anbpmin_c out
/*---afes_cvs---*/	if @status != 0 goto finano
/*---afes_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afes_atxdre, @sortiech=@afes_atxdre_c out
/*---afes_cvs---*/	if @status != 0 goto finano
/*---afes_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afes_atxdrs, @sortiech=@afes_atxdrs_c out
/*---afes_cvs---*/	if @status != 0 goto finano
/*---afes_cvs---*/	if @afes_xdtcre != '19000101'
/*---afes_cvs---*/	select @afes_xdtcre_c=convert(char(10),@afes_xdtcre,@stdt)
/*---afes_cvs---*/	else select @afes_xdtcre_c=null
/*---afes_cvs---*/	if @afes_xdtmaj != '19000101'
/*---afes_cvs---*/	select @afes_xdtmaj_c=convert(char(10),@afes_xdtmaj,@stdt)
/*---afes_cvs---*/	else select @afes_xdtmaj_c=null
/*---affv_cvs---*/	if @affv_adtflg != '19000101'
/*---affv_cvs---*/	select @affv_adtflg_c=convert(char(10),@affv_adtflg,@stdt)
/*---affv_cvs---*/	else select @affv_adtflg_c=null
/*---affv_cvs---*/	select @affv_anuwfc_c = convert(varchar(15),@affv_anuwfc)
/*---affv_cvs---*/	if @affv_xdtmaja != '19000101'
/*---affv_cvs---*/	select @affv_xdtmaja_c=convert(char(10),@affv_xdtmaja,@stdt)
/*---affv_cvs---*/	else select @affv_xdtmaja_c=null
/*---affv_cvs---*/	if @affv_xdtmajb != '19000101'
/*---affv_cvs---*/	select @affv_xdtmajb_c=convert(char(10),@affv_xdtmajb,@stdt)
/*---affv_cvs---*/	else select @affv_xdtmajb_c=null
/*---affv_cvs---*/	if @affv_xdtcre != '19000101'
/*---affv_cvs---*/	select @affv_xdtcre_c=convert(char(10),@affv_xdtcre,@stdt)
/*---affv_cvs---*/	else select @affv_xdtcre_c=null
/*---affv_cvs---*/	if @affv_xdtmaj != '19000101'
/*---affv_cvs---*/	select @affv_xdtmaj_c=convert(char(10),@affv_xdtmaj,@stdt)
/*---affv_cvs---*/	else select @affv_xdtmaj_c=null
/*---afgt_cvs---*/	select @afgt_acecla = acecla 
/*---afgt_cvs---*/	from ADMIN..aclam
/*---afgt_cvs---*/	where aidclam = @xidclg + @afgt_aidcla
/*---afgt_cvs---*/	select @afgt_anbvle_c = convert(varchar(15),@afgt_anbvle)
/*---afgt_cvs---*/	if @afgt_adtvlor != '19000101'
/*---afgt_cvs---*/	select @afgt_adtvlor_c=convert(char(10),@afgt_adtvlor,@stdt)
/*---afgt_cvs---*/	else select @afgt_adtvlor_c=null
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtactf, @sortiech=@afgt_amtactf_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afgt_atxperf, @sortiech=@afgt_atxperf_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfg, @sortiech=@afgt_amtfg_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfgd, @sortiech=@afgt_amtfgd_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfgi, @sortiech=@afgt_amtfgi_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfgid, @sortiech=@afgt_amtfgid_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	select @afgt_anbvlr_c = convert(varchar(15),@afgt_anbvlr)
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfgr, @sortiech=@afgt_amtfgr_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfgrd, @sortiech=@afgt_amtfgrd_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	if @afgt_adtdcg != '19000101'
/*---afgt_cvs---*/	select @afgt_adtdcg_c=convert(char(10),@afgt_adtdcg,@stdt)
/*---afgt_cvs---*/	else select @afgt_adtdcg_c=null
/*---afgt_cvs---*/	select @afgt_ace01dr = xce01
/*---afgt_cvs---*/	from UTILS..x01m
/*---afgt_cvs---*/	where xid01m = @xidclg + @afgt_aid01dr
/*---afgt_cvs---*/	if @afgt_adtdpe != '19000101'
/*---afgt_cvs---*/	select @afgt_adtdpe_c=convert(char(10),@afgt_adtdpe,@stdt)
/*---afgt_cvs---*/	else select @afgt_adtdpe_c=null
/*---afgt_cvs---*/	if @afgt_adtfpe != '19000101'
/*---afgt_cvs---*/	select @afgt_adtfpe_c=convert(char(10),@afgt_adtfpe,@stdt)
/*---afgt_cvs---*/	else select @afgt_adtfpe_c=null
/*---afgt_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afgt_btxtva, @sortiech=@afgt_btxtva_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfmin, @sortiech=@afgt_amtfmin_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afgt_amtfmax, @sortiech=@afgt_amtfmax_c out
/*---afgt_cvs---*/	if @status != 0 goto finano
/*---afgt_cvs---*/	select @afgt_riddevk_c = convert(varchar(15),@afgt_riddevk)
/*---afgt_cvs---*/	select @afgt_ace01td = xce01
/*---afgt_cvs---*/	from UTILS..x01m
/*---afgt_cvs---*/	where xid01m = @xidclg + @afgt_aid01td
/*---afgt_cvs---*/	if @afgt_xdtcre != '19000101'
/*---afgt_cvs---*/	select @afgt_xdtcre_c=convert(char(10),@afgt_xdtcre,@stdt)
/*---afgt_cvs---*/	else select @afgt_xdtcre_c=null
/*---afgt_cvs---*/	if @afgt_xdtmaj != '19000101'
/*---afgt_cvs---*/	select @afgt_xdtmaj_c=convert(char(10),@afgt_xdtmaj,@stdt)
/*---afgt_cvs---*/	else select @afgt_xdtmaj_c=null
/*---afjum_cvs---*/	if @afjum_xdtcre != '19000101'
/*---afjum_cvs---*/	select @afjum_xdtcre_c=convert(char(10),@afjum_xdtcre,@stdt)
/*---afjum_cvs---*/	else select @afjum_xdtcre_c=null
/*---afjum_cvs---*/	if @afjum_xdtmaj != '19000101'
/*---afjum_cvs---*/	select @afjum_xdtmaj_c=convert(char(10),@afjum_xdtmaj,@stdt)
/*---afjum_cvs---*/	else select @afjum_xdtmaj_c=null
/*---afju_cvs---*/	if @afju_xdtcre != '19000101'
/*---afju_cvs---*/	select @afju_xdtcre_c=convert(char(10),@afju_xdtcre,@stdt)
/*---afju_cvs---*/	else select @afju_xdtcre_c=null
/*---afju_cvs---*/	if @afju_xdtmaj != '19000101'
/*---afju_cvs---*/	select @afju_xdtmaj_c=convert(char(10),@afju_xdtmaj,@stdt)
/*---afju_cvs---*/	else select @afju_xdtmaj_c=null
/*---aflam_cvs---*/	select @aflam_aidfla_c = convert(varchar(15),@aflam_aidfla)
/*---aflam_cvs---*/	if @aflam_xdtcre != '19000101'
/*---aflam_cvs---*/	select @aflam_xdtcre_c=convert(char(10),@aflam_xdtcre,@stdt)
/*---aflam_cvs---*/	else select @aflam_xdtcre_c=null
/*---aflam_cvs---*/	if @aflam_xdtmaj != '19000101'
/*---aflam_cvs---*/	select @aflam_xdtmaj_c=convert(char(10),@aflam_xdtmaj,@stdt)
/*---aflam_cvs---*/	else select @aflam_xdtmaj_c=null
/*---afla_cvs---*/	select @afla_aidfla_c = convert(varchar(15),@afla_aidfla)
/*---afla_cvs---*/	if @afla_xdtcre != '19000101'
/*---afla_cvs---*/	select @afla_xdtcre_c=convert(char(10),@afla_xdtcre,@stdt)
/*---afla_cvs---*/	else select @afla_xdtcre_c=null
/*---afla_cvs---*/	if @afla_xdtmaj != '19000101'
/*---afla_cvs---*/	select @afla_xdtmaj_c=convert(char(10),@afla_xdtmaj,@stdt)
/*---afla_cvs---*/	else select @afla_xdtmaj_c=null
/*---aflc_cvs---*/	if @aflc_adtflc != '19000101'
/*---aflc_cvs---*/	select @aflc_adtflc_c=convert(char(10),@aflc_adtflc,@stdt)
/*---aflc_cvs---*/	else select @aflc_adtflc_c=null
/*---aflc_cvs---*/	select @aflc_anuwfc_c = convert(varchar(15),@aflc_anuwfc)
/*---aflc_cvs---*/	select @aflc_aidflap_c = convert(varchar(15),@aflc_aidflap)
/*---aflc_cvs---*/	if @aflc_xdtcrec != '19000101'
/*---aflc_cvs---*/	select @aflc_xdtcrec_c=convert(char(10),@aflc_xdtcrec,@stdt)
/*---aflc_cvs---*/	else select @aflc_xdtcrec_c=null
/*---aflc_cvs---*/	if @aflc_xdtmajc != '19000101'
/*---aflc_cvs---*/	select @aflc_xdtmajc_c=convert(char(10),@aflc_xdtmajc,@stdt)
/*---aflc_cvs---*/	else select @aflc_xdtmajc_c=null
/*---aflc_cvs---*/	if @aflc_xdtmaja != '19000101'
/*---aflc_cvs---*/	select @aflc_xdtmaja_c=convert(char(10),@aflc_xdtmaja,@stdt)
/*---aflc_cvs---*/	else select @aflc_xdtmaja_c=null
/*---aflc_cvs---*/	if @aflc_xdtmajb != '19000101'
/*---aflc_cvs---*/	select @aflc_xdtmajb_c=convert(char(10),@aflc_xdtmajb,@stdt)
/*---aflc_cvs---*/	else select @aflc_xdtmajb_c=null
/*---aflc_cvs---*/	if @aflc_xdtcre != '19000101'
/*---aflc_cvs---*/	select @aflc_xdtcre_c=convert(char(10),@aflc_xdtcre,@stdt)
/*---aflc_cvs---*/	else select @aflc_xdtcre_c=null
/*---aflc_cvs---*/	if @aflc_xdtmaj != '19000101'
/*---aflc_cvs---*/	select @aflc_xdtmaj_c=convert(char(10),@aflc_xdtmaj,@stdt)
/*---aflc_cvs---*/	else select @aflc_xdtmaj_c=null
/*---aflg_cvs---*/	if @aflg_adttrfl != '19000101'
/*---aflg_cvs---*/	select @aflg_adttrfl_c=convert(char(10),@aflg_adttrfl,@stdt)
/*---aflg_cvs---*/	else select @aflg_adttrfl_c=null
/*---aflg_cvs---*/	if @aflg_xdtmaje != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmaje_c=convert(char(10),@aflg_xdtmaje,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmaje_c=null
/*---aflg_cvs---*/	if @aflg_xdtmajf != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmajf_c=convert(char(10),@aflg_xdtmajf,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmajf_c=null
/*---aflg_cvs---*/	if @aflg_xdtmajg != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmajg_c=convert(char(10),@aflg_xdtmajg,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmajg_c=null
/*---aflg_cvs---*/	if @aflg_xdtmajh != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmajh_c=convert(char(10),@aflg_xdtmajh,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmajh_c=null
/*---aflg_cvs---*/	if @aflg_xdtmaji != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmaji_c=convert(char(10),@aflg_xdtmaji,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmaji_c=null
/*---aflg_cvs---*/	if @aflg_xdtmajj != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmajj_c=convert(char(10),@aflg_xdtmajj,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmajj_c=null
/*---aflg_cvs---*/	if @aflg_xdtmajk != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmajk_c=convert(char(10),@aflg_xdtmajk,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmajk_c=null
/*---aflg_cvs---*/	if @aflg_xdtcre != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtcre_c=convert(char(10),@aflg_xdtcre,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtcre_c=null
/*---aflg_cvs---*/	if @aflg_xdtmaj != '19000101'
/*---aflg_cvs---*/	select @aflg_xdtmaj_c=convert(char(10),@aflg_xdtmaj,@stdt)
/*---aflg_cvs---*/	else select @aflg_xdtmaj_c=null
/*---aflh_cvs---*/	if @aflh_adtflg != '19000101'
/*---aflh_cvs---*/	select @aflh_adtflg_c=convert(char(10),@aflh_adtflg,@stdt)
/*---aflh_cvs---*/	else select @aflh_adtflg_c=null
/*---aflh_cvs---*/	select @aflh_anuwfc_c = convert(varchar(15),@aflh_anuwfc)
/*---aflh_cvs---*/	select @aflh_aidflap_c = convert(varchar(15),@aflh_aidflap)
/*---aflh_cvs---*/	if @aflh_xdtcrec != '19000101'
/*---aflh_cvs---*/	select @aflh_xdtcrec_c=convert(char(10),@aflh_xdtcrec,@stdt)
/*---aflh_cvs---*/	else select @aflh_xdtcrec_c=null
/*---aflh_cvs---*/	if @aflh_xdtmajc != '19000101'
/*---aflh_cvs---*/	select @aflh_xdtmajc_c=convert(char(10),@aflh_xdtmajc,@stdt)
/*---aflh_cvs---*/	else select @aflh_xdtmajc_c=null
/*---aflh_cvs---*/	if @aflh_xdtcre != '19000101'
/*---aflh_cvs---*/	select @aflh_xdtcre_c=convert(char(10),@aflh_xdtcre,@stdt)
/*---aflh_cvs---*/	else select @aflh_xdtcre_c=null
/*---aflh_cvs---*/	if @aflh_xdtmaj != '19000101'
/*---aflh_cvs---*/	select @aflh_xdtmaj_c=convert(char(10),@aflh_xdtmaj,@stdt)
/*---aflh_cvs---*/	else select @aflh_xdtmaj_c=null
/*---aflr_cvs---*/	if @aflr_adtflg != '19000101'
/*---aflr_cvs---*/	select @aflr_adtflg_c=convert(char(10),@aflr_adtflg,@stdt)
/*---aflr_cvs---*/	else select @aflr_adtflg_c=null
/*---aflr_cvs---*/	select @aflr_anuwfc_c = convert(varchar(15),@aflr_anuwfc)
/*---aflr_cvs---*/	if @aflr_adtvl != '19000101'
/*---aflr_cvs---*/	select @aflr_adtvl_c=convert(char(10),@aflr_adtvl,@stdt)
/*---aflr_cvs---*/	else select @aflr_adtvl_c=null
/*---aflr_cvs---*/	select @aflr_aidflap_c = convert(varchar(15),@aflr_aidflap)
/*---aflr_cvs---*/	if @aflr_xdtcre != '19000101'
/*---aflr_cvs---*/	select @aflr_xdtcre_c=convert(char(10),@aflr_xdtcre,@stdt)
/*---aflr_cvs---*/	else select @aflr_xdtcre_c=null
/*---aflr_cvs---*/	if @aflr_xdtmaj != '19000101'
/*---aflr_cvs---*/	select @aflr_xdtmaj_c=convert(char(10),@aflr_xdtmaj,@stdt)
/*---aflr_cvs---*/	else select @aflr_xdtmaj_c=null
/*---afmd_cvs---*/	select @afmd_ridval_c = convert(varchar(15),@afmd_ridval)
/*---afmd_cvs---*/	if @afmd_adtfor != '19000101'
/*---afmd_cvs---*/	select @afmd_adtfor_c=convert(char(10),@afmd_adtfor,@stdt)
/*---afmd_cvs---*/	else select @afmd_adtfor_c=null
/*---afmd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afmd_acrfor, @sortiech=@afmd_acrfor_c out
/*---afmd_cvs---*/	if @status != 0 goto finano
/*---afmd_cvs---*/	select @afmd_ridmex_c = convert(varchar(15),@afmd_ridmex)
/*---afmd_cvs---*/	if @afmd_xdtcre != '19000101'
/*---afmd_cvs---*/	select @afmd_xdtcre_c=convert(char(10),@afmd_xdtcre,@stdt)
/*---afmd_cvs---*/	else select @afmd_xdtcre_c=null
/*---afmd_cvs---*/	if @afmd_xdtmaj != '19000101'
/*---afmd_cvs---*/	select @afmd_xdtmaj_c=convert(char(10),@afmd_xdtmaj,@stdt)
/*---afmd_cvs---*/	else select @afmd_xdtmaj_c=null
/*---afme_cvs---*/	select @afme_ridval_c = convert(varchar(15),@afme_ridval)
/*---afme_cvs---*/	if @afme_adtfor != '19000101'
/*---afme_cvs---*/	select @afme_adtfor_c=convert(char(10),@afme_adtfor,@stdt)
/*---afme_cvs---*/	else select @afme_adtfor_c=null
/*---afme_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afme_acrfor, @sortiech=@afme_acrfor_c out
/*---afme_cvs---*/	if @status != 0 goto finano
/*---afme_cvs---*/	select @afme_ridmex_c = convert(varchar(15),@afme_ridmex)
/*---afme_cvs---*/	if @afme_xdtcre != '19000101'
/*---afme_cvs---*/	select @afme_xdtcre_c=convert(char(10),@afme_xdtcre,@stdt)
/*---afme_cvs---*/	else select @afme_xdtcre_c=null
/*---afme_cvs---*/	if @afme_xdtmaj != '19000101'
/*---afme_cvs---*/	select @afme_xdtmaj_c=convert(char(10),@afme_xdtmaj,@stdt)
/*---afme_cvs---*/	else select @afme_xdtmaj_c=null
/*---afmg_cvs---*/	select @afmg_ridval_c = convert(varchar(15),@afmg_ridval)
/*---afmg_cvs---*/	if @afmg_adtfor != '19000101'
/*---afmg_cvs---*/	select @afmg_adtfor_c=convert(char(10),@afmg_adtfor,@stdt)
/*---afmg_cvs---*/	else select @afmg_adtfor_c=null
/*---afmg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afmg_acrfor, @sortiech=@afmg_acrfor_c out
/*---afmg_cvs---*/	if @status != 0 goto finano
/*---afmg_cvs---*/	select @afmg_ridmex_c = convert(varchar(15),@afmg_ridmex)
/*---afmg_cvs---*/	if @afmg_xdtcre != '19000101'
/*---afmg_cvs---*/	select @afmg_xdtcre_c=convert(char(10),@afmg_xdtcre,@stdt)
/*---afmg_cvs---*/	else select @afmg_xdtcre_c=null
/*---afmg_cvs---*/	if @afmg_xdtmaj != '19000101'
/*---afmg_cvs---*/	select @afmg_xdtmaj_c=convert(char(10),@afmg_xdtmaj,@stdt)
/*---afmg_cvs---*/	else select @afmg_xdtmaj_c=null
/*---afmp_cvs---*/	select @afmp_ridval_c = convert(varchar(15),@afmp_ridval)
/*---afmp_cvs---*/	if @afmp_adtfor != '19000101'
/*---afmp_cvs---*/	select @afmp_adtfor_c=convert(char(10),@afmp_adtfor,@stdt)
/*---afmp_cvs---*/	else select @afmp_adtfor_c=null
/*---afmp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afmp_acrfor, @sortiech=@afmp_acrfor_c out
/*---afmp_cvs---*/	if @status != 0 goto finano
/*---afmp_cvs---*/	select @afmp_ridmex_c = convert(varchar(15),@afmp_ridmex)
/*---afmp_cvs---*/	if @afmp_xdtcre != '19000101'
/*---afmp_cvs---*/	select @afmp_xdtcre_c=convert(char(10),@afmp_xdtcre,@stdt)
/*---afmp_cvs---*/	else select @afmp_xdtcre_c=null
/*---afmp_cvs---*/	if @afmp_xdtmaj != '19000101'
/*---afmp_cvs---*/	select @afmp_xdtmaj_c=convert(char(10),@afmp_xdtmaj,@stdt)
/*---afmp_cvs---*/	else select @afmp_xdtmaj_c=null
/*---afoa_cvs---*/	select @afoa_ridval_c = convert(varchar(15),@afoa_ridval)
/*---afoa_cvs---*/	if @afoa_adtfor != '19000101'
/*---afoa_cvs---*/	select @afoa_adtfor_c=convert(char(10),@afoa_adtfor,@stdt)
/*---afoa_cvs---*/	else select @afoa_adtfor_c=null
/*---afoa_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afoa_acrfor, @sortiech=@afoa_acrfor_c out
/*---afoa_cvs---*/	if @status != 0 goto finano
/*---afoa_cvs---*/	select @afoa_ridmex_c = convert(varchar(15),@afoa_ridmex)
/*---afoa_cvs---*/	if @afoa_xdtcre != '19000101'
/*---afoa_cvs---*/	select @afoa_xdtcre_c=convert(char(10),@afoa_xdtcre,@stdt)
/*---afoa_cvs---*/	else select @afoa_xdtcre_c=null
/*---afoa_cvs---*/	if @afoa_xdtmaj != '19000101'
/*---afoa_cvs---*/	select @afoa_xdtmaj_c=convert(char(10),@afoa_xdtmaj,@stdt)
/*---afoa_cvs---*/	else select @afoa_xdtmaj_c=null
/*---afod_cvs---*/	select @afod_ridval_c = convert(varchar(15),@afod_ridval)
/*---afod_cvs---*/	if @afod_adtfor != '19000101'
/*---afod_cvs---*/	select @afod_adtfor_c=convert(char(10),@afod_adtfor,@stdt)
/*---afod_cvs---*/	else select @afod_adtfor_c=null
/*---afod_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afod_acrfor, @sortiech=@afod_acrfor_c out
/*---afod_cvs---*/	if @status != 0 goto finano
/*---afod_cvs---*/	select @afod_ridmex_c = convert(varchar(15),@afod_ridmex)
/*---afod_cvs---*/	if @afod_xdtcre != '19000101'
/*---afod_cvs---*/	select @afod_xdtcre_c=convert(char(10),@afod_xdtcre,@stdt)
/*---afod_cvs---*/	else select @afod_xdtcre_c=null
/*---afod_cvs---*/	if @afod_xdtmaj != '19000101'
/*---afod_cvs---*/	select @afod_xdtmaj_c=convert(char(10),@afod_xdtmaj,@stdt)
/*---afod_cvs---*/	else select @afod_xdtmaj_c=null
/*---afoe_cvs---*/	select @afoe_ridval_c = convert(varchar(15),@afoe_ridval)
/*---afoe_cvs---*/	if @afoe_adtfor != '19000101'
/*---afoe_cvs---*/	select @afoe_adtfor_c=convert(char(10),@afoe_adtfor,@stdt)
/*---afoe_cvs---*/	else select @afoe_adtfor_c=null
/*---afoe_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afoe_acrfor, @sortiech=@afoe_acrfor_c out
/*---afoe_cvs---*/	if @status != 0 goto finano
/*---afoe_cvs---*/	select @afoe_ridmex_c = convert(varchar(15),@afoe_ridmex)
/*---afoe_cvs---*/	if @afoe_xdtcre != '19000101'
/*---afoe_cvs---*/	select @afoe_xdtcre_c=convert(char(10),@afoe_xdtcre,@stdt)
/*---afoe_cvs---*/	else select @afoe_xdtcre_c=null
/*---afoe_cvs---*/	if @afoe_xdtmaj != '19000101'
/*---afoe_cvs---*/	select @afoe_xdtmaj_c=convert(char(10),@afoe_xdtmaj,@stdt)
/*---afoe_cvs---*/	else select @afoe_xdtmaj_c=null
/*---afog_cvs---*/	select @afog_ridval_c = convert(varchar(15),@afog_ridval)
/*---afog_cvs---*/	if @afog_adtfor != '19000101'
/*---afog_cvs---*/	select @afog_adtfor_c=convert(char(10),@afog_adtfor,@stdt)
/*---afog_cvs---*/	else select @afog_adtfor_c=null
/*---afog_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afog_acrfor, @sortiech=@afog_acrfor_c out
/*---afog_cvs---*/	if @status != 0 goto finano
/*---afog_cvs---*/	select @afog_ridmex_c = convert(varchar(15),@afog_ridmex)
/*---afog_cvs---*/	if @afog_xdtcre != '19000101'
/*---afog_cvs---*/	select @afog_xdtcre_c=convert(char(10),@afog_xdtcre,@stdt)
/*---afog_cvs---*/	else select @afog_xdtcre_c=null
/*---afog_cvs---*/	if @afog_xdtmaj != '19000101'
/*---afog_cvs---*/	select @afog_xdtmaj_c=convert(char(10),@afog_xdtmaj,@stdt)
/*---afog_cvs---*/	else select @afog_xdtmaj_c=null
/*---afop_cvs---*/	select @afop_ridval_c = convert(varchar(15),@afop_ridval)
/*---afop_cvs---*/	if @afop_adtfor != '19000101'
/*---afop_cvs---*/	select @afop_adtfor_c=convert(char(10),@afop_adtfor,@stdt)
/*---afop_cvs---*/	else select @afop_adtfor_c=null
/*---afop_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afop_acrfor, @sortiech=@afop_acrfor_c out
/*---afop_cvs---*/	if @status != 0 goto finano
/*---afop_cvs---*/	select @afop_ridmex_c = convert(varchar(15),@afop_ridmex)
/*---afop_cvs---*/	if @afop_xdtcre != '19000101'
/*---afop_cvs---*/	select @afop_xdtcre_c=convert(char(10),@afop_xdtcre,@stdt)
/*---afop_cvs---*/	else select @afop_xdtcre_c=null
/*---afop_cvs---*/	if @afop_xdtmaj != '19000101'
/*---afop_cvs---*/	select @afop_xdtmaj_c=convert(char(10),@afop_xdtmaj,@stdt)
/*---afop_cvs---*/	else select @afop_xdtmaj_c=null
/*---afrc_cvs---*/	select @afrc_ridpla_c = convert(varchar(15),@afrc_ridpla)
/*---afrc_cvs---*/	select @afrc_riddev_c = convert(varchar(15),@afrc_riddev)
/*---afrc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afrc_amtmin, @sortiech=@afrc_amtmin_c out
/*---afrc_cvs---*/	if @status != 0 goto finano
/*---afrc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afrc_amtmax, @sortiech=@afrc_amtmax_c out
/*---afrc_cvs---*/	if @status != 0 goto finano
/*---afrc_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afrc_atxretr, @sortiech=@afrc_atxretr_c out
/*---afrc_cvs---*/	if @status != 0 goto finano
/*---afrc_cvs---*/	select @afrc_ace01tv = xce01
/*---afrc_cvs---*/	from UTILS..x01m
/*---afrc_cvs---*/	where xid01m = @xidclg + @afrc_aid01tv
/*---afrc_cvs---*/	if @afrc_xdtcre != '19000101'
/*---afrc_cvs---*/	select @afrc_xdtcre_c=convert(char(10),@afrc_xdtcre,@stdt)
/*---afrc_cvs---*/	else select @afrc_xdtcre_c=null
/*---afrc_cvs---*/	if @afrc_xdtmaj != '19000101'
/*---afrc_cvs---*/	select @afrc_xdtmaj_c=convert(char(10),@afrc_xdtmaj,@stdt)
/*---afrc_cvs---*/	else select @afrc_xdtmaj_c=null
/*---afrem_cvs---*/	if @afrem_xdtcre != '19000101'
/*---afrem_cvs---*/	select @afrem_xdtcre_c=convert(char(10),@afrem_xdtcre,@stdt)
/*---afrem_cvs---*/	else select @afrem_xdtcre_c=null
/*---afrem_cvs---*/	if @afrem_xdtmaj != '19000101'
/*---afrem_cvs---*/	select @afrem_xdtmaj_c=convert(char(10),@afrem_xdtmaj,@stdt)
/*---afrem_cvs---*/	else select @afrem_xdtmaj_c=null
/*---afre_cvs---*/	if @afre_xdtcre != '19000101'
/*---afre_cvs---*/	select @afre_xdtcre_c=convert(char(10),@afre_xdtcre,@stdt)
/*---afre_cvs---*/	else select @afre_xdtcre_c=null
/*---afre_cvs---*/	if @afre_xdtmaj != '19000101'
/*---afre_cvs---*/	select @afre_xdtmaj_c=convert(char(10),@afre_xdtmaj,@stdt)
/*---afre_cvs---*/	else select @afre_xdtmaj_c=null
/*---afrtm_cvs---*/	if @afrtm_xdtcre != '19000101'
/*---afrtm_cvs---*/	select @afrtm_xdtcre_c=convert(char(10),@afrtm_xdtcre,@stdt)
/*---afrtm_cvs---*/	else select @afrtm_xdtcre_c=null
/*---afrtm_cvs---*/	if @afrtm_xdtmaj != '19000101'
/*---afrtm_cvs---*/	select @afrtm_xdtmaj_c=convert(char(10),@afrtm_xdtmaj,@stdt)
/*---afrtm_cvs---*/	else select @afrtm_xdtmaj_c=null
/*---afrt_cvs---*/	if @afrt_xdtcre != '19000101'
/*---afrt_cvs---*/	select @afrt_xdtcre_c=convert(char(10),@afrt_xdtcre,@stdt)
/*---afrt_cvs---*/	else select @afrt_xdtcre_c=null
/*---afrt_cvs---*/	if @afrt_xdtmaj != '19000101'
/*---afrt_cvs---*/	select @afrt_xdtmaj_c=convert(char(10),@afrt_xdtmaj,@stdt)
/*---afrt_cvs---*/	else select @afrt_xdtmaj_c=null
/*---afrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afrv_azsemin, @sortiech=@afrv_azsemin_c out
/*---afrv_cvs---*/	if @status != 0 goto finano
/*---afrv_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@afrv_azsemax, @sortiech=@afrv_azsemax_c out
/*---afrv_cvs---*/	if @status != 0 goto finano
/*---afrv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afrv_aztxmt, @sortiech=@afrv_aztxmt_c out
/*---afrv_cvs---*/	if @status != 0 goto finano
/*---afrv_cvs---*/	if @afrv_xdtcre != '19000101'
/*---afrv_cvs---*/	select @afrv_xdtcre_c=convert(char(10),@afrv_xdtcre,@stdt)
/*---afrv_cvs---*/	else select @afrv_xdtcre_c=null
/*---afrv_cvs---*/	if @afrv_xdtmaj != '19000101'
/*---afrv_cvs---*/	select @afrv_xdtmaj_c=convert(char(10),@afrv_xdtmaj,@stdt)
/*---afrv_cvs---*/	else select @afrv_xdtmaj_c=null
/*---afsw_cvs---*/	select @afsw_ridind_c = convert(varchar(15),@afsw_ridind)
/*---afvam_cvs---*/	if @afvam_xdtcre != '19000101'
/*---afvam_cvs---*/	select @afvam_xdtcre_c=convert(char(10),@afvam_xdtcre,@stdt)
/*---afvam_cvs---*/	else select @afvam_xdtcre_c=null
/*---afvam_cvs---*/	if @afvam_xdtmaj != '19000101'
/*---afvam_cvs---*/	select @afvam_xdtmaj_c=convert(char(10),@afvam_xdtmaj,@stdt)
/*---afvam_cvs---*/	else select @afvam_xdtmaj_c=null
/*---afva_cvs---*/	if @afva_xdtcre != '19000101'
/*---afva_cvs---*/	select @afva_xdtcre_c=convert(char(10),@afva_xdtcre,@stdt)
/*---afva_cvs---*/	else select @afva_xdtcre_c=null
/*---afva_cvs---*/	if @afva_xdtmaj != '19000101'
/*---afva_cvs---*/	select @afva_xdtmaj_c=convert(char(10),@afva_xdtmaj,@stdt)
/*---afva_cvs---*/	else select @afva_xdtmaj_c=null
/*---afvd_cvs---*/	select @afvd_ridval_c = convert(varchar(15),@afvd_ridval)
/*---afvd_cvs---*/	if @afvd_adtfor != '19000101'
/*---afvd_cvs---*/	select @afvd_adtfor_c=convert(char(10),@afvd_adtfor,@stdt)
/*---afvd_cvs---*/	else select @afvd_adtfor_c=null
/*---afvd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afvd_acrfor, @sortiech=@afvd_acrfor_c out
/*---afvd_cvs---*/	if @status != 0 goto finano
/*---afvd_cvs---*/	select @afvd_ridmex_c = convert(varchar(15),@afvd_ridmex)
/*---afvd_cvs---*/	if @afvd_xdtcre != '19000101'
/*---afvd_cvs---*/	select @afvd_xdtcre_c=convert(char(10),@afvd_xdtcre,@stdt)
/*---afvd_cvs---*/	else select @afvd_xdtcre_c=null
/*---afvd_cvs---*/	if @afvd_xdtmaj != '19000101'
/*---afvd_cvs---*/	select @afvd_xdtmaj_c=convert(char(10),@afvd_xdtmaj,@stdt)
/*---afvd_cvs---*/	else select @afvd_xdtmaj_c=null
/*---afve_cvs---*/	select @afve_ridval_c = convert(varchar(15),@afve_ridval)
/*---afve_cvs---*/	if @afve_adtfor != '19000101'
/*---afve_cvs---*/	select @afve_adtfor_c=convert(char(10),@afve_adtfor,@stdt)
/*---afve_cvs---*/	else select @afve_adtfor_c=null
/*---afve_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afve_acrfor, @sortiech=@afve_acrfor_c out
/*---afve_cvs---*/	if @status != 0 goto finano
/*---afve_cvs---*/	select @afve_ridmex_c = convert(varchar(15),@afve_ridmex)
/*---afve_cvs---*/	if @afve_xdtcre != '19000101'
/*---afve_cvs---*/	select @afve_xdtcre_c=convert(char(10),@afve_xdtcre,@stdt)
/*---afve_cvs---*/	else select @afve_xdtcre_c=null
/*---afve_cvs---*/	if @afve_xdtmaj != '19000101'
/*---afve_cvs---*/	select @afve_xdtmaj_c=convert(char(10),@afve_xdtmaj,@stdt)
/*---afve_cvs---*/	else select @afve_xdtmaj_c=null
/*---afvg_cvs---*/	select @afvg_ridval_c = convert(varchar(15),@afvg_ridval)
/*---afvg_cvs---*/	if @afvg_adtfor != '19000101'
/*---afvg_cvs---*/	select @afvg_adtfor_c=convert(char(10),@afvg_adtfor,@stdt)
/*---afvg_cvs---*/	else select @afvg_adtfor_c=null
/*---afvg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afvg_acrfor, @sortiech=@afvg_acrfor_c out
/*---afvg_cvs---*/	if @status != 0 goto finano
/*---afvg_cvs---*/	select @afvg_ridmex_c = convert(varchar(15),@afvg_ridmex)
/*---afvg_cvs---*/	if @afvg_xdtcre != '19000101'
/*---afvg_cvs---*/	select @afvg_xdtcre_c=convert(char(10),@afvg_xdtcre,@stdt)
/*---afvg_cvs---*/	else select @afvg_xdtcre_c=null
/*---afvg_cvs---*/	if @afvg_xdtmaj != '19000101'
/*---afvg_cvs---*/	select @afvg_xdtmaj_c=convert(char(10),@afvg_xdtmaj,@stdt)
/*---afvg_cvs---*/	else select @afvg_xdtmaj_c=null
/*---afvp_cvs---*/	select @afvp_ridval_c = convert(varchar(15),@afvp_ridval)
/*---afvp_cvs---*/	if @afvp_adtfor != '19000101'
/*---afvp_cvs---*/	select @afvp_adtfor_c=convert(char(10),@afvp_adtfor,@stdt)
/*---afvp_cvs---*/	else select @afvp_adtfor_c=null
/*---afvp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@afvp_acrfor, @sortiech=@afvp_acrfor_c out
/*---afvp_cvs---*/	if @status != 0 goto finano
/*---afvp_cvs---*/	select @afvp_ridmex_c = convert(varchar(15),@afvp_ridmex)
/*---afvp_cvs---*/	if @afvp_xdtcre != '19000101'
/*---afvp_cvs---*/	select @afvp_xdtcre_c=convert(char(10),@afvp_xdtcre,@stdt)
/*---afvp_cvs---*/	else select @afvp_xdtcre_c=null
/*---afvp_cvs---*/	if @afvp_xdtmaj != '19000101'
/*---afvp_cvs---*/	select @afvp_xdtmaj_c=convert(char(10),@afvp_xdtmaj,@stdt)
/*---afvp_cvs---*/	else select @afvp_xdtmaj_c=null
/*---agaf_cvs---*/	select @agaf_aidgaf_c = convert(varchar(15),@agaf_aidgaf)
/*---agaf_cvs---*/	select @agaf_aidcaf_c = convert(varchar(15),@agaf_aidcaf)
/*---agaf_cvs---*/	if @agaf_xdtcre != '19000101'
/*---agaf_cvs---*/	select @agaf_xdtcre_c=convert(char(10),@agaf_xdtcre,@stdt)
/*---agaf_cvs---*/	else select @agaf_xdtcre_c=null
/*---agaf_cvs---*/	if @agaf_xdtmaj != '19000101'
/*---agaf_cvs---*/	select @agaf_xdtmaj_c=convert(char(10),@agaf_xdtmaj,@stdt)
/*---agaf_cvs---*/	else select @agaf_xdtmaj_c=null
/*---agar_cvs---*/	if @agar_xdtcre != '19000101'
/*---agar_cvs---*/	select @agar_xdtcre_c=convert(char(10),@agar_xdtcre,@stdt)
/*---agar_cvs---*/	else select @agar_xdtcre_c=null
/*---agar_cvs---*/	if @agar_xdtmaj != '19000101'
/*---agar_cvs---*/	select @agar_xdtmaj_c=convert(char(10),@agar_xdtmaj,@stdt)
/*---agar_cvs---*/	else select @agar_xdtmaj_c=null
/*---agcvm_cvs---*/	if @agcvm_xdtcre != '19000101'
/*---agcvm_cvs---*/	select @agcvm_xdtcre_c=convert(char(10),@agcvm_xdtcre,@stdt)
/*---agcvm_cvs---*/	else select @agcvm_xdtcre_c=null
/*---agcvm_cvs---*/	if @agcvm_xdtmaj != '19000101'
/*---agcvm_cvs---*/	select @agcvm_xdtmaj_c=convert(char(10),@agcvm_xdtmaj,@stdt)
/*---agcvm_cvs---*/	else select @agcvm_xdtmaj_c=null
/*---agcv_cvs---*/	if @agcv_xdtcre != '19000101'
/*---agcv_cvs---*/	select @agcv_xdtcre_c=convert(char(10),@agcv_xdtcre,@stdt)
/*---agcv_cvs---*/	else select @agcv_xdtcre_c=null
/*---agcv_cvs---*/	if @agcv_xdtmaj != '19000101'
/*---agcv_cvs---*/	select @agcv_xdtmaj_c=convert(char(10),@agcv_xdtmaj,@stdt)
/*---agcv_cvs---*/	else select @agcv_xdtmaj_c=null
/*---ages_cvs---*/	if @ages_xdtcre != '19000101'
/*---ages_cvs---*/	select @ages_xdtcre_c=convert(char(10),@ages_xdtcre,@stdt)
/*---ages_cvs---*/	else select @ages_xdtcre_c=null
/*---ages_cvs---*/	if @ages_xdtmaj != '19000101'
/*---ages_cvs---*/	select @ages_xdtmaj_c=convert(char(10),@ages_xdtmaj,@stdt)
/*---ages_cvs---*/	else select @ages_xdtmaj_c=null
/*---agge_cvs---*/	if @agge_xdtcre != '19000101'
/*---agge_cvs---*/	select @agge_xdtcre_c=convert(char(10),@agge_xdtcre,@stdt)
/*---agge_cvs---*/	else select @agge_xdtcre_c=null
/*---agge_cvs---*/	if @agge_xdtmaj != '19000101'
/*---agge_cvs---*/	select @agge_xdtmaj_c=convert(char(10),@agge_xdtmaj,@stdt)
/*---agge_cvs---*/	else select @agge_xdtmaj_c=null
/*---aginm_cvs---*/	if @aginm_xdtcre != '19000101'
/*---aginm_cvs---*/	select @aginm_xdtcre_c=convert(char(10),@aginm_xdtcre,@stdt)
/*---aginm_cvs---*/	else select @aginm_xdtcre_c=null
/*---aginm_cvs---*/	if @aginm_xdtmaj != '19000101'
/*---aginm_cvs---*/	select @aginm_xdtmaj_c=convert(char(10),@aginm_xdtmaj,@stdt)
/*---aginm_cvs---*/	else select @aginm_xdtmaj_c=null
/*---agin_cvs---*/	if @agin_xdtcre != '19000101'
/*---agin_cvs---*/	select @agin_xdtcre_c=convert(char(10),@agin_xdtcre,@stdt)
/*---agin_cvs---*/	else select @agin_xdtcre_c=null
/*---agin_cvs---*/	if @agin_xdtmaj != '19000101'
/*---agin_cvs---*/	select @agin_xdtmaj_c=convert(char(10),@agin_xdtmaj,@stdt)
/*---agin_cvs---*/	else select @agin_xdtmaj_c=null
/*---agmm_cvs---*/	select @agmm_xnotrt_c = convert(varchar(15),@agmm_xnotrt)
/*---agmm_cvs---*/	select @agmm_rifval1_c = convert(varchar(15),@agmm_rifval1)
/*---agmm_cvs---*/	select @agmm_rifval2_c = convert(varchar(15),@agmm_rifval2)
/*---agmm_cvs---*/	select @agmm_ridgvl1_c = convert(varchar(15),@agmm_ridgvl1)
/*---agmm_cvs---*/	select @agmm_ridgvl2_c = convert(varchar(15),@agmm_ridgvl2)
/*---agmm_cvs---*/	if @agmm_adtope != '19000101'
/*---agmm_cvs---*/	select @agmm_adtope_c=convert(char(10),@agmm_adtope,@stdt)
/*---agmm_cvs---*/	else select @agmm_adtope_c=null
/*---agmm_cvs---*/	if @agmm_adtrhis != '19000101'
/*---agmm_cvs---*/	select @agmm_adtrhis_c=convert(char(10),@agmm_adtrhis,@stdt)
/*---agmm_cvs---*/	else select @agmm_adtrhis_c=null
/*---agmm_cvs---*/	if @agmm_adtpre != '19000101'
/*---agmm_cvs---*/	select @agmm_adtpre_c=convert(char(10),@agmm_adtpre,@stdt)
/*---agmm_cvs---*/	else select @agmm_adtpre_c=null
/*---agmm_cvs---*/	select @agmm_anbmvp_c = convert(varchar(15),@agmm_anbmvp)
/*---agmm_cvs---*/	if @agmm_adtddt != '19000101'
/*---agmm_cvs---*/	select @agmm_adtddt_c=convert(char(10),@agmm_adtddt,@stdt)
/*---agmm_cvs---*/	else select @agmm_adtddt_c=null
/*---agmm_cvs---*/	select @agmm_anbmvv_c = convert(varchar(15),@agmm_anbmvv)
/*---agmm_cvs---*/	if @agmm_xdtcre != '19000101'
/*---agmm_cvs---*/	select @agmm_xdtcre_c=convert(char(10),@agmm_xdtcre,@stdt)
/*---agmm_cvs---*/	else select @agmm_xdtcre_c=null
/*---agmm_cvs---*/	if @agmm_xdtmaj != '19000101'
/*---agmm_cvs---*/	select @agmm_xdtmaj_c=convert(char(10),@agmm_xdtmaj,@stdt)
/*---agmm_cvs---*/	else select @agmm_xdtmaj_c=null
/*---agmp_cvs---*/	select @agmp_ace01xc = xce01
/*---agmp_cvs---*/	from UTILS..x01m
/*---agmp_cvs---*/	where xid01m = @xidclg + @agmp_aid01xc
/*---agmp_cvs---*/	select @agmp_ace01cr = xce01
/*---agmp_cvs---*/	from UTILS..x01m
/*---agmp_cvs---*/	where xid01m = @xidclg + @agmp_aid01cr
/*---agmp_cvs---*/	if @agmp_xdtcre != '19000101'
/*---agmp_cvs---*/	select @agmp_xdtcre_c=convert(char(10),@agmp_xdtcre,@stdt)
/*---agmp_cvs---*/	else select @agmp_xdtcre_c=null
/*---agmp_cvs---*/	if @agmp_xdtmaj != '19000101'
/*---agmp_cvs---*/	select @agmp_xdtmaj_c=convert(char(10),@agmp_xdtmaj,@stdt)
/*---agmp_cvs---*/	else select @agmp_xdtmaj_c=null
/*---agrp_cvs---*/	select @agrp_riddevg_c = convert(varchar(15),@agrp_riddevg)
/*---agrp_cvs---*/	if @agrp_xdtcre != '19000101'
/*---agrp_cvs---*/	select @agrp_xdtcre_c=convert(char(10),@agrp_xdtcre,@stdt)
/*---agrp_cvs---*/	else select @agrp_xdtcre_c=null
/*---agrp_cvs---*/	if @agrp_xdtmaj != '19000101'
/*---agrp_cvs---*/	select @agrp_xdtmaj_c=convert(char(10),@agrp_xdtmaj,@stdt)
/*---agrp_cvs---*/	else select @agrp_xdtmaj_c=null
/*---agvfm_cvs---*/	if @agvfm_xdtcre != '19000101'
/*---agvfm_cvs---*/	select @agvfm_xdtcre_c=convert(char(10),@agvfm_xdtcre,@stdt)
/*---agvfm_cvs---*/	else select @agvfm_xdtcre_c=null
/*---agvfm_cvs---*/	if @agvfm_xdtmaj != '19000101'
/*---agvfm_cvs---*/	select @agvfm_xdtmaj_c=convert(char(10),@agvfm_xdtmaj,@stdt)
/*---agvfm_cvs---*/	else select @agvfm_xdtmaj_c=null
/*---agvf_cvs---*/	if @agvf_xdtcre != '19000101'
/*---agvf_cvs---*/	select @agvf_xdtcre_c=convert(char(10),@agvf_xdtcre,@stdt)
/*---agvf_cvs---*/	else select @agvf_xdtcre_c=null
/*---agvf_cvs---*/	if @agvf_xdtmaj != '19000101'
/*---agvf_cvs---*/	select @agvf_xdtmaj_c=convert(char(10),@agvf_xdtmaj,@stdt)
/*---agvf_cvs---*/	else select @agvf_xdtmaj_c=null
/*---agvl_cvs---*/	if @agvl_adtgvl != '19000101'
/*---agvl_cvs---*/	select @agvl_adtgvl_c=convert(char(10),@agvl_adtgvl,@stdt)
/*---agvl_cvs---*/	else select @agvl_adtgvl_c=null
/*---agvl_cvs---*/	if @agvl_adtng != '19000101'
/*---agvl_cvs---*/	select @agvl_adtng_c=convert(char(10),@agvl_adtng,@stdt)
/*---agvl_cvs---*/	else select @agvl_adtng_c=null
/*---agvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@agvl_aqtres, @nbdec=9, @sortiedc=@agvl_aqtres_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@agvl_aprres, @sortiech=@agvl_aprres_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	if @agvl_adtvld != '19000101'
/*---agvl_cvs---*/	select @agvl_adtvld_c=convert(char(10),@agvl_adtvld,@stdt)
/*---agvl_cvs---*/	else select @agvl_adtvld_c=null
/*---agvl_cvs---*/	if @agvl_adtvlf != '19000101'
/*---agvl_cvs---*/	select @agvl_adtvlf_c=convert(char(10),@agvl_adtvlf,@stdt)
/*---agvl_cvs---*/	else select @agvl_adtvlf_c=null
/*---agvl_cvs---*/	if @agvl_adtvl1 != '19000101'
/*---agvl_cvs---*/	select @agvl_adtvl1_c=convert(char(10),@agvl_adtvl1,@stdt)
/*---agvl_cvs---*/	else select @agvl_adtvl1_c=null
/*---agvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@agvl_amvlud, @sortiech=@agvl_amvlud_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@agvl_amvluf, @sortiech=@agvl_amvluf_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@agvl_amvlu1, @sortiech=@agvl_amvlu1_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@agvl_atxvld, @sortiech=@agvl_atxvld_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@agvl_atxvlf, @sortiech=@agvl_atxvlf_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@agvl_atxvl1, @sortiech=@agvl_atxvl1_c out
/*---agvl_cvs---*/	if @status != 0 goto finano
/*---agvp_cvs---*/	if @agvp_adtgvl != '19000101'
/*---agvp_cvs---*/	select @agvp_adtgvl_c=convert(char(10),@agvp_adtgvl,@stdt)
/*---agvp_cvs---*/	else select @agvp_adtgvl_c=null
/*---agvp_cvs---*/	select @agvp_anogvl_c = convert(varchar(15),@agvp_anogvl)
/*---agvp_cvs---*/	if @agvp_adtarr != '19000101'
/*---agvp_cvs---*/	select @agvp_adtarr_c=convert(char(10),@agvp_adtarr,@stdt)
/*---agvp_cvs---*/	else select @agvp_adtarr_c=null
/*---agvp_cvs---*/	if @agvp_xdtcre != '19000101'
/*---agvp_cvs---*/	select @agvp_xdtcre_c=convert(char(10),@agvp_xdtcre,@stdt)
/*---agvp_cvs---*/	else select @agvp_xdtcre_c=null
/*---agvp_cvs---*/	if @agvp_xdtmaj != '19000101'
/*---agvp_cvs---*/	select @agvp_xdtmaj_c=convert(char(10),@agvp_xdtmaj,@stdt)
/*---agvp_cvs---*/	else select @agvp_xdtmaj_c=null
/*---ahcp_cvs---*/	if @ahcp_adtcri != '19000101'
/*---ahcp_cvs---*/	select @ahcp_adtcri_c=convert(char(10),@ahcp_adtcri,@stdt)
/*---ahcp_cvs---*/	else select @ahcp_adtcri_c=null
/*---ahcp_cvs---*/	select @ahcp_anocri_c = convert(varchar(15),@ahcp_anocri)
/*---ahcp_cvs---*/	if @ahcp_adtccc1 != '19000101'
/*---ahcp_cvs---*/	select @ahcp_adtccc1_c=convert(char(10),@ahcp_adtccc1,@stdt)
/*---ahcp_cvs---*/	else select @ahcp_adtccc1_c=null
/*---ahcp_cvs---*/	select @ahcp_ace01da = xce01
/*---ahcp_cvs---*/	from UTILS..x01m
/*---ahcp_cvs---*/	where xid01m = @xidclg + @ahcp_aid01da
/*---ahcp_cvs---*/	if @ahcp_adtccc2 != '19000101'
/*---ahcp_cvs---*/	select @ahcp_adtccc2_c=convert(char(10),@ahcp_adtccc2,@stdt)
/*---ahcp_cvs---*/	else select @ahcp_adtccc2_c=null
/*---ahcp_cvs---*/	if @ahcp_adtcou != '19000101'
/*---ahcp_cvs---*/	select @ahcp_adtcou_c=convert(char(10),@ahcp_adtcou,@stdt)
/*---ahcp_cvs---*/	else select @ahcp_adtcou_c=null
/*---ahcp_cvs---*/	if @ahcp_xdtcre != '19000101'
/*---ahcp_cvs---*/	select @ahcp_xdtcre_c=convert(char(10),@ahcp_xdtcre,@stdt)
/*---ahcp_cvs---*/	else select @ahcp_xdtcre_c=null
/*---ahcp_cvs---*/	if @ahcp_xdtmaj != '19000101'
/*---ahcp_cvs---*/	select @ahcp_xdtmaj_c=convert(char(10),@ahcp_xdtmaj,@stdt)
/*---ahcp_cvs---*/	else select @ahcp_xdtmaj_c=null
/*---ahcv_cvs---*/	if @ahcv_adtcri != '19000101'
/*---ahcv_cvs---*/	select @ahcv_adtcri_c=convert(char(10),@ahcv_adtcri,@stdt)
/*---ahcv_cvs---*/	else select @ahcv_adtcri_c=null
/*---ahcv_cvs---*/	select @ahcv_ridval_c = convert(varchar(15),@ahcv_ridval)
/*---ahcv_cvs---*/	select @ahcv_anocri_c = convert(varchar(15),@ahcv_anocri)
/*---ahcv_cvs---*/	if @ahcv_adtccc1 != '19000101'
/*---ahcv_cvs---*/	select @ahcv_adtccc1_c=convert(char(10),@ahcv_adtccc1,@stdt)
/*---ahcv_cvs---*/	else select @ahcv_adtccc1_c=null
/*---ahcv_cvs---*/	select @ahcv_ace01da = xce01
/*---ahcv_cvs---*/	from UTILS..x01m
/*---ahcv_cvs---*/	where xid01m = @xidclg + @ahcv_aid01da
/*---ahcv_cvs---*/	if @ahcv_adtccc2 != '19000101'
/*---ahcv_cvs---*/	select @ahcv_adtccc2_c=convert(char(10),@ahcv_adtccc2,@stdt)
/*---ahcv_cvs---*/	else select @ahcv_adtccc2_c=null
/*---ahcv_cvs---*/	if @ahcv_adtcou != '19000101'
/*---ahcv_cvs---*/	select @ahcv_adtcou_c=convert(char(10),@ahcv_adtcou,@stdt)
/*---ahcv_cvs---*/	else select @ahcv_adtcou_c=null
/*---ahcv_cvs---*/	if @ahcv_xdtcre != '19000101'
/*---ahcv_cvs---*/	select @ahcv_xdtcre_c=convert(char(10),@ahcv_xdtcre,@stdt)
/*---ahcv_cvs---*/	else select @ahcv_xdtcre_c=null
/*---ahcv_cvs---*/	if @ahcv_xdtmaj != '19000101'
/*---ahcv_cvs---*/	select @ahcv_xdtmaj_c=convert(char(10),@ahcv_xdtmaj,@stdt)
/*---ahcv_cvs---*/	else select @ahcv_xdtmaj_c=null
/*---ahdm_cvs---*/	if @ahdm_adthdm != '19000101'
/*---ahdm_cvs---*/	select @ahdm_adthdm_c=convert(char(10),@ahdm_adthdm,@stdt)
/*---ahdm_cvs---*/	else select @ahdm_adthdm_c=null
/*---ahdm_cvs---*/	select @ahdm_ace01td = xce01
/*---ahdm_cvs---*/	from UTILS..x01m
/*---ahdm_cvs---*/	where xid01m = @xidclg + @ahdm_aid01td
/*---ahdm_cvs---*/	select @ahdm_anoidm_c = convert(varchar(15),@ahdm_anoidm)
/*---ahdm_cvs---*/	if @ahdm_xdtcre != '19000101'
/*---ahdm_cvs---*/	select @ahdm_xdtcre_c=convert(char(10),@ahdm_xdtcre,@stdt)
/*---ahdm_cvs---*/	else select @ahdm_xdtcre_c=null
/*---ahdm_cvs---*/	if @ahdm_xdtmaj != '19000101'
/*---ahdm_cvs---*/	select @ahdm_xdtmaj_c=convert(char(10),@ahdm_xdtmaj,@stdt)
/*---ahdm_cvs---*/	else select @ahdm_xdtmaj_c=null
/*---ahfg_cvs---*/	select @ahfg_acecla = acecla 
/*---ahfg_cvs---*/	from ADMIN..aclam
/*---ahfg_cvs---*/	where aidclam = @xidclg + @ahfg_aidcla
/*---ahfg_cvs---*/	if @ahfg_adtifg != '19000101'
/*---ahfg_cvs---*/	select @ahfg_adtifg_c=convert(char(10),@ahfg_adtifg,@stdt)
/*---ahfg_cvs---*/	else select @ahfg_adtifg_c=null
/*---ahfg_cvs---*/	if @ahfg_adtvlor != '19000101'
/*---ahfg_cvs---*/	select @ahfg_adtvlor_c=convert(char(10),@ahfg_adtvlor,@stdt)
/*---ahfg_cvs---*/	else select @ahfg_adtvlor_c=null
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfrtt, @sortiech=@ahfg_amtfrtt_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfrut, @sortiech=@ahfg_amtfrut_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfgtv, @sortiech=@ahfg_amtfgtv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfguv, @sortiech=@ahfg_amtfguv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfctt, @sortiech=@ahfg_amtfctt_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfcut, @sortiech=@ahfg_amtfcut_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfctv, @sortiech=@ahfg_amtfctv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfcuv, @sortiech=@ahfg_amtfcuv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfjtt, @sortiech=@ahfg_amtfjtt_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfjut, @sortiech=@ahfg_amtfjut_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfjtv, @sortiech=@ahfg_amtfjtv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtfjuv, @sortiech=@ahfg_amtfjuv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_atxfrje, @sortiech=@ahfg_atxfrje_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtactf, @sortiech=@ahfg_amtactf_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahfg_atxperf, @sortiech=@ahfg_atxperf_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	select @ahfg_anbprof_c = convert(varchar(15),@ahfg_anbprof)
/*---ahfg_cvs---*/	select @ahfg_ace01dr = xce01
/*---ahfg_cvs---*/	from UTILS..x01m
/*---ahfg_cvs---*/	where xid01m = @xidclg + @ahfg_aid01dr
/*---ahfg_cvs---*/	select @ahfg_riddevk_c = convert(varchar(15),@ahfg_riddevk)
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtrrtv, @sortiech=@ahfg_amtrrtv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtrruv, @sortiech=@ahfg_amtrruv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtcrtv, @sortiech=@ahfg_amtcrtv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtcruv, @sortiech=@ahfg_amtcruv_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	if @ahfg_adtcta != '19000101'
/*---ahfg_cvs---*/	select @ahfg_adtcta_c=convert(char(10),@ahfg_adtcta,@stdt)
/*---ahfg_cvs---*/	else select @ahfg_adtcta_c=null
/*---ahfg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahfg_atxffg, @sortiech=@ahfg_atxffg_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahfg_cvs---*/	select @ahfg_ridindg_c = convert(varchar(15),@ahfg_ridindg)
/*---ahfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahfg_amtffg, @sortiech=@ahfg_amtffg_c out
/*---ahfg_cvs---*/	if @status != 0 goto finano
/*---ahie_cvs---*/	if @ahie_xdtcre != '19000101'
/*---ahie_cvs---*/	select @ahie_xdtcre_c=convert(char(10),@ahie_xdtcre,@stdt)
/*---ahie_cvs---*/	else select @ahie_xdtcre_c=null
/*---ahie_cvs---*/	if @ahie_xdtmaj != '19000101'
/*---ahie_cvs---*/	select @ahie_xdtmaj_c=convert(char(10),@ahie_xdtmaj,@stdt)
/*---ahie_cvs---*/	else select @ahie_xdtmaj_c=null
/*---ahif_cvs---*/	select @ahif_aidhif_c = convert(varchar(15),@ahif_aidhif)
/*---ahif_cvs---*/	if @ahif_adttri != '19000101'
/*---ahif_cvs---*/	select @ahif_adttri_c=convert(char(10),@ahif_adttri,@stdt)
/*---ahif_cvs---*/	else select @ahif_adttri_c=null
/*---ahif_cvs---*/	if @ahif_adtdeb != '19000101'
/*---ahif_cvs---*/	select @ahif_adtdeb_c=convert(char(10),@ahif_adtdeb,@stdt)
/*---ahif_cvs---*/	else select @ahif_adtdeb_c=null
/*---ahif_cvs---*/	if @ahif_adtfin != '19000101'
/*---ahif_cvs---*/	select @ahif_adtfin_c=convert(char(10),@ahif_adtfin,@stdt)
/*---ahif_cvs---*/	else select @ahif_adtfin_c=null
/*---ahif_cvs---*/	select @ahif_addure_c = convert(varchar(15),@ahif_addure)
/*---ahif_cvs---*/	if @ahif_adtchgo != '19000101'
/*---ahif_cvs---*/	select @ahif_adtchgo_c=convert(char(10),@ahif_adtchgo,@stdt)
/*---ahif_cvs---*/	else select @ahif_adtchgo_c=null
/*---ahif_cvs---*/	select @ahif_ridtcux_c = convert(varchar(15),@ahif_ridtcux)
/*---ahif_cvs---*/	if @ahif_xdtcre != '19000101'
/*---ahif_cvs---*/	select @ahif_xdtcre_c=convert(char(10),@ahif_xdtcre,@stdt)
/*---ahif_cvs---*/	else select @ahif_xdtcre_c=null
/*---ahif_cvs---*/	if @ahif_xdtmaj != '19000101'
/*---ahif_cvs---*/	select @ahif_xdtmaj_c=convert(char(10),@ahif_xdtmaj,@stdt)
/*---ahif_cvs---*/	else select @ahif_xdtmaj_c=null
/*---ahinm_cvs---*/	if @ahinm_xdtcre != '19000101'
/*---ahinm_cvs---*/	select @ahinm_xdtcre_c=convert(char(10),@ahinm_xdtcre,@stdt)
/*---ahinm_cvs---*/	else select @ahinm_xdtcre_c=null
/*---ahinm_cvs---*/	if @ahinm_xdtmaj != '19000101'
/*---ahinm_cvs---*/	select @ahinm_xdtmaj_c=convert(char(10),@ahinm_xdtmaj,@stdt)
/*---ahinm_cvs---*/	else select @ahinm_xdtmaj_c=null
/*---ahin_cvs---*/	select @ahin_acdniv_c = convert(varchar(15),@ahin_acdniv)
/*---ahin_cvs---*/	if @ahin_xdtcre != '19000101'
/*---ahin_cvs---*/	select @ahin_xdtcre_c=convert(char(10),@ahin_xdtcre,@stdt)
/*---ahin_cvs---*/	else select @ahin_xdtcre_c=null
/*---ahin_cvs---*/	if @ahin_xdtmaj != '19000101'
/*---ahin_cvs---*/	select @ahin_xdtmaj_c=convert(char(10),@ahin_xdtmaj,@stdt)
/*---ahin_cvs---*/	else select @ahin_xdtmaj_c=null
/*---ahlp_cvs---*/	select @ahlp_anoali_c = convert(varchar(15),@ahlp_anoali)
/*---ahlp_cvs---*/	select @ahlp_anocha_c = convert(varchar(15),@ahlp_anocha)
/*---ahlp_cvs---*/	if @ahlp_xdtcre != '19000101'
/*---ahlp_cvs---*/	select @ahlp_xdtcre_c=convert(char(10),@ahlp_xdtcre,@stdt)
/*---ahlp_cvs---*/	else select @ahlp_xdtcre_c=null
/*---ahlp_cvs---*/	if @ahlp_xdtmaj != '19000101'
/*---ahlp_cvs---*/	select @ahlp_xdtmaj_c=convert(char(10),@ahlp_xdtmaj,@stdt)
/*---ahlp_cvs---*/	else select @ahlp_xdtmaj_c=null
/*---ahpf_cvs---*/	select @ahpf_acecla = acecla 
/*---ahpf_cvs---*/	from ADMIN..aclam
/*---ahpf_cvs---*/	where aidclam = @xidclg + @ahpf_aidcla
/*---ahpf_cvs---*/	if @ahpf_adthpf != '19000101'
/*---ahpf_cvs---*/	select @ahpf_adthpf_c=convert(char(10),@ahpf_adthpf,@stdt)
/*---ahpf_cvs---*/	else select @ahpf_adthpf_c=null
/*---ahpf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahpf_rqtbcjg, @sortiech=@ahpf_rqtbcjg_c out
/*---ahpf_cvs---*/	if @status != 0 goto finano
/*---ahpf_cvs---*/	select @ahpf_anbvle_c = convert(varchar(15),@ahpf_anbvle)
/*---ahpf_cvs---*/	select @ahpf_anbvlp_c = convert(varchar(15),@ahpf_anbvlp)
/*---ahpf_cvs---*/	select @ahpf_aceppr = aceppr 
/*---ahpf_cvs---*/	from ADMIN..apprm
/*---ahpf_cvs---*/	where aidpprm = @xidclg + @ahpf_aidppr
/*---ahpf_cvs---*/	select @ahpf_anbprof_c = convert(varchar(15),@ahpf_anbprof)
/*---ahpf_cvs---*/	select @ahpf_ace01dr = xce01
/*---ahpf_cvs---*/	from UTILS..x01m
/*---ahpf_cvs---*/	where xid01m = @xidclg + @ahpf_aid01dr
/*---ahpf_cvs---*/	if @ahpf_adtdpe != '19000101'
/*---ahpf_cvs---*/	select @ahpf_adtdpe_c=convert(char(10),@ahpf_adtdpe,@stdt)
/*---ahpf_cvs---*/	else select @ahpf_adtdpe_c=null
/*---ahpf_cvs---*/	if @ahpf_adtfpe != '19000101'
/*---ahpf_cvs---*/	select @ahpf_adtfpe_c=convert(char(10),@ahpf_adtfpe,@stdt)
/*---ahpf_cvs---*/	else select @ahpf_adtfpe_c=null
/*---ahpf_cvs---*/	select @ahpf_ace01tv = xce01
/*---ahpf_cvs---*/	from UTILS..x01m
/*---ahpf_cvs---*/	where xid01m = @xidclg + @ahpf_aid01tv
/*---ahpf_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahpf_btxtva, @sortiech=@ahpf_btxtva_c out
/*---ahpf_cvs---*/	if @status != 0 goto finano
/*---ahpf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahpf_amtfmin, @sortiech=@ahpf_amtfmin_c out
/*---ahpf_cvs---*/	if @status != 0 goto finano
/*---ahpf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahpf_amtfmax, @sortiech=@ahpf_amtfmax_c out
/*---ahpf_cvs---*/	if @status != 0 goto finano
/*---ahpf_cvs---*/	select @ahpf_riddevk_c = convert(varchar(15),@ahpf_riddevk)
/*---ahpf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahpf_amtffix, @sortiech=@ahpf_amtffix_c out
/*---ahpf_cvs---*/	if @status != 0 goto finano
/*---ahpf_cvs---*/	select @ahpf_ace01tf = xce01
/*---ahpf_cvs---*/	from UTILS..x01m
/*---ahpf_cvs---*/	where xid01m = @xidclg + @ahpf_aid01tf
/*---ahpf_cvs---*/	select @ahpf_ace01pr = xce01
/*---ahpf_cvs---*/	from UTILS..x01m
/*---ahpf_cvs---*/	where xid01m = @xidclg + @ahpf_aid01pr
/*---ahpf_cvs---*/	select @ahpf_ace01td = xce01
/*---ahpf_cvs---*/	from UTILS..x01m
/*---ahpf_cvs---*/	where xid01m = @xidclg + @ahpf_aid01td
/*---ahpt_cvs---*/	if @ahpt_adtsup != '19000101'
/*---ahpt_cvs---*/	select @ahpt_adtsup_c=convert(char(10),@ahpt_adtsup,@stdt)
/*---ahpt_cvs---*/	else select @ahpt_adtsup_c=null
/*---ahpt_cvs---*/	if @ahpt_xdtcre != '19000101'
/*---ahpt_cvs---*/	select @ahpt_xdtcre_c=convert(char(10),@ahpt_xdtcre,@stdt)
/*---ahpt_cvs---*/	else select @ahpt_xdtcre_c=null
/*---ahpt_cvs---*/	if @ahpt_xdtmaj != '19000101'
/*---ahpt_cvs---*/	select @ahpt_xdtmaj_c=convert(char(10),@ahpt_xdtmaj,@stdt)
/*---ahpt_cvs---*/	else select @ahpt_xdtmaj_c=null
/*---ahsp_cvs---*/	select @ahsp_anofor_c = convert(varchar(15),@ahsp_anofor)
/*---ahsp_cvs---*/	select @ahsp_acecma = acecma 
/*---ahsp_cvs---*/	from ADMIN..acmam
/*---ahsp_cvs---*/	where aidcmam = @xidclg + @ahsp_aidcma
/*---ahsp_cvs---*/	if @ahsp_adtng != '19000101'
/*---ahsp_cvs---*/	select @ahsp_adtng_c=convert(char(10),@ahsp_adtng,@stdt)
/*---ahsp_cvs---*/	else select @ahsp_adtng_c=null
/*---ahsp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahsp_atxspr, @sortiech=@ahsp_atxspr_c out
/*---ahsp_cvs---*/	if @status != 0 goto finano
/*---ahsp_cvs---*/	select @ahsp_ridvaly_c = convert(varchar(15),@ahsp_ridvaly)
/*---ahsp_cvs---*/	select @ahsp_ridgvly_c = convert(varchar(15),@ahsp_ridgvly)
/*---ahsp_cvs---*/	if @ahsp_adtechy != '19000101'
/*---ahsp_cvs---*/	select @ahsp_adtechy_c=convert(char(10),@ahsp_adtechy,@stdt)
/*---ahsp_cvs---*/	else select @ahsp_adtechy_c=null
/*---ahsp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahsp_rmtcouy, @sortiech=@ahsp_rmtcouy_c out
/*---ahsp_cvs---*/	if @status != 0 goto finano
/*---ahsp_cvs---*/	select @ahsp_ridvalz_c = convert(varchar(15),@ahsp_ridvalz)
/*---ahsp_cvs---*/	select @ahsp_ridgvlz_c = convert(varchar(15),@ahsp_ridgvlz)
/*---ahsp_cvs---*/	if @ahsp_adtechz != '19000101'
/*---ahsp_cvs---*/	select @ahsp_adtechz_c=convert(char(10),@ahsp_adtechz,@stdt)
/*---ahsp_cvs---*/	else select @ahsp_adtechz_c=null
/*---ahsp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahsp_rmtcouz, @sortiech=@ahsp_rmtcouz_c out
/*---ahsp_cvs---*/	if @status != 0 goto finano
/*---ahsp_cvs---*/	if @ahsp_xdtcre != '19000101'
/*---ahsp_cvs---*/	select @ahsp_xdtcre_c=convert(char(10),@ahsp_xdtcre,@stdt)
/*---ahsp_cvs---*/	else select @ahsp_xdtcre_c=null
/*---ahsp_cvs---*/	if @ahsp_xdtmaj != '19000101'
/*---ahsp_cvs---*/	select @ahsp_xdtmaj_c=convert(char(10),@ahsp_xdtmaj,@stdt)
/*---ahsp_cvs---*/	else select @ahsp_xdtmaj_c=null
/*---ahtx_cvs---*/	select @ahtx_acecla = acecla 
/*---ahtx_cvs---*/	from ADMIN..aclam
/*---ahtx_cvs---*/	where aidclam = @xidclg + @ahtx_aidcla
/*---ahtx_cvs---*/	if @ahtx_adthetx != '19000101'
/*---ahtx_cvs---*/	select @ahtx_adthetx_c=convert(char(10),@ahtx_adthetx,@stdt)
/*---ahtx_cvs---*/	else select @ahtx_adthetx_c=null
/*---ahtx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahtx_azsemin, @sortiech=@ahtx_azsemin_c out
/*---ahtx_cvs---*/	if @status != 0 goto finano
/*---ahtx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahtx_azsemax, @sortiech=@ahtx_azsemax_c out
/*---ahtx_cvs---*/	if @status != 0 goto finano
/*---ahtx_cvs---*/	select @ahtx_ridindg_c = convert(varchar(15),@ahtx_ridindg)
/*---ahtx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahtx_atxffg, @sortiech=@ahtx_atxffg_c out
/*---ahtx_cvs---*/	if @status != 0 goto finano
/*---ahtx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahtx_atxmafg, @sortiech=@ahtx_atxmafg_c out
/*---ahtx_cvs---*/	if @status != 0 goto finano
/*---ahtx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahtx_azmpfg, @sortiech=@ahtx_azmpfg_c out
/*---ahtx_cvs---*/	if @status != 0 goto finano
/*---ahtx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahtx_amtffg, @sortiech=@ahtx_amtffg_c out
/*---ahtx_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	if @ahvb_adtvl != '19000101'
/*---ahvb_cvs---*/	select @ahvb_adtvl_c=convert(char(10),@ahvb_adtvl,@stdt)
/*---ahvb_cvs---*/	else select @ahvb_adtvl_c=null
/*---ahvb_cvs---*/	select @ahvb_riddevz_c = convert(varchar(15),@ahvb_riddevz)
/*---ahvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvb_amtcrer, @sortiech=@ahvb_amtcrer_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvb_amtdebr, @sortiech=@ahvb_amtdebr_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvb_amtdisr, @sortiech=@ahvb_amtdisr_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvb_amtcrez, @sortiech=@ahvb_amtcrez_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvb_amtdebz, @sortiech=@ahvb_amtdebz_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvb_amtdisz, @sortiech=@ahvb_amtdisz_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvb_cvs---*/	select @ahvb_ridplat_c = convert(varchar(15),@ahvb_ridplat)
/*---ahvb_cvs---*/	select @ahvb_ridtcu_c = convert(varchar(15),@ahvb_ridtcu)
/*---ahvb_cvs---*/	if @ahvb_adtcha != '19000101'
/*---ahvb_cvs---*/	select @ahvb_adtcha_c=convert(char(10),@ahvb_adtcha,@stdt)
/*---ahvb_cvs---*/	else select @ahvb_adtcha_c=null
/*---ahvb_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahvb_rmtcou, @sortiech=@ahvb_rmtcou_c out
/*---ahvb_cvs---*/	if @status != 0 goto finano
/*---ahvd_cvs---*/	if @ahvd_adtvl != '19000101'
/*---ahvd_cvs---*/	select @ahvd_adtvl_c=convert(char(10),@ahvd_adtvl,@stdt)
/*---ahvd_cvs---*/	else select @ahvd_adtvl_c=null
/*---ahvd_cvs---*/	select @ahvd_riddevz_c = convert(varchar(15),@ahvd_riddevz)
/*---ahvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvd_amtdisr, @sortiech=@ahvd_amtdisr_c out
/*---ahvd_cvs---*/	if @status != 0 goto finano
/*---ahvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvd_amtdisz, @sortiech=@ahvd_amtdisz_c out
/*---ahvd_cvs---*/	if @status != 0 goto finano
/*---ahvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvd_amtdixr, @sortiech=@ahvd_amtdixr_c out
/*---ahvd_cvs---*/	if @status != 0 goto finano
/*---ahvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvd_amtdixz, @sortiech=@ahvd_amtdixz_c out
/*---ahvd_cvs---*/	if @status != 0 goto finano
/*---ahvd_cvs---*/	select @ahvd_ridplat_c = convert(varchar(15),@ahvd_ridplat)
/*---ahvd_cvs---*/	select @ahvd_ridtcu_c = convert(varchar(15),@ahvd_ridtcu)
/*---ahvd_cvs---*/	if @ahvd_adtcha != '19000101'
/*---ahvd_cvs---*/	select @ahvd_adtcha_c=convert(char(10),@ahvd_adtcha,@stdt)
/*---ahvd_cvs---*/	else select @ahvd_adtcha_c=null
/*---ahvd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahvd_rmtcou, @sortiech=@ahvd_rmtcou_c out
/*---ahvd_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	select @ahvi_acecla = acecla 
/*---ahvi_cvs---*/	from ADMIN..aclam
/*---ahvi_cvs---*/	where aidclam = @xidclg + @ahvi_aidcla
/*---ahvi_cvs---*/	if @ahvi_adtvl != '19000101'
/*---ahvi_cvs---*/	select @ahvi_adtvl_c=convert(char(10),@ahvi_adtvl,@stdt)
/*---ahvi_cvs---*/	else select @ahvi_adtvl_c=null
/*---ahvi_cvs---*/	if @ahvi_adtvls != '19000101'
/*---ahvi_cvs---*/	select @ahvi_adtvls_c=convert(char(10),@ahvi_adtvls,@stdt)
/*---ahvi_cvs---*/	else select @ahvi_adtvls_c=null
/*---ahvi_cvs---*/	if @ahvi_adtvalx != '19000101'
/*---ahvi_cvs---*/	select @ahvi_adtvalx_c=convert(char(10),@ahvi_adtvalx,@stdt)
/*---ahvi_cvs---*/	else select @ahvi_adtvalx_c=null
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_anbpart, @sortiech=@ahvi_anbpart_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	select @ahvi_anbdecp_c = convert(varchar(15),@ahvi_anbdecp)
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvln, @nbdec=16, @sortiedc=@ahvi_amtvln_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlr, @nbdec=16, @sortiedc=@ahvi_amtvlr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvls, @nbdec=16, @sortiedc=@ahvi_amtvls_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlra, @nbdec=16, @sortiedc=@ahvi_amtvlra_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlsa, @nbdec=16, @sortiedc=@ahvi_amtvlsa_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlbc, @nbdec=16, @sortiedc=@ahvi_amtvlbc_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvldn, @nbdec=16, @sortiedc=@ahvi_amtvldn_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtvari, @sortiech=@ahvi_amtvari_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtfixe, @sortiech=@ahvi_amtfixe_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtimmo, @sortiech=@ahvi_amtimmo_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtactn, @sortiech=@ahvi_amtactn_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtactq, @sortiech=@ahvi_amtactq_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtfdgc, @sortiech=@ahvi_amtfdgc_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlnr, @nbdec=16, @sortiedc=@ahvi_amtvlnr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlrr, @nbdec=16, @sortiedc=@ahvi_amtvlrr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlsr, @nbdec=16, @sortiedc=@ahvi_amtvlsr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlrf, @nbdec=16, @sortiedc=@ahvi_amtvlrf_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlsf, @nbdec=16, @sortiedc=@ahvi_amtvlsf_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvlbr, @nbdec=16, @sortiedc=@ahvi_amtvlbr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvi_amtvldr, @nbdec=16, @sortiedc=@ahvi_amtvldr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtvarr, @sortiech=@ahvi_amtvarr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtfixr, @sortiech=@ahvi_amtfixr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtimmr, @sortiech=@ahvi_amtimmr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtactr, @sortiech=@ahvi_amtactr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtactg, @sortiech=@ahvi_amtactg_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtfrdj, @sortiech=@ahvi_amtfrdj_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvi_amtfdgr, @sortiech=@ahvi_amtfdgr_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvi_cvs---*/	select @ahvi_ridcdev_c = convert(varchar(15),@ahvi_ridcdev)
/*---ahvi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ahvi_atxvnir, @sortiech=@ahvi_atxvnir_c out
/*---ahvi_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	select @ahvl_acecla = acecla 
/*---ahvl_cvs---*/	from ADMIN..aclam
/*---ahvl_cvs---*/	where aidclam = @xidclg + @ahvl_aidcla
/*---ahvl_cvs---*/	if @ahvl_adtvl != '19000101'
/*---ahvl_cvs---*/	select @ahvl_adtvl_c=convert(char(10),@ahvl_adtvl,@stdt)
/*---ahvl_cvs---*/	else select @ahvl_adtvl_c=null
/*---ahvl_cvs---*/	select @ahvl_ace01mp = xce01
/*---ahvl_cvs---*/	from UTILS..x01m
/*---ahvl_cvs---*/	where xid01m = @xidclg + @ahvl_aid01mp
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_anbpart, @sortiech=@ahvl_anbpart_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	select @ahvl_anbdecp_c = convert(varchar(15),@ahvl_anbdecp)
/*---ahvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvl_amtvln, @nbdec=16, @sortiedc=@ahvl_amtvln_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvl_amtvlr, @nbdec=16, @sortiedc=@ahvl_amtvlr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvl_amtvls, @nbdec=16, @sortiedc=@ahvl_amtvls_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtvari, @sortiech=@ahvl_amtvari_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtfixe, @sortiech=@ahvl_amtfixe_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtimmo, @sortiech=@ahvl_amtimmo_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtactn, @sortiech=@ahvl_amtactn_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtactq, @sortiech=@ahvl_amtactq_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvl_amtvlnr, @nbdec=16, @sortiedc=@ahvl_amtvlnr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvl_amtvlrr, @nbdec=16, @sortiedc=@ahvl_amtvlrr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@ahvl_amtvlsr, @nbdec=16, @sortiedc=@ahvl_amtvlsr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtvarr, @sortiech=@ahvl_amtvarr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtfixr, @sortiech=@ahvl_amtfixr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtimmr, @sortiech=@ahvl_amtimmr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtactr, @sortiech=@ahvl_amtactr_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtactg, @sortiech=@ahvl_amtactg_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ahvl_amtfrdj, @sortiech=@ahvl_amtfrdj_c out
/*---ahvl_cvs---*/	if @status != 0 goto finano
/*---ahvm_cvs---*/	if @ahvm_adttrt != '19000101'
/*---ahvm_cvs---*/	select @ahvm_adttrt_c=convert(char(10),@ahvm_adttrt,@stdt)
/*---ahvm_cvs---*/	else select @ahvm_adttrt_c=null
/*---ahvm_cvs---*/	if @ahvm_adtsel != '19000101'
/*---ahvm_cvs---*/	select @ahvm_adtsel_c=convert(char(10),@ahvm_adtsel,@stdt)
/*---ahvm_cvs---*/	else select @ahvm_adtsel_c=null
/*---ahvm_cvs---*/	if @ahvm_xdtcre != '19000101'
/*---ahvm_cvs---*/	select @ahvm_xdtcre_c=convert(char(10),@ahvm_xdtcre,@stdt)
/*---ahvm_cvs---*/	else select @ahvm_xdtcre_c=null
/*---ahvm_cvs---*/	if @ahvm_xdtmaj != '19000101'
/*---ahvm_cvs---*/	select @ahvm_xdtmaj_c=convert(char(10),@ahvm_xdtmaj,@stdt)
/*---ahvm_cvs---*/	else select @ahvm_xdtmaj_c=null
/*---ahvr_cvs---*/	if @ahvr_adteff != '19000101'
/*---ahvr_cvs---*/	select @ahvr_adteff_c=convert(char(10),@ahvr_adteff,@stdt)
/*---ahvr_cvs---*/	else select @ahvr_adteff_c=null
/*---ahvr_cvs---*/	if @ahvr_xdtcre != '19000101'
/*---ahvr_cvs---*/	select @ahvr_xdtcre_c=convert(char(10),@ahvr_xdtcre,@stdt)
/*---ahvr_cvs---*/	else select @ahvr_xdtcre_c=null
/*---ahvr_cvs---*/	if @ahvr_xdtmaj != '19000101'
/*---ahvr_cvs---*/	select @ahvr_xdtmaj_c=convert(char(10),@ahvr_xdtmaj,@stdt)
/*---ahvr_cvs---*/	else select @ahvr_xdtmaj_c=null
/*---ahxc_cvs---*/	select @ahxc_aidhxc_c = convert(varchar(15),@ahxc_aidhxc)
/*---ahxc_cvs---*/	if @ahxc_adtext != '19000101'
/*---ahxc_cvs---*/	select @ahxc_adtext_c=convert(char(10),@ahxc_adtext,@stdt)
/*---ahxc_cvs---*/	else select @ahxc_adtext_c=null
/*---ahxt_cvs---*/	if @ahxt_adtext != '19000101'
/*---ahxt_cvs---*/	select @ahxt_adtext_c=convert(char(10),@ahxt_adtext,@stdt)
/*---ahxt_cvs---*/	else select @ahxt_adtext_c=null
/*---ahxt_cvs---*/	if @ahxt_adtrep != '19000101'
/*---ahxt_cvs---*/	select @ahxt_adtrep_c=convert(char(10),@ahxt_adtrep,@stdt)
/*---ahxt_cvs---*/	else select @ahxt_adtrep_c=null
/*---aiau_cvs---*/	select @aiau_ace01ac = xce01
/*---aiau_cvs---*/	from UTILS..x01m
/*---aiau_cvs---*/	where xid01m = @xidclg + @aiau_aid01ac
/*---aiau_cvs---*/	if @aiau_xdtcre != '19000101'
/*---aiau_cvs---*/	select @aiau_xdtcre_c=convert(char(10),@aiau_xdtcre,@stdt)
/*---aiau_cvs---*/	else select @aiau_xdtcre_c=null
/*---aiau_cvs---*/	if @aiau_xdtmaj != '19000101'
/*---aiau_cvs---*/	select @aiau_xdtmaj_c=convert(char(10),@aiau_xdtmaj,@stdt)
/*---aiau_cvs---*/	else select @aiau_xdtmaj_c=null
/*---aibd_cvs---*/	select @aibd_amtbor_c = convert(varchar(15),@aibd_amtbor)
/*---aibd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aibd_atximpb, @sortiech=@aibd_atximpb_c out
/*---aibd_cvs---*/	if @status != 0 goto finano
/*---aibd_cvs---*/	if @aibd_xdtcre != '19000101'
/*---aibd_cvs---*/	select @aibd_xdtcre_c=convert(char(10),@aibd_xdtcre,@stdt)
/*---aibd_cvs---*/	else select @aibd_xdtcre_c=null
/*---aibd_cvs---*/	if @aibd_xdtmaj != '19000101'
/*---aibd_cvs---*/	select @aibd_xdtmaj_c=convert(char(10),@aibd_xdtmaj,@stdt)
/*---aibd_cvs---*/	else select @aibd_xdtmaj_c=null
/*---aimb_cvs---*/	select @aimb_ridpla_c = convert(varchar(15),@aimb_ridpla)
/*---aimb_cvs---*/	select @aimb_riddev_c = convert(varchar(15),@aimb_riddev)
/*---aimb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aimb_amtmin, @sortiech=@aimb_amtmin_c out
/*---aimb_cvs---*/	if @status != 0 goto finano
/*---aimb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aimb_amtmax, @sortiech=@aimb_amtmax_c out
/*---aimb_cvs---*/	if @status != 0 goto finano
/*---aimb_cvs---*/	if @aimb_xdtcre != '19000101'
/*---aimb_cvs---*/	select @aimb_xdtcre_c=convert(char(10),@aimb_xdtcre,@stdt)
/*---aimb_cvs---*/	else select @aimb_xdtcre_c=null
/*---aimb_cvs---*/	if @aimb_xdtmaj != '19000101'
/*---aimb_cvs---*/	select @aimb_xdtmaj_c=convert(char(10),@aimb_xdtmaj,@stdt)
/*---aimb_cvs---*/	else select @aimb_xdtmaj_c=null
/*---aindm_cvs---*/	if @aindm_xdtcre != '19000101'
/*---aindm_cvs---*/	select @aindm_xdtcre_c=convert(char(10),@aindm_xdtcre,@stdt)
/*---aindm_cvs---*/	else select @aindm_xdtcre_c=null
/*---aindm_cvs---*/	if @aindm_xdtmaj != '19000101'
/*---aindm_cvs---*/	select @aindm_xdtmaj_c=convert(char(10),@aindm_xdtmaj,@stdt)
/*---aindm_cvs---*/	else select @aindm_xdtmaj_c=null
/*---aind_cvs---*/	select @aind_ace01ch = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01ch
/*---aind_cvs---*/	select @aind_ace01pr = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01pr
/*---aind_cvs---*/	select @aind_ace01mv = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01mv
/*---aind_cvs---*/	select @aind_ace01pv = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01pv
/*---aind_cvs---*/	select @aind_ace01cc = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01cc
/*---aind_cvs---*/	select @aind_ace01rc = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01rc
/*---aind_cvs---*/	select @aind_ace01am = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01am
/*---aind_cvs---*/	select @aind_ace01mn = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01mn
/*---aind_cvs---*/	select @aind_ace01vc = xce01
/*---aind_cvs---*/	from UTILS..x01m
/*---aind_cvs---*/	where xid01m = @xidclg + @aind_aid01vc
/*---aind_cvs---*/	if @aind_xdtcre != '19000101'
/*---aind_cvs---*/	select @aind_xdtcre_c=convert(char(10),@aind_xdtcre,@stdt)
/*---aind_cvs---*/	else select @aind_xdtcre_c=null
/*---aind_cvs---*/	if @aind_xdtmaj != '19000101'
/*---aind_cvs---*/	select @aind_xdtmaj_c=convert(char(10),@aind_xdtmaj,@stdt)
/*---aind_cvs---*/	else select @aind_xdtmaj_c=null
/*---airc_cvs---*/	if @airc_adteff != '19000101'
/*---airc_cvs---*/	select @airc_adteff_c=convert(char(10),@airc_adteff,@stdt)
/*---airc_cvs---*/	else select @airc_adteff_c=null
/*---airc_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@airc_atxirc, @sortiech=@airc_atxirc_c out
/*---airc_cvs---*/	if @status != 0 goto finano
/*---airc_cvs---*/	if @airc_xdtcre != '19000101'
/*---airc_cvs---*/	select @airc_xdtcre_c=convert(char(10),@airc_xdtcre,@stdt)
/*---airc_cvs---*/	else select @airc_xdtcre_c=null
/*---airc_cvs---*/	if @airc_xdtmaj != '19000101'
/*---airc_cvs---*/	select @airc_xdtmaj_c=convert(char(10),@airc_xdtmaj,@stdt)
/*---airc_cvs---*/	else select @airc_xdtmaj_c=null
/*---aitc_cvs---*/	select @aitc_ace01ac = xce01
/*---aitc_cvs---*/	from UTILS..x01m
/*---aitc_cvs---*/	where xid01m = @xidclg + @aitc_aid01ac
/*---aitc_cvs---*/	if @aitc_xdtcre != '19000101'
/*---aitc_cvs---*/	select @aitc_xdtcre_c=convert(char(10),@aitc_xdtcre,@stdt)
/*---aitc_cvs---*/	else select @aitc_xdtcre_c=null
/*---aitc_cvs---*/	if @aitc_xdtmaj != '19000101'
/*---aitc_cvs---*/	select @aitc_xdtmaj_c=convert(char(10),@aitc_xdtmaj,@stdt)
/*---aitc_cvs---*/	else select @aitc_xdtmaj_c=null
/*---ajcp_cvs---*/	select @ajcp_aidjcp_c = convert(varchar(15),@ajcp_aidjcp)
/*---ajcp_cvs---*/	select @ajcp_aidjct_c = convert(varchar(15),@ajcp_aidjct)
/*---ajcp_cvs---*/	if @ajcp_xdtcre != '19000101'
/*---ajcp_cvs---*/	select @ajcp_xdtcre_c=convert(char(10),@ajcp_xdtcre,@stdt)
/*---ajcp_cvs---*/	else select @ajcp_xdtcre_c=null
/*---ajcp_cvs---*/	if @ajcp_xdtmaj != '19000101'
/*---ajcp_cvs---*/	select @ajcp_xdtmaj_c=convert(char(10),@ajcp_xdtmaj,@stdt)
/*---ajcp_cvs---*/	else select @ajcp_xdtmaj_c=null
/*---ajct_cvs---*/	select @ajct_aidjct_c = convert(varchar(15),@ajct_aidjct)
/*---ajct_cvs---*/	select @ajct_aidjcu_c = convert(varchar(15),@ajct_aidjcu)
/*---ajct_cvs---*/	exec @status = UTILS..xnum_cv1 @num0=@ajct_azitrts, @nbdec=0, @sortiedc=@ajct_azitrts_c out
/*---ajct_cvs---*/	if @status != 0 goto finano
/*---ajct_cvs---*/	if @ajct_xdtcre != '19000101'
/*---ajct_cvs---*/	select @ajct_xdtcre_c=convert(char(10),@ajct_xdtcre,@stdt)
/*---ajct_cvs---*/	else select @ajct_xdtcre_c=null
/*---ajct_cvs---*/	if @ajct_xdtmaj != '19000101'
/*---ajct_cvs---*/	select @ajct_xdtmaj_c=convert(char(10),@ajct_xdtmaj,@stdt)
/*---ajct_cvs---*/	else select @ajct_xdtmaj_c=null
/*---ajcu_cvs---*/	select @ajcu_aidjcu_c = convert(varchar(15),@ajcu_aidjcu)
/*---ajcu_cvs---*/	if @ajcu_adtcri != '19000101'
/*---ajcu_cvs---*/	select @ajcu_adtcri_c=convert(char(10),@ajcu_adtcri,@stdt)
/*---ajcu_cvs---*/	else select @ajcu_adtcri_c=null
/*---ajcu_cvs---*/	if @ajcu_adtsdc != '19000101'
/*---ajcu_cvs---*/	select @ajcu_adtsdc_c=convert(char(10),@ajcu_adtsdc,@stdt)
/*---ajcu_cvs---*/	else select @ajcu_adtsdc_c=null
/*---ajcu_cvs---*/	if @ajcu_adtcou != '19000101'
/*---ajcu_cvs---*/	select @ajcu_adtcou_c=convert(char(10),@ajcu_adtcou,@stdt)
/*---ajcu_cvs---*/	else select @ajcu_adtcou_c=null
/*---ajcu_cvs---*/	select @ajcu_rzidval_c = convert(varchar(15),@ajcu_rzidval)
/*---ajcu_cvs---*/	select @ajcu_ace01ha = xce01
/*---ajcu_cvs---*/	from UTILS..x01m
/*---ajcu_cvs---*/	where xid01m = @xidclg + @ajcu_aid01ha
/*---ajcu_cvs---*/	select @ajcu_ace01pc = xce01
/*---ajcu_cvs---*/	from UTILS..x01m
/*---ajcu_cvs---*/	where xid01m = @xidclg + @ajcu_aid01pc
/*---ajcu_cvs---*/	exec @status = UTILS..xnum_cv1 @num0=@ajcu_azitrts, @nbdec=0, @sortiedc=@ajcu_azitrts_c out
/*---ajcu_cvs---*/	if @status != 0 goto finano
/*---ajcu_cvs---*/	select @ajcu_ace01da = xce01
/*---ajcu_cvs---*/	from UTILS..x01m
/*---ajcu_cvs---*/	where xid01m = @xidclg + @ajcu_aid01da
/*---ajcu_cvs---*/	select @ajcu_ace0145 = xce01
/*---ajcu_cvs---*/	from UTILS..x01m
/*---ajcu_cvs---*/	where xid01m = @xidclg + @ajcu_aid0145
/*---ajcu_cvs---*/	select @ajcu_anbmpc_c = convert(varchar(15),@ajcu_anbmpc)
/*---ajcu_cvs---*/	select @ajcu_anbcris_c = convert(varchar(15),@ajcu_anbcris)
/*---ajcu_cvs---*/	select @ajcu_anoerr_c = convert(varchar(15),@ajcu_anoerr)
/*---ajcu_cvs---*/	if @ajcu_xdtcre != '19000101'
/*---ajcu_cvs---*/	select @ajcu_xdtcre_c=convert(char(10),@ajcu_xdtcre,@stdt)
/*---ajcu_cvs---*/	else select @ajcu_xdtcre_c=null
/*---ajcu_cvs---*/	if @ajcu_xdtmaj != '19000101'
/*---ajcu_cvs---*/	select @ajcu_xdtmaj_c=convert(char(10),@ajcu_xdtmaj,@stdt)
/*---ajcu_cvs---*/	else select @ajcu_xdtmaj_c=null
/*---ajmc_cvs---*/	if @ajmc_adtvl != '19000101'
/*---ajmc_cvs---*/	select @ajmc_adtvl_c=convert(char(10),@ajmc_adtvl,@stdt)
/*---ajmc_cvs---*/	else select @ajmc_adtvl_c=null
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtavcc, @sortiech=@ajmc_amtavcc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtsrdt, @sortiech=@ajmc_amtsrdt_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtsrdd, @sortiech=@ajmc_amtsrdd_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtaijo, @sortiech=@ajmc_amtaijo_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtvpcc, @sortiech=@ajmc_amtvpcc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtaiaf, @sortiech=@ajmc_amtaiaf_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtvftc, @sortiech=@ajmc_amtvftc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtvfdc, @sortiech=@ajmc_amtvfdc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtvfcc, @sortiech=@ajmc_amtvfcc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtancc, @sortiech=@ajmc_amtancc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtancr, @sortiech=@ajmc_amtancr_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtfdcc, @sortiech=@ajmc_amtfdcc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtfccc, @sortiech=@ajmc_amtfccc_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ajmc_atxpard, @sortiech=@ajmc_atxpard_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajmc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajmc_amtagaf, @sortiech=@ajmc_amtagaf_c out
/*---ajmc_cvs---*/	if @status != 0 goto finano
/*---ajtx_cvs---*/	if @ajtx_adtges != '19000101'
/*---ajtx_cvs---*/	select @ajtx_adtges_c=convert(char(10),@ajtx_adtges,@stdt)
/*---ajtx_cvs---*/	else select @ajtx_adtges_c=null
/*---ajtx_cvs---*/	select @ajtx_anoges_c = convert(varchar(15),@ajtx_anoges)
/*---ajtx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajtx_atxsdc, @sortiech=@ajtx_atxsdc_c out
/*---ajtx_cvs---*/	if @status != 0 goto finano
/*---ajtx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajtx_atxsdr, @sortiech=@ajtx_atxsdr_c out
/*---ajtx_cvs---*/	if @status != 0 goto finano
/*---ajtx_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ajtx_amtrbt, @sortiech=@ajtx_amtrbt_c out
/*---ajtx_cvs---*/	if @status != 0 goto finano
/*---ajtx_cvs---*/	if @ajtx_rdtter != '19000101'
/*---ajtx_cvs---*/	select @ajtx_rdtter_c=convert(char(10),@ajtx_rdtter,@stdt)
/*---ajtx_cvs---*/	else select @ajtx_rdtter_c=null
/*---ajtx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ajtx_rtxnom, @sortiech=@ajtx_rtxnom_c out
/*---ajtx_cvs---*/	if @status != 0 goto finano
/*---ajtx_cvs---*/	select @ajtx_ridind_c = convert(varchar(15),@ajtx_ridind)
/*---ajtx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ajtx_rtxmga, @sortiech=@ajtx_rtxmga_c out
/*---ajtx_cvs---*/	if @status != 0 goto finano
/*---ajtx_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ajtx_rtxmgl, @sortiech=@ajtx_rtxmgl_c out
/*---ajtx_cvs---*/	if @status != 0 goto finano
/*---alcp_cvs---*/	select @alcp_xce01cp = xce01
/*---alcp_cvs---*/	from UTILS..x01m
/*---alcp_cvs---*/	where xid01m = @xidclg + @alcp_xid01cp
/*---alcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@alcp_amtecar, @sortiech=@alcp_amtecar_c out
/*---alcp_cvs---*/	if @status != 0 goto finano
/*---alcp_cvs---*/	if @alcp_xdtcre != '19000101'
/*---alcp_cvs---*/	select @alcp_xdtcre_c=convert(char(10),@alcp_xdtcre,@stdt)
/*---alcp_cvs---*/	else select @alcp_xdtcre_c=null
/*---alcp_cvs---*/	if @alcp_xdtmaj != '19000101'
/*---alcp_cvs---*/	select @alcp_xdtmaj_c=convert(char(10),@alcp_xdtmaj,@stdt)
/*---alcp_cvs---*/	else select @alcp_xdtmaj_c=null
/*---alcr_cvs---*/	select @alcr_xce01cp = xce01
/*---alcr_cvs---*/	from UTILS..x01m
/*---alcr_cvs---*/	where xid01m = @xidclg + @alcr_xid01cp
/*---alcr_cvs---*/	if @alcr_xdtcre != '19000101'
/*---alcr_cvs---*/	select @alcr_xdtcre_c=convert(char(10),@alcr_xdtcre,@stdt)
/*---alcr_cvs---*/	else select @alcr_xdtcre_c=null
/*---alcr_cvs---*/	if @alcr_xdtmaj != '19000101'
/*---alcr_cvs---*/	select @alcr_xdtmaj_c=convert(char(10),@alcr_xdtmaj,@stdt)
/*---alcr_cvs---*/	else select @alcr_xdtmaj_c=null
/*---alct_cvs---*/	select @alct_ace01ca = xce01
/*---alct_cvs---*/	from UTILS..x01m
/*---alct_cvs---*/	where xid01m = @xidclg + @alct_aid01ca
/*---alct_cvs---*/	select @alct_ace01se = xce01
/*---alct_cvs---*/	from UTILS..x01m
/*---alct_cvs---*/	where xid01m = @xidclg + @alct_aid01se
/*---alct_cvs---*/	if @alct_xdtcre != '19000101'
/*---alct_cvs---*/	select @alct_xdtcre_c=convert(char(10),@alct_xdtcre,@stdt)
/*---alct_cvs---*/	else select @alct_xdtcre_c=null
/*---alct_cvs---*/	if @alct_xdtmaj != '19000101'
/*---alct_cvs---*/	select @alct_xdtmaj_c=convert(char(10),@alct_xdtmaj,@stdt)
/*---alct_cvs---*/	else select @alct_xdtmaj_c=null
/*---alfl_cvs---*/	select @alfl_aidflap_c = convert(varchar(15),@alfl_aidflap)
/*---alfl_cvs---*/	select @alfl_aidflac_c = convert(varchar(15),@alfl_aidflac)
/*---alfl_cvs---*/	if @alfl_xdtcre != '19000101'
/*---alfl_cvs---*/	select @alfl_xdtcre_c=convert(char(10),@alfl_xdtcre,@stdt)
/*---alfl_cvs---*/	else select @alfl_xdtcre_c=null
/*---alfl_cvs---*/	if @alfl_xdtmaj != '19000101'
/*---alfl_cvs---*/	select @alfl_xdtmaj_c=convert(char(10),@alfl_xdtmaj,@stdt)
/*---alfl_cvs---*/	else select @alfl_xdtmaj_c=null
/*---alib_cvs---*/	select @alib_bce01rc = xce01
/*---alib_cvs---*/	from UTILS..x01m
/*---alib_cvs---*/	where xid01m = @xidclg + @alib_bid01rc
/*---alib_cvs---*/	select @alib_ace01pp = xce01
/*---alib_cvs---*/	from UTILS..x01m
/*---alib_cvs---*/	where xid01m = @xidclg + @alib_aid01pp
/*---alib_cvs---*/	if @alib_adtpp != '19000101'
/*---alib_cvs---*/	select @alib_adtpp_c=convert(char(10),@alib_adtpp,@stdt)
/*---alib_cvs---*/	else select @alib_adtpp_c=null
/*---alib_cvs---*/	if @alib_adtvld != '19000101'
/*---alib_cvs---*/	select @alib_adtvld_c=convert(char(10),@alib_adtvld,@stdt)
/*---alib_cvs---*/	else select @alib_adtvld_c=null
/*---alib_cvs---*/	select @alib_ridtcus_c = convert(varchar(15),@alib_ridtcus)
/*---alib_cvs---*/	select @alib_ridmexs_c = convert(varchar(15),@alib_ridmexs)
/*---alib_cvs---*/	select @alib_ridtcuy_c = convert(varchar(15),@alib_ridtcuy)
/*---alib_cvs---*/	select @alib_ace01ar = xce01
/*---alib_cvs---*/	from UTILS..x01m
/*---alib_cvs---*/	where xid01m = @xidclg + @alib_aid01ar
/*---alib_cvs---*/	if @alib_xdtcre != '19000101'
/*---alib_cvs---*/	select @alib_xdtcre_c=convert(char(10),@alib_xdtcre,@stdt)
/*---alib_cvs---*/	else select @alib_xdtcre_c=null
/*---alib_cvs---*/	if @alib_xdtmaj != '19000101'
/*---alib_cvs---*/	select @alib_xdtmaj_c=convert(char(10),@alib_xdtmaj,@stdt)
/*---alib_cvs---*/	else select @alib_xdtmaj_c=null
/*---alic_cvs---*/	if @alic_xdtcre != '19000101'
/*---alic_cvs---*/	select @alic_xdtcre_c=convert(char(10),@alic_xdtcre,@stdt)
/*---alic_cvs---*/	else select @alic_xdtcre_c=null
/*---alic_cvs---*/	if @alic_xdtmaj != '19000101'
/*---alic_cvs---*/	select @alic_xdtmaj_c=convert(char(10),@alic_xdtmaj,@stdt)
/*---alic_cvs---*/	else select @alic_xdtmaj_c=null
/*---alig_cvs---*/	select @alig_ridval_c = convert(varchar(15),@alig_ridval)
/*---alig_cvs---*/	select @alig_acetrp = acetrp 
/*---alig_cvs---*/	from ADMIN..atrpm
/*---alig_cvs---*/	where aidtrpm = @xidclg + @alig_aidtrp
/*---alig_cvs---*/	select @alig_aceoco = aceoco 
/*---alig_cvs---*/	from ADMIN..aocom
/*---alig_cvs---*/	where aidocom = @xidclg + @alig_aidoco
/*---alig_cvs---*/	select @alig_ridtcu_c = convert(varchar(15),@alig_ridtcu)
/*---alig_cvs---*/	select @alig_ridvall_c = convert(varchar(15),@alig_ridvall)
/*---alig_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@alig_atxmacl, @sortiech=@alig_atxmacl_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@alig_azmpcl, @sortiech=@alig_azmpcl_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	if @alig_adtcl1 != '19000101'
/*---alig_cvs---*/	select @alig_adtcl1_c=convert(char(10),@alig_adtcl1,@stdt)
/*---alig_cvs---*/	else select @alig_adtcl1_c=null
/*---alig_cvs---*/	select @alig_anbdpr_c = convert(varchar(15),@alig_anbdpr)
/*---alig_cvs---*/	select @alig_anbdqt_c = convert(varchar(15),@alig_anbdqt)
/*---alig_cvs---*/	select @alig_ridmex_c = convert(varchar(15),@alig_ridmex)
/*---alig_cvs---*/	select @alig_ridplas_c = convert(varchar(15),@alig_ridplas)
/*---alig_cvs---*/	if @alig_adtvald != '19000101'
/*---alig_cvs---*/	select @alig_adtvald_c=convert(char(10),@alig_adtvald,@stdt)
/*---alig_cvs---*/	else select @alig_adtvald_c=null
/*---alig_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@alig_rmtcouv, @sortiech=@alig_rmtcouv_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@alig_aqtcavb, @nbdec=9, @sortiedc=@alig_aqtcavb_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@alig_aqtcvvb, @nbdec=9, @sortiedc=@alig_aqtcvvb_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@alig_amtvbca, @sortiech=@alig_amtvbca_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@alig_amtvbcv, @sortiech=@alig_amtvbcv_c out
/*---alig_cvs---*/	if @status != 0 goto finano
/*---alig_cvs---*/	select @alig_azdurct_c = convert(varchar(15),@alig_azdurct)
/*---alig_cvs---*/	select @alig_rnbcris_c = convert(varchar(15),@alig_rnbcris)
/*---alig_cvs---*/	select @alig_ace01sd = xce01
/*---alig_cvs---*/	from UTILS..x01m
/*---alig_cvs---*/	where xid01m = @xidclg + @alig_aid01sd
/*---alig_cvs---*/	select @alig_ace01pm = xce01
/*---alig_cvs---*/	from UTILS..x01m
/*---alig_cvs---*/	where xid01m = @xidclg + @alig_aid01pm
/*---alig_cvs---*/	select @alig_ace01li = xce01
/*---alig_cvs---*/	from UTILS..x01m
/*---alig_cvs---*/	where xid01m = @xidclg + @alig_aid01li
/*---alig_cvs---*/	select @alig_ace01dm = xce01
/*---alig_cvs---*/	from UTILS..x01m
/*---alig_cvs---*/	where xid01m = @xidclg + @alig_aid01dm
/*---alig_cvs---*/	select @alig_anbjant_c = convert(varchar(15),@alig_anbjant)
/*---alig_cvs---*/	select @alig_ace01am = xce01
/*---alig_cvs---*/	from UTILS..x01m
/*---alig_cvs---*/	where xid01m = @xidclg + @alig_aid01am
/*---alig_cvs---*/	if @alig_xdtcre != '19000101'
/*---alig_cvs---*/	select @alig_xdtcre_c=convert(char(10),@alig_xdtcre,@stdt)
/*---alig_cvs---*/	else select @alig_xdtcre_c=null
/*---alig_cvs---*/	if @alig_xdtmaj != '19000101'
/*---alig_cvs---*/	select @alig_xdtmaj_c=convert(char(10),@alig_xdtmaj,@stdt)
/*---alig_cvs---*/	else select @alig_xdtmaj_c=null
/*---alio_cvs---*/	select @alio_aidmtr_c = convert(varchar(15),@alio_aidmtr)
/*---alio_cvs---*/	if @alio_xdtcre != '19000101'
/*---alio_cvs---*/	select @alio_xdtcre_c=convert(char(10),@alio_xdtcre,@stdt)
/*---alio_cvs---*/	else select @alio_xdtcre_c=null
/*---alio_cvs---*/	if @alio_xdtmaj != '19000101'
/*---alio_cvs---*/	select @alio_xdtmaj_c=convert(char(10),@alio_xdtmaj,@stdt)
/*---alio_cvs---*/	else select @alio_xdtmaj_c=null
/*---alis_cvs---*/	if @alis_adteff != '19000101'
/*---alis_cvs---*/	select @alis_adteff_c=convert(char(10),@alis_adteff,@stdt)
/*---alis_cvs---*/	else select @alis_adteff_c=null
/*---alis_cvs---*/	select @alis_ace01sa = xce01
/*---alis_cvs---*/	from UTILS..x01m
/*---alis_cvs---*/	where xid01m = @xidclg + @alis_aid01sa
/*---alis_cvs---*/	select @alis_ace01sr = xce01
/*---alis_cvs---*/	from UTILS..x01m
/*---alis_cvs---*/	where xid01m = @xidclg + @alis_aid01sr
/*---alis_cvs---*/	if @alis_xdtcre != '19000101'
/*---alis_cvs---*/	select @alis_xdtcre_c=convert(char(10),@alis_xdtcre,@stdt)
/*---alis_cvs---*/	else select @alis_xdtcre_c=null
/*---alis_cvs---*/	if @alis_xdtmaj != '19000101'
/*---alis_cvs---*/	select @alis_xdtmaj_c=convert(char(10),@alis_xdtmaj,@stdt)
/*---alis_cvs---*/	else select @alis_xdtmaj_c=null
/*---alit_cvs---*/	select @alit_ace01it = xce01
/*---alit_cvs---*/	from UTILS..x01m
/*---alit_cvs---*/	where xid01m = @xidclg + @alit_aid01it
/*---alit_cvs---*/	if @alit_xdtcre != '19000101'
/*---alit_cvs---*/	select @alit_xdtcre_c=convert(char(10),@alit_xdtcre,@stdt)
/*---alit_cvs---*/	else select @alit_xdtcre_c=null
/*---alit_cvs---*/	if @alit_xdtmaj != '19000101'
/*---alit_cvs---*/	select @alit_xdtmaj_c=convert(char(10),@alit_xdtmaj,@stdt)
/*---alit_cvs---*/	else select @alit_xdtmaj_c=null
/*---aloc_cvs---*/	select @aloc_anuwfc_c = convert(varchar(15),@aloc_anuwfc)
/*---aloc_cvs---*/	if @aloc_xdtcre != '19000101'
/*---aloc_cvs---*/	select @aloc_xdtcre_c=convert(char(10),@aloc_xdtcre,@stdt)
/*---aloc_cvs---*/	else select @aloc_xdtcre_c=null
/*---aloc_cvs---*/	if @aloc_xdtmaj != '19000101'
/*---aloc_cvs---*/	select @aloc_xdtmaj_c=convert(char(10),@aloc_xdtmaj,@stdt)
/*---aloc_cvs---*/	else select @aloc_xdtmaj_c=null
/*---alod_cvs---*/	select @alod_ace01ll = xce01
/*---alod_cvs---*/	from UTILS..x01m
/*---alod_cvs---*/	where xid01m = @xidclg + @alod_aid01ll
/*---alot_cvs---*/	select @alot_ace01lt = xce01
/*---alot_cvs---*/	from UTILS..x01m
/*---alot_cvs---*/	where xid01m = @xidclg + @alot_aid01lt
/*---alot_cvs---*/	select @alot_ace01ll = xce01
/*---alot_cvs---*/	from UTILS..x01m
/*---alot_cvs---*/	where xid01m = @xidclg + @alot_aid01ll
/*---alot_cvs---*/	if @alot_xdtcre != '19000101'
/*---alot_cvs---*/	select @alot_xdtcre_c=convert(char(10),@alot_xdtcre,@stdt)
/*---alot_cvs---*/	else select @alot_xdtcre_c=null
/*---alot_cvs---*/	if @alot_xdtmaj != '19000101'
/*---alot_cvs---*/	select @alot_xdtmaj_c=convert(char(10),@alot_xdtmaj,@stdt)
/*---alot_cvs---*/	else select @alot_xdtmaj_c=null
/*---alou_cvs---*/	if @alou_xdtcre != '19000101'
/*---alou_cvs---*/	select @alou_xdtcre_c=convert(char(10),@alou_xdtcre,@stdt)
/*---alou_cvs---*/	else select @alou_xdtcre_c=null
/*---alou_cvs---*/	if @alou_xdtmaj != '19000101'
/*---alou_cvs---*/	select @alou_xdtmaj_c=convert(char(10),@alou_xdtmaj,@stdt)
/*---alou_cvs---*/	else select @alou_xdtmaj_c=null
/*---alox_cvs---*/	select @alox_xidpar_c = convert(varchar(15),@alox_xidpar)
/*---alox_cvs---*/	select @alox_ridgso_c = convert(varchar(15),@alox_ridgso)
/*---alox_cvs---*/	select @alox_ridgson_c = convert(varchar(15),@alox_ridgson)
/*---alox_cvs---*/	if @alox_xdtcre != '19000101'
/*---alox_cvs---*/	select @alox_xdtcre_c=convert(char(10),@alox_xdtcre,@stdt)
/*---alox_cvs---*/	else select @alox_xdtcre_c=null
/*---alox_cvs---*/	if @alox_xdtmaj != '19000101'
/*---alox_cvs---*/	select @alox_xdtmaj_c=convert(char(10),@alox_xdtmaj,@stdt)
/*---alox_cvs---*/	else select @alox_xdtmaj_c=null
/*---alpa_cvs---*/	select @alpa_aidcaf_c = convert(varchar(15),@alpa_aidcaf)
/*---alpa_cvs---*/	select @alpa_aidgaf_c = convert(varchar(15),@alpa_aidgaf)
/*---alpa_cvs---*/	if @alpa_xdtcre != '19000101'
/*---alpa_cvs---*/	select @alpa_xdtcre_c=convert(char(10),@alpa_xdtcre,@stdt)
/*---alpa_cvs---*/	else select @alpa_xdtcre_c=null
/*---alpa_cvs---*/	if @alpa_xdtmaj != '19000101'
/*---alpa_cvs---*/	select @alpa_xdtmaj_c=convert(char(10),@alpa_xdtmaj,@stdt)
/*---alpa_cvs---*/	else select @alpa_xdtmaj_c=null
/*---alpc_cvs---*/	select @alpc_aidtcu_c = convert(varchar(15),@alpc_aidtcu)
/*---alpc_cvs---*/	select @alpc_aidccu_c = convert(varchar(15),@alpc_aidccu)
/*---alpc_cvs---*/	if @alpc_xdtcre != '19000101'
/*---alpc_cvs---*/	select @alpc_xdtcre_c=convert(char(10),@alpc_xdtcre,@stdt)
/*---alpc_cvs---*/	else select @alpc_xdtcre_c=null
/*---alpc_cvs---*/	if @alpc_xdtmaj != '19000101'
/*---alpc_cvs---*/	select @alpc_xdtmaj_c=convert(char(10),@alpc_xdtmaj,@stdt)
/*---alpc_cvs---*/	else select @alpc_xdtmaj_c=null
/*---alpe_cvs---*/	select @alpe_ridgsos_c = convert(varchar(15),@alpe_ridgsos)
/*---alpe_cvs---*/	if @alpe_xdtcre != '19000101'
/*---alpe_cvs---*/	select @alpe_xdtcre_c=convert(char(10),@alpe_xdtcre,@stdt)
/*---alpe_cvs---*/	else select @alpe_xdtcre_c=null
/*---alpe_cvs---*/	if @alpe_xdtmaj != '19000101'
/*---alpe_cvs---*/	select @alpe_xdtmaj_c=convert(char(10),@alpe_xdtmaj,@stdt)
/*---alpe_cvs---*/	else select @alpe_xdtmaj_c=null
/*---alpm_cvs---*/	if @alpm_xdtcre != '19000101'
/*---alpm_cvs---*/	select @alpm_xdtcre_c=convert(char(10),@alpm_xdtcre,@stdt)
/*---alpm_cvs---*/	else select @alpm_xdtcre_c=null
/*---alpm_cvs---*/	if @alpm_xdtmaj != '19000101'
/*---alpm_cvs---*/	select @alpm_xdtmaj_c=convert(char(10),@alpm_xdtmaj,@stdt)
/*---alpm_cvs---*/	else select @alpm_xdtmaj_c=null
/*---alrc_cvs---*/	select @alrc_aidlrc_c = convert(varchar(15),@alrc_aidlrc)
/*---alrc_cvs---*/	if @alrc_xdtcre != '19000101'
/*---alrc_cvs---*/	select @alrc_xdtcre_c=convert(char(10),@alrc_xdtcre,@stdt)
/*---alrc_cvs---*/	else select @alrc_xdtcre_c=null
/*---alrc_cvs---*/	if @alrc_xdtmaj != '19000101'
/*---alrc_cvs---*/	select @alrc_xdtmaj_c=convert(char(10),@alrc_xdtmaj,@stdt)
/*---alrc_cvs---*/	else select @alrc_xdtmaj_c=null
/*---alri_cvs---*/	if @alri_xdtcre != '19000101'
/*---alri_cvs---*/	select @alri_xdtcre_c=convert(char(10),@alri_xdtcre,@stdt)
/*---alri_cvs---*/	else select @alri_xdtcre_c=null
/*---alri_cvs---*/	if @alri_xdtmaj != '19000101'
/*---alri_cvs---*/	select @alri_xdtmaj_c=convert(char(10),@alri_xdtmaj,@stdt)
/*---alri_cvs---*/	else select @alri_xdtmaj_c=null
/*---alrl_cvs---*/	select @alrl_xidpars_c = convert(varchar(15),@alrl_xidpars)
/*---alrl_cvs---*/	if @alrl_xdtcre != '19000101'
/*---alrl_cvs---*/	select @alrl_xdtcre_c=convert(char(10),@alrl_xdtcre,@stdt)
/*---alrl_cvs---*/	else select @alrl_xdtcre_c=null
/*---alrl_cvs---*/	if @alrl_xdtmaj != '19000101'
/*---alrl_cvs---*/	select @alrl_xdtmaj_c=convert(char(10),@alrl_xdtmaj,@stdt)
/*---alrl_cvs---*/	else select @alrl_xdtmaj_c=null
/*---alrv_cvs---*/	select @alrv_ridval_c = convert(varchar(15),@alrv_ridval)
/*---alrv_cvs---*/	if @alrv_xdtcre != '19000101'
/*---alrv_cvs---*/	select @alrv_xdtcre_c=convert(char(10),@alrv_xdtcre,@stdt)
/*---alrv_cvs---*/	else select @alrv_xdtcre_c=null
/*---alrv_cvs---*/	if @alrv_xdtmaj != '19000101'
/*---alrv_cvs---*/	select @alrv_xdtmaj_c=convert(char(10),@alrv_xdtmaj,@stdt)
/*---alrv_cvs---*/	else select @alrv_xdtmaj_c=null
/*---also_cvs---*/	select @also_ace01so = xce01
/*---also_cvs---*/	from UTILS..x01m
/*---also_cvs---*/	where xid01m = @xidclg + @also_aid01so
/*---also_cvs---*/	if @also_xdtcre != '19000101'
/*---also_cvs---*/	select @also_xdtcre_c=convert(char(10),@also_xdtcre,@stdt)
/*---also_cvs---*/	else select @also_xdtcre_c=null
/*---also_cvs---*/	if @also_xdtmaj != '19000101'
/*---also_cvs---*/	select @also_xdtmaj_c=convert(char(10),@also_xdtmaj,@stdt)
/*---also_cvs---*/	else select @also_xdtmaj_c=null
/*---alsr_cvs---*/	if @alsr_adteff != '19000101'
/*---alsr_cvs---*/	select @alsr_adteff_c=convert(char(10),@alsr_adteff,@stdt)
/*---alsr_cvs---*/	else select @alsr_adteff_c=null
/*---alsr_cvs---*/	select @alsr_ace01sd = xce01
/*---alsr_cvs---*/	from UTILS..x01m
/*---alsr_cvs---*/	where xid01m = @xidclg + @alsr_aid01sd
/*---alsr_cvs---*/	select @alsr_ace01dm = xce01
/*---alsr_cvs---*/	from UTILS..x01m
/*---alsr_cvs---*/	where xid01m = @xidclg + @alsr_aid01dm
/*---alsr_cvs---*/	select @alsr_bce01rc = xce01
/*---alsr_cvs---*/	from UTILS..x01m
/*---alsr_cvs---*/	where xid01m = @xidclg + @alsr_bid01rc
/*---alsr_cvs---*/	select @alsr_ace01pm = xce01
/*---alsr_cvs---*/	from UTILS..x01m
/*---alsr_cvs---*/	where xid01m = @xidclg + @alsr_aid01pm
/*---alsr_cvs---*/	select @alsr_ace01li = xce01
/*---alsr_cvs---*/	from UTILS..x01m
/*---alsr_cvs---*/	where xid01m = @xidclg + @alsr_aid01li
/*---alsr_cvs---*/	if @alsr_xdtcre != '19000101'
/*---alsr_cvs---*/	select @alsr_xdtcre_c=convert(char(10),@alsr_xdtcre,@stdt)
/*---alsr_cvs---*/	else select @alsr_xdtcre_c=null
/*---alsr_cvs---*/	if @alsr_xdtmaj != '19000101'
/*---alsr_cvs---*/	select @alsr_xdtmaj_c=convert(char(10),@alsr_xdtmaj,@stdt)
/*---alsr_cvs---*/	else select @alsr_xdtmaj_c=null
/*---altem_cvs---*/	if @altem_xdtcre != '19000101'
/*---altem_cvs---*/	select @altem_xdtcre_c=convert(char(10),@altem_xdtcre,@stdt)
/*---altem_cvs---*/	else select @altem_xdtcre_c=null
/*---altem_cvs---*/	if @altem_xdtmaj != '19000101'
/*---altem_cvs---*/	select @altem_xdtmaj_c=convert(char(10),@altem_xdtmaj,@stdt)
/*---altem_cvs---*/	else select @altem_xdtmaj_c=null
/*---alte_cvs---*/	if @alte_xdtcre != '19000101'
/*---alte_cvs---*/	select @alte_xdtcre_c=convert(char(10),@alte_xdtcre,@stdt)
/*---alte_cvs---*/	else select @alte_xdtcre_c=null
/*---alte_cvs---*/	if @alte_xdtmaj != '19000101'
/*---alte_cvs---*/	select @alte_xdtmaj_c=convert(char(10),@alte_xdtmaj,@stdt)
/*---alte_cvs---*/	else select @alte_xdtmaj_c=null
/*---altv_cvs---*/	if @altv_xdtcre != '19000101'
/*---altv_cvs---*/	select @altv_xdtcre_c=convert(char(10),@altv_xdtcre,@stdt)
/*---altv_cvs---*/	else select @altv_xdtcre_c=null
/*---altv_cvs---*/	if @altv_xdtmaj != '19000101'
/*---altv_cvs---*/	select @altv_xdtmaj_c=convert(char(10),@altv_xdtmaj,@stdt)
/*---altv_cvs---*/	else select @altv_xdtmaj_c=null
/*---alvc_cvs---*/	select @alvc_bidcmo_c = convert(varchar(15),@alvc_bidcmo)
/*---alvc_cvs---*/	if @alvc_adtdva != '19000101'
/*---alvc_cvs---*/	select @alvc_adtdva_c=convert(char(10),@alvc_adtdva,@stdt)
/*---alvc_cvs---*/	else select @alvc_adtdva_c=null
/*---alvc_cvs---*/	select @alvc_ridvals_c = convert(varchar(15),@alvc_ridvals)
/*---alvc_cvs---*/	if @alvc_adtfva != '19000101'
/*---alvc_cvs---*/	select @alvc_adtfva_c=convert(char(10),@alvc_adtfva,@stdt)
/*---alvc_cvs---*/	else select @alvc_adtfva_c=null
/*---alvc_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@alvc_aqtlvc, @nbdec=9, @sortiedc=@alvc_aqtlvc_c out
/*---alvc_cvs---*/	if @status != 0 goto finano
/*---alvc_cvs---*/	select @alvc_anorrd_c = convert(varchar(15),@alvc_anorrd)
/*---alvc_cvs---*/	if @alvc_xdtcre != '19000101'
/*---alvc_cvs---*/	select @alvc_xdtcre_c=convert(char(10),@alvc_xdtcre,@stdt)
/*---alvc_cvs---*/	else select @alvc_xdtcre_c=null
/*---alvc_cvs---*/	if @alvc_xdtmaj != '19000101'
/*---alvc_cvs---*/	select @alvc_xdtmaj_c=convert(char(10),@alvc_xdtmaj,@stdt)
/*---alvc_cvs---*/	else select @alvc_xdtmaj_c=null
/*---alvd_cvs---*/	if @alvd_xdtcre != '19000101'
/*---alvd_cvs---*/	select @alvd_xdtcre_c=convert(char(10),@alvd_xdtcre,@stdt)
/*---alvd_cvs---*/	else select @alvd_xdtcre_c=null
/*---alvd_cvs---*/	if @alvd_xdtmaj != '19000101'
/*---alvd_cvs---*/	select @alvd_xdtmaj_c=convert(char(10),@alvd_xdtmaj,@stdt)
/*---alvd_cvs---*/	else select @alvd_xdtmaj_c=null
/*---ama1_cvs---*/	if @ama1_adtges != '19000101'
/*---ama1_cvs---*/	select @ama1_adtges_c=convert(char(10),@ama1_adtges,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtges_c=null
/*---ama1_cvs---*/	select @ama1_anoges_c = convert(varchar(15),@ama1_anoges)
/*---ama1_cvs---*/	if @ama1_adtdp != '19000101'
/*---ama1_cvs---*/	select @ama1_adtdp_c=convert(char(10),@ama1_adtdp,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtdp_c=null
/*---ama1_cvs---*/	if @ama1_adtng != '19000101'
/*---ama1_cvs---*/	select @ama1_adtng_c=convert(char(10),@ama1_adtng,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtng_c=null
/*---ama1_cvs---*/	select @ama1_anong_c = convert(varchar(15),@ama1_anong)
/*---ama1_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama1_aqt1cot, @nbdec=9, @sortiedc=@ama1_aqt1cot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama1_aqt1ref, @nbdec=9, @sortiedc=@ama1_aqt1ref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtbcot, @sortiech=@ama1_amtbcot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtbpai, @sortiech=@ama1_amtbpai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtbref, @sortiech=@ama1_amtbref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtvalb != '19000101'
/*---ama1_cvs---*/	select @ama1_adtvalb_c=convert(char(10),@ama1_adtvalb,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtvalb_c=null
/*---ama1_cvs---*/	select @ama1_riddevb_c = convert(varchar(15),@ama1_riddevb)
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtncot, @sortiech=@ama1_amtncot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtnpai, @sortiech=@ama1_amtnpai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtnref, @sortiech=@ama1_amtnref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtcpn != '19000101'
/*---ama1_cvs---*/	select @ama1_adtcpn_c=convert(char(10),@ama1_adtcpn,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtcpn_c=null
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtccot, @sortiech=@ama1_amtccot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtcref, @sortiech=@ama1_amtcref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrfcot, @sortiech=@ama1_afrfcot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrfpai, @sortiech=@ama1_afrfpai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrfref, @sortiech=@ama1_afrfref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrocot, @sortiech=@ama1_afrocot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afropai, @sortiech=@ama1_afropai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afroref, @sortiech=@ama1_afroref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtvalo != '19000101'
/*---ama1_cvs---*/	select @ama1_adtvalo_c=convert(char(10),@ama1_adtvalo,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtvalo_c=null
/*---ama1_cvs---*/	select @ama1_riddevo_c = convert(varchar(15),@ama1_riddevo)
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrlcot, @sortiech=@ama1_afrlcot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrlpai, @sortiech=@ama1_afrlpai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrlref, @sortiech=@ama1_afrlref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtvall != '19000101'
/*---ama1_cvs---*/	select @ama1_adtvall_c=convert(char(10),@ama1_adtvall,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtvall_c=null
/*---ama1_cvs---*/	select @ama1_riddevl_c = convert(varchar(15),@ama1_riddevl)
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_africot, @sortiech=@ama1_africot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afripai, @sortiech=@ama1_afripai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afriref, @sortiech=@ama1_afriref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtvali != '19000101'
/*---ama1_cvs---*/	select @ama1_adtvali_c=convert(char(10),@ama1_adtvali,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtvali_c=null
/*---ama1_cvs---*/	select @ama1_riddevi_c = convert(varchar(15),@ama1_riddevi)
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrtcot, @sortiech=@ama1_afrtcot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrtpai, @sortiech=@ama1_afrtpai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_afrtref, @sortiech=@ama1_afrtref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtvalt != '19000101'
/*---ama1_cvs---*/	select @ama1_adtvalt_c=convert(char(10),@ama1_adtvalt,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtvalt_c=null
/*---ama1_cvs---*/	select @ama1_riddevt_c = convert(varchar(15),@ama1_riddevt)
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtscot, @sortiech=@ama1_amtscot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtspai, @sortiech=@ama1_amtspai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtsref, @sortiech=@ama1_amtsref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	if @ama1_adtvals != '19000101'
/*---ama1_cvs---*/	select @ama1_adtvals_c=convert(char(10),@ama1_adtvals,@stdt)
/*---ama1_cvs---*/	else select @ama1_adtvals_c=null
/*---ama1_cvs---*/	select @ama1_riddevs_c = convert(varchar(15),@ama1_riddevs)
/*---ama1_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama1_atxtcn, @sortiech=@ama1_atxtcn_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	select @ama1_ace01bi = xce01
/*---ama1_cvs---*/	from UTILS..x01m
/*---ama1_cvs---*/	where xid01m = @xidclg + @ama1_aid01bi
/*---ama1_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama1_acrncot, @sortiech=@ama1_acrncot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	select @ama1_ridmex_c = convert(varchar(15),@ama1_ridmex)
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_aprecot, @sortiech=@ama1_aprecot_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_apreref, @sortiech=@ama1_apreref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtqpai, @sortiech=@ama1_amtqpai_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama1_amtqref, @sortiech=@ama1_amtqref_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	select @ama1_riddevq_c = convert(varchar(15),@ama1_riddevq)
/*---ama1_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama1_atxcotr, @sortiech=@ama1_atxcotr_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama1_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama1_atxpair, @sortiech=@ama1_atxpair_c out
/*---ama1_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	if @ama2_adtges != '19000101'
/*---ama2_cvs---*/	select @ama2_adtges_c=convert(char(10),@ama2_adtges,@stdt)
/*---ama2_cvs---*/	else select @ama2_adtges_c=null
/*---ama2_cvs---*/	select @ama2_anoges_c = convert(varchar(15),@ama2_anoges)
/*---ama2_cvs---*/	if @ama2_adtdp != '19000101'
/*---ama2_cvs---*/	select @ama2_adtdp_c=convert(char(10),@ama2_adtdp,@stdt)
/*---ama2_cvs---*/	else select @ama2_adtdp_c=null
/*---ama2_cvs---*/	if @ama2_adtng != '19000101'
/*---ama2_cvs---*/	select @ama2_adtng_c=convert(char(10),@ama2_adtng,@stdt)
/*---ama2_cvs---*/	else select @ama2_adtng_c=null
/*---ama2_cvs---*/	select @ama2_anong_c = convert(varchar(15),@ama2_anong)
/*---ama2_cvs---*/	select @ama2_riddevb_c = convert(varchar(15),@ama2_riddevb)
/*---ama2_cvs---*/	if @ama2_adtvalb != '19000101'
/*---ama2_cvs---*/	select @ama2_adtvalb_c=convert(char(10),@ama2_adtvalb,@stdt)
/*---ama2_cvs---*/	else select @ama2_adtvalb_c=null
/*---ama2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama2_aqt1cot, @nbdec=9, @sortiedc=@ama2_aqt1cot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama2_aqt1ref, @nbdec=9, @sortiedc=@ama2_aqt1ref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama2_aqt2cot, @nbdec=9, @sortiedc=@ama2_aqt2cot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama2_aqt2ref, @nbdec=9, @sortiedc=@ama2_aqt2ref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama2_acr1cot, @sortiech=@ama2_acr1cot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama2_acr1ref, @sortiech=@ama2_acr1ref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	select @ama2_ridmex1_c = convert(varchar(15),@ama2_ridmex1)
/*---ama2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama2_acr2cot, @sortiech=@ama2_acr2cot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama2_acr2ref, @sortiech=@ama2_acr2ref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	select @ama2_ridmex2_c = convert(varchar(15),@ama2_ridmex2)
/*---ama2_cvs---*/	select @ama2_anbpar1_c = convert(varchar(15),@ama2_anbpar1)
/*---ama2_cvs---*/	select @ama2_anbpar2_c = convert(varchar(15),@ama2_anbpar2)
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amt1cot, @sortiech=@ama2_amt1cot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amt1pai, @sortiech=@ama2_amt1pai_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amt1ref, @sortiech=@ama2_amt1ref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtucot, @sortiech=@ama2_amtucot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtupai, @sortiech=@ama2_amtupai_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amturef, @sortiech=@ama2_amturef_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtgcot, @sortiech=@ama2_amtgcot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtgref, @sortiech=@ama2_amtgref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtgpai, @sortiech=@ama2_amtgpai_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	select @ama2_ace01is = xce01
/*---ama2_cvs---*/	from UTILS..x01m
/*---ama2_cvs---*/	where xid01m = @xidclg + @ama2_aid01is
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtccot, @sortiech=@ama2_amtccot_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama2_amtcref, @sortiech=@ama2_amtcref_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	if @ama2_adtcpn != '19000101'
/*---ama2_cvs---*/	select @ama2_adtcpn_c=convert(char(10),@ama2_adtcpn,@stdt)
/*---ama2_cvs---*/	else select @ama2_adtcpn_c=null
/*---ama2_cvs---*/	select @ama2_ace01bi = xce01
/*---ama2_cvs---*/	from UTILS..x01m
/*---ama2_cvs---*/	where xid01m = @xidclg + @ama2_aid01bi
/*---ama2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama2_atxcotr, @sortiech=@ama2_atxcotr_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama2_atxpair, @sortiech=@ama2_atxpair_c out
/*---ama2_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	if @ama3_adtges != '19000101'
/*---ama3_cvs---*/	select @ama3_adtges_c=convert(char(10),@ama3_adtges,@stdt)
/*---ama3_cvs---*/	else select @ama3_adtges_c=null
/*---ama3_cvs---*/	select @ama3_anoges_c = convert(varchar(15),@ama3_anoges)
/*---ama3_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama3_acrscot, @sortiech=@ama3_acrscot_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	select @ama3_ridmexs_c = convert(varchar(15),@ama3_ridmexs)
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtncot, @sortiech=@ama3_amtncot_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtnpai, @sortiech=@ama3_amtnpai_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtnref, @sortiech=@ama3_amtnref_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_aprecot, @sortiech=@ama3_aprecot_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_apreref, @sortiech=@ama3_apreref_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpric, @sortiech=@ama3_amtpric_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtprir, @sortiech=@ama3_amtprir_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtprip, @sortiech=@ama3_amtprip_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpvic, @sortiech=@ama3_amtpvic_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpvir, @sortiech=@ama3_amtpvir_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpvip, @sortiech=@ama3_amtpvip_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpvtc, @sortiech=@ama3_amtpvtc_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpvtr, @sortiech=@ama3_amtpvtr_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama3_amtpvtp, @sortiech=@ama3_amtpvtp_c out
/*---ama3_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	if @ama4_adtges != '19000101'
/*---ama4_cvs---*/	select @ama4_adtges_c=convert(char(10),@ama4_adtges,@stdt)
/*---ama4_cvs---*/	else select @ama4_adtges_c=null
/*---ama4_cvs---*/	select @ama4_anoges_c = convert(varchar(15),@ama4_anoges)
/*---ama4_cvs---*/	if @ama4_adtng != '19000101'
/*---ama4_cvs---*/	select @ama4_adtng_c=convert(char(10),@ama4_adtng,@stdt)
/*---ama4_cvs---*/	else select @ama4_adtng_c=null
/*---ama4_cvs---*/	select @ama4_anong_c = convert(varchar(15),@ama4_anong)
/*---ama4_cvs---*/	if @ama4_adtvalb != '19000101'
/*---ama4_cvs---*/	select @ama4_adtvalb_c=convert(char(10),@ama4_adtvalb,@stdt)
/*---ama4_cvs---*/	else select @ama4_adtvalb_c=null
/*---ama4_cvs---*/	select @ama4_riddevb_c = convert(varchar(15),@ama4_riddevb)
/*---ama4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama4_afrfpai, @sortiech=@ama4_afrfpai_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama4_afrfcot, @sortiech=@ama4_afrfcot_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama4_afrfref, @sortiech=@ama4_afrfref_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama4_amtbpai, @sortiech=@ama4_amtbpai_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama4_amtbcot, @sortiech=@ama4_amtbcot_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama4_amtbref, @sortiech=@ama4_amtbref_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama4_atxcotr, @sortiech=@ama4_atxcotr_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama4_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama4_atxpair, @sortiech=@ama4_atxpair_c out
/*---ama4_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	if @ama5_adtges != '19000101'
/*---ama5_cvs---*/	select @ama5_adtges_c=convert(char(10),@ama5_adtges,@stdt)
/*---ama5_cvs---*/	else select @ama5_adtges_c=null
/*---ama5_cvs---*/	select @ama5_anoges_c = convert(varchar(15),@ama5_anoges)
/*---ama5_cvs---*/	if @ama5_adtng != '19000101'
/*---ama5_cvs---*/	select @ama5_adtng_c=convert(char(10),@ama5_adtng,@stdt)
/*---ama5_cvs---*/	else select @ama5_adtng_c=null
/*---ama5_cvs---*/	select @ama5_anong_c = convert(varchar(15),@ama5_anong)
/*---ama5_cvs---*/	if @ama5_adtvalb != '19000101'
/*---ama5_cvs---*/	select @ama5_adtvalb_c=convert(char(10),@ama5_adtvalb,@stdt)
/*---ama5_cvs---*/	else select @ama5_adtvalb_c=null
/*---ama5_cvs---*/	select @ama5_ace01ne = xce01
/*---ama5_cvs---*/	from UTILS..x01m
/*---ama5_cvs---*/	where xid01m = @xidclg + @ama5_aid01ne
/*---ama5_cvs---*/	select @ama5_riddevb_c = convert(varchar(15),@ama5_riddevb)
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtmpre, @sortiech=@ama5_amtmpre_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtmref, @sortiech=@ama5_amtmref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtoemp, @sortiech=@ama5_amtoemp_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtoref, @sortiech=@ama5_amtoref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_afrfpai, @sortiech=@ama5_afrfpai_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_afrfref, @sortiech=@ama5_afrfref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtrpre, @sortiech=@ama5_amtrpre_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtrref, @sortiech=@ama5_amtrref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtyemp, @sortiech=@ama5_amtyemp_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtyref, @sortiech=@ama5_amtyref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amttpre, @sortiech=@ama5_amttpre_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amttref, @sortiech=@ama5_amttref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amteemp, @sortiech=@ama5_amteemp_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amteref, @sortiech=@ama5_amteref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtdpre, @sortiech=@ama5_amtdpre_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtdemp, @sortiech=@ama5_amtdemp_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtdref, @sortiech=@ama5_amtdref_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama5_atxprer, @sortiech=@ama5_atxprer_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama5_atxempr, @sortiech=@ama5_atxempr_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtaifr, @sortiech=@ama5_amtaifr_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama5_amtaifc, @sortiech=@ama5_amtaifc_c out
/*---ama5_cvs---*/	if @status != 0 goto finano
/*---ama5_cvs---*/	if @ama5_adtefec != '19000101'
/*---ama5_cvs---*/	select @ama5_adtefec_c=convert(char(10),@ama5_adtefec,@stdt)
/*---ama5_cvs---*/	else select @ama5_adtefec_c=null
/*---ama6_cvs---*/	if @ama6_adtges != '19000101'
/*---ama6_cvs---*/	select @ama6_adtges_c=convert(char(10),@ama6_adtges,@stdt)
/*---ama6_cvs---*/	else select @ama6_adtges_c=null
/*---ama6_cvs---*/	select @ama6_anoges_c = convert(varchar(15),@ama6_anoges)
/*---ama6_cvs---*/	select @ama6_riddeva_c = convert(varchar(15),@ama6_riddeva)
/*---ama6_cvs---*/	select @ama6_riddevw_c = convert(varchar(15),@ama6_riddevw)
/*---ama6_cvs---*/	if @ama6_adttme != '19000101'
/*---ama6_cvs---*/	select @ama6_adttme_c=convert(char(10),@ama6_adttme,@stdt)
/*---ama6_cvs---*/	else select @ama6_adttme_c=null
/*---ama6_cvs---*/	if @ama6_adtng != '19000101'
/*---ama6_cvs---*/	select @ama6_adtng_c=convert(char(10),@ama6_adtng,@stdt)
/*---ama6_cvs---*/	else select @ama6_adtng_c=null
/*---ama6_cvs---*/	if @ama6_adtvala != '19000101'
/*---ama6_cvs---*/	select @ama6_adtvala_c=convert(char(10),@ama6_adtvala,@stdt)
/*---ama6_cvs---*/	else select @ama6_adtvala_c=null
/*---ama6_cvs---*/	if @ama6_adtvalv != '19000101'
/*---ama6_cvs---*/	select @ama6_adtvalv_c=convert(char(10),@ama6_adtvalv,@stdt)
/*---ama6_cvs---*/	else select @ama6_adtvalv_c=null
/*---ama6_cvs---*/	select @ama6_riddevb_c = convert(varchar(15),@ama6_riddevb)
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_aprea, @sortiech=@ama6_aprea_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_aprev, @sortiech=@ama6_aprev_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_apreref, @sortiech=@ama6_apreref_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_amtlref, @sortiech=@ama6_amtlref_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_afrfpai, @sortiech=@ama6_afrfpai_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_afrfref, @sortiech=@ama6_afrfref_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama6_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama6_amtdrgr, @sortiech=@ama6_amtdrgr_c out
/*---ama6_cvs---*/	if @status != 0 goto finano
/*---ama7_cvs---*/	if @ama7_adtges != '19000101'
/*---ama7_cvs---*/	select @ama7_adtges_c=convert(char(10),@ama7_adtges,@stdt)
/*---ama7_cvs---*/	else select @ama7_adtges_c=null
/*---ama7_cvs---*/	select @ama7_anoges_c = convert(varchar(15),@ama7_anoges)
/*---ama7_cvs---*/	if @ama7_adtdp1 != '19000101'
/*---ama7_cvs---*/	select @ama7_adtdp1_c=convert(char(10),@ama7_adtdp1,@stdt)
/*---ama7_cvs---*/	else select @ama7_adtdp1_c=null
/*---ama7_cvs---*/	if @ama7_adtdp2 != '19000101'
/*---ama7_cvs---*/	select @ama7_adtdp2_c=convert(char(10),@ama7_adtdp2,@stdt)
/*---ama7_cvs---*/	else select @ama7_adtdp2_c=null
/*---ama7_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ama7_aqtdep, @nbdec=9, @sortiedc=@ama7_aqtdep_c out
/*---ama7_cvs---*/	if @status != 0 goto finano
/*---ama8_cvs---*/	if @ama8_adtges != '19000101'
/*---ama8_cvs---*/	select @ama8_adtges_c=convert(char(10),@ama8_adtges,@stdt)
/*---ama8_cvs---*/	else select @ama8_adtges_c=null
/*---ama8_cvs---*/	select @ama8_anoges_c = convert(varchar(15),@ama8_anoges)
/*---ama8_cvs---*/	select @ama8_ridvals_c = convert(varchar(15),@ama8_ridvals)
/*---ama8_cvs---*/	if @ama8_adtcam != '19000101'
/*---ama8_cvs---*/	select @ama8_adtcam_c=convert(char(10),@ama8_adtcam,@stdt)
/*---ama8_cvs---*/	else select @ama8_adtcam_c=null
/*---ama8_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama8_acrscot, @sortiech=@ama8_acrscot_c out
/*---ama8_cvs---*/	if @status != 0 goto finano
/*---ama8_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama8_acrsref, @sortiech=@ama8_acrsref_c out
/*---ama8_cvs---*/	if @status != 0 goto finano
/*---ama8_cvs---*/	select @ama8_ridmexs_c = convert(varchar(15),@ama8_ridmexs)
/*---ama8_cvs---*/	select @ama8_ridtcu_c = convert(varchar(15),@ama8_ridtcu)
/*---ama8_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama8_rmtcous, @sortiech=@ama8_rmtcous_c out
/*---ama8_cvs---*/	if @status != 0 goto finano
/*---ama8_cvs---*/	select @ama8_riddevc_c = convert(varchar(15),@ama8_riddevc)
/*---ama8_cvs---*/	if @ama8_rdtorov != '19000101'
/*---ama8_cvs---*/	select @ama8_rdtorov_c=convert(char(10),@ama8_rdtorov,@stdt)
/*---ama8_cvs---*/	else select @ama8_rdtorov_c=null
/*---ama8_cvs---*/	select @ama8_ridflu_c = convert(varchar(15),@ama8_ridflu)
/*---ama8_cvs---*/	select @ama8_ridgso_c = convert(varchar(15),@ama8_ridgso)
/*---ama8_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama8_atxcotr, @sortiech=@ama8_atxcotr_c out
/*---ama8_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	if @ama9_adtges != '19000101'
/*---ama9_cvs---*/	select @ama9_adtges_c=convert(char(10),@ama9_adtges,@stdt)
/*---ama9_cvs---*/	else select @ama9_adtges_c=null
/*---ama9_cvs---*/	select @ama9_anoges_c = convert(varchar(15),@ama9_anoges)
/*---ama9_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama9_amtbcot, @sortiech=@ama9_amtbcot_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama9_amtbref, @sortiech=@ama9_amtbref_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama9_amt2cot, @sortiech=@ama9_amt2cot_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama9_amt2ref, @sortiech=@ama9_amt2ref_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	if @ama9_adtval1 != '19000101'
/*---ama9_cvs---*/	select @ama9_adtval1_c=convert(char(10),@ama9_adtval1,@stdt)
/*---ama9_cvs---*/	else select @ama9_adtval1_c=null
/*---ama9_cvs---*/	if @ama9_adtval2 != '19000101'
/*---ama9_cvs---*/	select @ama9_adtval2_c=convert(char(10),@ama9_adtval2,@stdt)
/*---ama9_cvs---*/	else select @ama9_adtval2_c=null
/*---ama9_cvs---*/	select @ama9_riddevz_c = convert(varchar(15),@ama9_riddevz)
/*---ama9_cvs---*/	if @ama9_adtrgt != '19000101'
/*---ama9_cvs---*/	select @ama9_adtrgt_c=convert(char(10),@ama9_adtrgt,@stdt)
/*---ama9_cvs---*/	else select @ama9_adtrgt_c=null
/*---ama9_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ama9_atxcotr, @sortiech=@ama9_atxcotr_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	if @ama9_adttxc != '19000101'
/*---ama9_cvs---*/	select @ama9_adttxc_c=convert(char(10),@ama9_adttxc,@stdt)
/*---ama9_cvs---*/	else select @ama9_adttxc_c=null
/*---ama9_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama9_apmrch, @sortiech=@ama9_apmrch_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ama9_apmpch, @sortiech=@ama9_apmpch_c out
/*---ama9_cvs---*/	if @status != 0 goto finano
/*---ama9_cvs---*/	if @ama9_adtng != '19000101'
/*---ama9_cvs---*/	select @ama9_adtng_c=convert(char(10),@ama9_adtng,@stdt)
/*---ama9_cvs---*/	else select @ama9_adtng_c=null
/*---amaa_cvs---*/	if @amaa_adtges != '19000101'
/*---amaa_cvs---*/	select @amaa_adtges_c=convert(char(10),@amaa_adtges,@stdt)
/*---amaa_cvs---*/	else select @amaa_adtges_c=null
/*---amaa_cvs---*/	select @amaa_anoges_c = convert(varchar(15),@amaa_anoges)
/*---amaa_cvs---*/	if @amaa_adtamo != '19000101'
/*---amaa_cvs---*/	select @amaa_adtamo_c=convert(char(10),@amaa_adtamo,@stdt)
/*---amaa_cvs---*/	else select @amaa_adtamo_c=null
/*---amaa_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amaa_atxcotr, @sortiech=@amaa_atxcotr_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amaa_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaa_amtamoc, @sortiech=@amaa_amtamoc_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amaa_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaa_amtamor, @sortiech=@amaa_amtamor_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amaa_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaa_aprxc, @sortiech=@amaa_aprxc_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amaa_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaa_aprxr, @sortiech=@amaa_aprxr_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amaa_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaa_amtamac, @sortiech=@amaa_amtamac_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amaa_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaa_amtamar, @sortiech=@amaa_amtamar_c out
/*---amaa_cvs---*/	if @status != 0 goto finano
/*---amac_cvs---*/	if @amac_adtges != '19000101'
/*---amac_cvs---*/	select @amac_adtges_c=convert(char(10),@amac_adtges,@stdt)
/*---amac_cvs---*/	else select @amac_adtges_c=null
/*---amac_cvs---*/	select @amac_anoges_c = convert(varchar(15),@amac_anoges)
/*---amac_cvs---*/	if @amac_adtcam != '19000101'
/*---amac_cvs---*/	select @amac_adtcam_c=convert(char(10),@amac_adtcam,@stdt)
/*---amac_cvs---*/	else select @amac_adtcam_c=null
/*---amac_cvs---*/	select @amac_riddeva_c = convert(varchar(15),@amac_riddeva)
/*---amac_cvs---*/	select @amac_riddevw_c = convert(varchar(15),@amac_riddevw)
/*---amac_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amac_aprea, @sortiech=@amac_aprea_c out
/*---amac_cvs---*/	if @status != 0 goto finano
/*---amac_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amac_aprev, @sortiech=@amac_aprev_c out
/*---amac_cvs---*/	if @status != 0 goto finano
/*---amac_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amac_apreref, @sortiech=@amac_apreref_c out
/*---amac_cvs---*/	if @status != 0 goto finano
/*---amac_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amac_amtlref, @sortiech=@amac_amtlref_c out
/*---amac_cvs---*/	if @status != 0 goto finano
/*---amac_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amac_amtdrgr, @sortiech=@amac_amtdrgr_c out
/*---amac_cvs---*/	if @status != 0 goto finano
/*---amad_cvs---*/	if @amad_adtges != '19000101'
/*---amad_cvs---*/	select @amad_adtges_c=convert(char(10),@amad_adtges,@stdt)
/*---amad_cvs---*/	else select @amad_adtges_c=null
/*---amad_cvs---*/	select @amad_anoges_c = convert(varchar(15),@amad_anoges)
/*---amad_cvs---*/	select @amad_acecma = acecma 
/*---amad_cvs---*/	from ADMIN..acmam
/*---amad_cvs---*/	where aidcmam = @xidclg + @amad_aidcma
/*---amad_cvs---*/	if @amad_adtcta != '19000101'
/*---amad_cvs---*/	select @amad_adtcta_c=convert(char(10),@amad_adtcta,@stdt)
/*---amad_cvs---*/	else select @amad_adtcta_c=null
/*---amad_cvs---*/	if @amad_adtng != '19000101'
/*---amad_cvs---*/	select @amad_adtng_c=convert(char(10),@amad_adtng,@stdt)
/*---amad_cvs---*/	else select @amad_adtng_c=null
/*---amad_cvs---*/	if @amad_xdtcre != '19000101'
/*---amad_cvs---*/	select @amad_xdtcre_c=convert(char(10),@amad_xdtcre,@stdt)
/*---amad_cvs---*/	else select @amad_xdtcre_c=null
/*---amad_cvs---*/	if @amad_xdtmaj != '19000101'
/*---amad_cvs---*/	select @amad_xdtmaj_c=convert(char(10),@amad_xdtmaj,@stdt)
/*---amad_cvs---*/	else select @amad_xdtmaj_c=null
/*---amae_cvs---*/	if @amae_adtges != '19000101'
/*---amae_cvs---*/	select @amae_adtges_c=convert(char(10),@amae_adtges,@stdt)
/*---amae_cvs---*/	else select @amae_adtges_c=null
/*---amae_cvs---*/	select @amae_anoges_c = convert(varchar(15),@amae_anoges)
/*---amae_cvs---*/	select @amae_riddeva_c = convert(varchar(15),@amae_riddeva)
/*---amae_cvs---*/	select @amae_riddevw_c = convert(varchar(15),@amae_riddevw)
/*---amae_cvs---*/	if @amae_adtng != '19000101'
/*---amae_cvs---*/	select @amae_adtng_c=convert(char(10),@amae_adtng,@stdt)
/*---amae_cvs---*/	else select @amae_adtng_c=null
/*---amae_cvs---*/	if @amae_adtvala != '19000101'
/*---amae_cvs---*/	select @amae_adtvala_c=convert(char(10),@amae_adtvala,@stdt)
/*---amae_cvs---*/	else select @amae_adtvala_c=null
/*---amae_cvs---*/	if @amae_adtvalv != '19000101'
/*---amae_cvs---*/	select @amae_adtvalv_c=convert(char(10),@amae_adtvalv,@stdt)
/*---amae_cvs---*/	else select @amae_adtvalv_c=null
/*---amae_cvs---*/	select @amae_riddevb_c = convert(varchar(15),@amae_riddevb)
/*---amae_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amae_aprea, @sortiech=@amae_aprea_c out
/*---amae_cvs---*/	if @status != 0 goto finano
/*---amae_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amae_aprev, @sortiech=@amae_aprev_c out
/*---amae_cvs---*/	if @status != 0 goto finano
/*---amae_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amae_apreref, @sortiech=@amae_apreref_c out
/*---amae_cvs---*/	if @status != 0 goto finano
/*---amae_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amae_amtlref, @sortiech=@amae_amtlref_c out
/*---amae_cvs---*/	if @status != 0 goto finano
/*---amae_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amae_afrfpai, @sortiech=@amae_afrfpai_c out
/*---amae_cvs---*/	if @status != 0 goto finano
/*---amae_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amae_afrfref, @sortiech=@amae_afrfref_c out
/*---amae_cvs---*/	if @status != 0 goto finano
/*---amaf_cvs---*/	if @amaf_adtges != '19000101'
/*---amaf_cvs---*/	select @amaf_adtges_c=convert(char(10),@amaf_adtges,@stdt)
/*---amaf_cvs---*/	else select @amaf_adtges_c=null
/*---amaf_cvs---*/	select @amaf_anoges_c = convert(varchar(15),@amaf_anoges)
/*---amaf_cvs---*/	select @amaf_ridvals_c = convert(varchar(15),@amaf_ridvals)
/*---amaf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaf_aprresc, @sortiech=@amaf_aprresc_c out
/*---amaf_cvs---*/	if @status != 0 goto finano
/*---amaf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaf_aprresr, @sortiech=@amaf_aprresr_c out
/*---amaf_cvs---*/	if @status != 0 goto finano
/*---amaf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaf_apresoc, @sortiech=@amaf_apresoc_c out
/*---amaf_cvs---*/	if @status != 0 goto finano
/*---amaf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaf_apresor, @sortiech=@amaf_apresor_c out
/*---amaf_cvs---*/	if @status != 0 goto finano
/*---amaf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaf_aperfc, @sortiech=@amaf_aperfc_c out
/*---amaf_cvs---*/	if @status != 0 goto finano
/*---amaf_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amaf_aperfr, @sortiech=@amaf_aperfr_c out
/*---amaf_cvs---*/	if @status != 0 goto finano
/*---amai_cvs---*/	if @amai_adtges != '19000101'
/*---amai_cvs---*/	select @amai_adtges_c=convert(char(10),@amai_adtges,@stdt)
/*---amai_cvs---*/	else select @amai_adtges_c=null
/*---amai_cvs---*/	select @amai_anoges_c = convert(varchar(15),@amai_anoges)
/*---amai_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amai_amtapai, @sortiech=@amai_amtapai_c out
/*---amai_cvs---*/	if @status != 0 goto finano
/*---amai_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amai_amtaref, @sortiech=@amai_amtaref_c out
/*---amai_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	if @amao_adtges != '19000101'
/*---amao_cvs---*/	select @amao_adtges_c=convert(char(10),@amao_adtges,@stdt)
/*---amao_cvs---*/	else select @amao_adtges_c=null
/*---amao_cvs---*/	select @amao_anoges_c = convert(varchar(15),@amao_anoges)
/*---amao_cvs---*/	if @amao_adtng != '19000101'
/*---amao_cvs---*/	select @amao_adtng_c=convert(char(10),@amao_adtng,@stdt)
/*---amao_cvs---*/	else select @amao_adtng_c=null
/*---amao_cvs---*/	select @amao_riddev1_c = convert(varchar(15),@amao_riddev1)
/*---amao_cvs---*/	select @amao_riddev2_c = convert(varchar(15),@amao_riddev2)
/*---amao_cvs---*/	if @amao_adtval != '19000101'
/*---amao_cvs---*/	select @amao_adtval_c=convert(char(10),@amao_adtval,@stdt)
/*---amao_cvs---*/	else select @amao_adtval_c=null
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtregr, @sortiech=@amao_amtregr_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtregc, @sortiech=@amao_amtregc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtnrr, @sortiech=@amao_amtnrr_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtnrc, @sortiech=@amao_amtnrc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtchar, @sortiech=@amao_amtchar_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtchac, @sortiech=@amao_amtchac_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtpror, @sortiech=@amao_amtpror_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtproc, @sortiech=@amao_amtproc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtpvr, @sortiech=@amao_amtpvr_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtpvc, @sortiech=@amao_amtpvc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtmvr, @sortiech=@amao_amtmvr_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtmvc, @sortiech=@amao_amtmvc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtchcr, @sortiech=@amao_amtchcr_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtchcc, @sortiech=@amao_amtchcc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtprcr, @sortiech=@amao_amtprcr_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtprcc, @sortiech=@amao_amtprcc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtar, @sortiech=@amao_amtar_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amao_amtac, @sortiech=@amao_amtac_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amao_atxdev1, @sortiech=@amao_atxdev1_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amao_atxdev2, @sortiech=@amao_atxdev2_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amao_cvs---*/	select @amao_ridval_c = convert(varchar(15),@amao_ridval)
/*---amao_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amao_aqtc, @nbdec=9, @sortiedc=@amao_aqtc_c out
/*---amao_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	if @amap_adtges != '19000101'
/*---amap_cvs---*/	select @amap_adtges_c=convert(char(10),@amap_adtges,@stdt)
/*---amap_cvs---*/	else select @amap_adtges_c=null
/*---amap_cvs---*/	select @amap_anoges_c = convert(varchar(15),@amap_anoges)
/*---amap_cvs---*/	if @amap_adtpo != '19000101'
/*---amap_cvs---*/	select @amap_adtpo_c=convert(char(10),@amap_adtpo,@stdt)
/*---amap_cvs---*/	else select @amap_adtpo_c=null
/*---amap_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amap_aqtc, @nbdec=9, @sortiedc=@amap_aqtc_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amap_rmtcouv, @sortiech=@amap_rmtcouv_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	select @amap_ridmex_c = convert(varchar(15),@amap_ridmex)
/*---amap_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amap_atxcotr, @sortiech=@amap_atxcotr_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpoc, @sortiech=@amap_amtpoc_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpor, @sortiech=@amap_amtpor_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_aprxc, @sortiech=@amap_aprxc_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtvbc, @sortiech=@amap_amtvbc_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpsac, @sortiech=@amap_amtpsac_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtprac, @sortiech=@amap_amtprac_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_aprxr, @sortiech=@amap_aprxr_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtvbr, @sortiech=@amap_amtvbr_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpsar, @sortiech=@amap_amtpsar_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtprar, @sortiech=@amap_amtprar_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpuac, @sortiech=@amap_amtpuac_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpuar, @sortiech=@amap_amtpuar_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpiac, @sortiech=@amap_amtpiac_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpiar, @sortiech=@amap_amtpiar_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_asuresc, @sortiech=@amap_asuresc_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_aderesc, @sortiech=@amap_aderesc_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_asuresr, @sortiech=@amap_asuresr_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_aderesr, @sortiech=@amap_aderesr_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpac, @sortiech=@amap_amtpac_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amap_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amap_amtpar, @sortiech=@amap_amtpar_c out
/*---amap_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	if @amas_adtges != '19000101'
/*---amas_cvs---*/	select @amas_adtges_c=convert(char(10),@amas_adtges,@stdt)
/*---amas_cvs---*/	else select @amas_adtges_c=null
/*---amas_cvs---*/	select @amas_anoges_c = convert(varchar(15),@amas_anoges)
/*---amas_cvs---*/	if @amas_adtngp != '19000101'
/*---amas_cvs---*/	select @amas_adtngp_c=convert(char(10),@amas_adtngp,@stdt)
/*---amas_cvs---*/	else select @amas_adtngp_c=null
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtvcot, @sortiech=@amas_amtvcot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtvref, @sortiech=@amas_amtvref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_asurcot, @sortiech=@amas_asurcot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_asurref, @sortiech=@amas_asurref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_adeccot, @sortiech=@amas_adeccot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_adecref, @sortiech=@amas_adecref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrfcot, @sortiech=@amas_afrfcot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrfpai, @sortiech=@amas_afrfpai_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrfref, @sortiech=@amas_afrfref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrocot, @sortiech=@amas_afrocot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afropai, @sortiech=@amas_afropai_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afroref, @sortiech=@amas_afroref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrlcot, @sortiech=@amas_afrlcot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrlpai, @sortiech=@amas_afrlpai_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrlref, @sortiech=@amas_afrlref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_africot, @sortiech=@amas_africot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afripai, @sortiech=@amas_afripai_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afriref, @sortiech=@amas_afriref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrtcot, @sortiech=@amas_afrtcot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrtpai, @sortiech=@amas_afrtpai_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_afrtref, @sortiech=@amas_afrtref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtscot, @sortiech=@amas_amtscot_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtspai, @sortiech=@amas_amtspai_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtsref, @sortiech=@amas_amtsref_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtamnc, @sortiech=@amas_amtamnc_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtamnp, @sortiech=@amas_amtamnp_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amas_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amas_amtamnr, @sortiech=@amas_amtamnr_c out
/*---amas_cvs---*/	if @status != 0 goto finano
/*---amav_cvs---*/	if @amav_adtges != '19000101'
/*---amav_cvs---*/	select @amav_adtges_c=convert(char(10),@amav_adtges,@stdt)
/*---amav_cvs---*/	else select @amav_adtges_c=null
/*---amav_cvs---*/	select @amav_anoges_c = convert(varchar(15),@amav_anoges)
/*---amav_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amav_apmreac, @sortiech=@amav_apmreac_c out
/*---amav_cvs---*/	if @status != 0 goto finano
/*---amav_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amav_apmrear, @sortiech=@amav_apmrear_c out
/*---amav_cvs---*/	if @status != 0 goto finano
/*---amch_cvs---*/	if @amch_adtges != '19000101'
/*---amch_cvs---*/	select @amch_adtges_c=convert(char(10),@amch_adtges,@stdt)
/*---amch_cvs---*/	else select @amch_adtges_c=null
/*---amch_cvs---*/	select @amch_anoges_c = convert(varchar(15),@amch_anoges)
/*---amch_cvs---*/	if @amch_xdtcre != '19000101'
/*---amch_cvs---*/	select @amch_xdtcre_c=convert(char(10),@amch_xdtcre,@stdt)
/*---amch_cvs---*/	else select @amch_xdtcre_c=null
/*---amch_cvs---*/	if @amch_xdtmaj != '19000101'
/*---amch_cvs---*/	select @amch_xdtmaj_c=convert(char(10),@amch_xdtmaj,@stdt)
/*---amch_cvs---*/	else select @amch_xdtmaj_c=null
/*---amcpm_cvs---*/	if @amcpm_xdtcre != '19000101'
/*---amcpm_cvs---*/	select @amcpm_xdtcre_c=convert(char(10),@amcpm_xdtcre,@stdt)
/*---amcpm_cvs---*/	else select @amcpm_xdtcre_c=null
/*---amcpm_cvs---*/	if @amcpm_xdtmaj != '19000101'
/*---amcpm_cvs---*/	select @amcpm_xdtmaj_c=convert(char(10),@amcpm_xdtmaj,@stdt)
/*---amcpm_cvs---*/	else select @amcpm_xdtmaj_c=null
/*---amcp_cvs---*/	if @amcp_xdtcre != '19000101'
/*---amcp_cvs---*/	select @amcp_xdtcre_c=convert(char(10),@amcp_xdtcre,@stdt)
/*---amcp_cvs---*/	else select @amcp_xdtcre_c=null
/*---amcp_cvs---*/	if @amcp_xdtmaj != '19000101'
/*---amcp_cvs---*/	select @amcp_xdtmaj_c=convert(char(10),@amcp_xdtmaj,@stdt)
/*---amcp_cvs---*/	else select @amcp_xdtmaj_c=null
/*---amcr_cvs---*/	if @amcr_xdtcre != '19000101'
/*---amcr_cvs---*/	select @amcr_xdtcre_c=convert(char(10),@amcr_xdtcre,@stdt)
/*---amcr_cvs---*/	else select @amcr_xdtcre_c=null
/*---amcr_cvs---*/	if @amcr_xdtmaj != '19000101'
/*---amcr_cvs---*/	select @amcr_xdtmaj_c=convert(char(10),@amcr_xdtmaj,@stdt)
/*---amcr_cvs---*/	else select @amcr_xdtmaj_c=null
/*---amcv_cvs---*/	select @amcv_acefva = acefva 
/*---amcv_cvs---*/	from ADMIN..afvam
/*---amcv_cvs---*/	where aidfvam = @xidclg + @amcv_aidfva
/*---amcv_cvs---*/	select @amcv_ace01j1 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j1
/*---amcv_cvs---*/	select @amcv_ace01j2 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j2
/*---amcv_cvs---*/	select @amcv_ace01j3 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j3
/*---amcv_cvs---*/	select @amcv_ace01j4 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j4
/*---amcv_cvs---*/	select @amcv_ace01j5 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j5
/*---amcv_cvs---*/	select @amcv_ace01j6 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j6
/*---amcv_cvs---*/	select @amcv_ace01j7 = xce01
/*---amcv_cvs---*/	from UTILS..x01m
/*---amcv_cvs---*/	where xid01m = @xidclg + @amcv_aid01j7
/*---amcv_cvs---*/	if @amcv_xdtcre != '19000101'
/*---amcv_cvs---*/	select @amcv_xdtcre_c=convert(char(10),@amcv_xdtcre,@stdt)
/*---amcv_cvs---*/	else select @amcv_xdtcre_c=null
/*---amcv_cvs---*/	if @amcv_xdtmaj != '19000101'
/*---amcv_cvs---*/	select @amcv_xdtmaj_c=convert(char(10),@amcv_xdtmaj,@stdt)
/*---amcv_cvs---*/	else select @amcv_xdtmaj_c=null
/*---amdf_cvs---*/	select @amdf_achromm_c = convert(varchar(15),@amdf_achromm)
/*---amdf_cvs---*/	select @amdf_acirmvt_c = convert(varchar(15),@amdf_acirmvt)
/*---amdf_cvs---*/	if @amdf_adtges != '19000101'
/*---amdf_cvs---*/	select @amdf_adtges_c=convert(char(10),@amdf_adtges,@stdt)
/*---amdf_cvs---*/	else select @amdf_adtges_c=null
/*---amdf_cvs---*/	if @amdf_adtcta != '19000101'
/*---amdf_cvs---*/	select @amdf_adtcta_c=convert(char(10),@amdf_adtcta,@stdt)
/*---amdf_cvs---*/	else select @amdf_adtcta_c=null
/*---amdf_cvs---*/	if @amdf_adtng != '19000101'
/*---amdf_cvs---*/	select @amdf_adtng_c=convert(char(10),@amdf_adtng,@stdt)
/*---amdf_cvs---*/	else select @amdf_adtng_c=null
/*---amdf_cvs---*/	if @amdf_adtdp != '19000101'
/*---amdf_cvs---*/	select @amdf_adtdp_c=convert(char(10),@amdf_adtdp,@stdt)
/*---amdf_cvs---*/	else select @amdf_adtdp_c=null
/*---amdf_cvs---*/	if @amdf_adtvalb != '19000101'
/*---amdf_cvs---*/	select @amdf_adtvalb_c=convert(char(10),@amdf_adtvalb,@stdt)
/*---amdf_cvs---*/	else select @amdf_adtvalb_c=null
/*---amdf_cvs---*/	select @amdf_acecma = acecma 
/*---amdf_cvs---*/	from ADMIN..acmam
/*---amdf_cvs---*/	where aidcmam = @xidclg + @amdf_aidcma
/*---amdf_cvs---*/	select @amdf_anbpar1_c = convert(varchar(15),@amdf_anbpar1)
/*---amdf_cvs---*/	select @amdf_anbpar2_c = convert(varchar(15),@amdf_anbpar2)
/*---amdf_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amdf_acr1cot, @sortiech=@amdf_acr1cot_c out
/*---amdf_cvs---*/	if @status != 0 goto finano
/*---amdf_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amdf_acr2cot, @sortiech=@amdf_acr2cot_c out
/*---amdf_cvs---*/	if @status != 0 goto finano
/*---amdp_cvs---*/	if @amdp_adtmdp != '19000101'
/*---amdp_cvs---*/	select @amdp_adtmdp_c=convert(char(10),@amdp_adtmdp,@stdt)
/*---amdp_cvs---*/	else select @amdp_adtmdp_c=null
/*---amdp_cvs---*/	select @amdp_ridval_c = convert(varchar(15),@amdp_ridval)
/*---amdp_cvs---*/	select @amdp_acecma = acecma 
/*---amdp_cvs---*/	from ADMIN..acmam
/*---amdp_cvs---*/	where aidcmam = @xidclg + @amdp_aidcma
/*---amdp_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amdp_aqtmdp, @nbdec=9, @sortiedc=@amdp_aqtmdp_c out
/*---amdp_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_amtsl1, @sortiech=@ame2_amtsl1_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_amtsl2, @sortiech=@ame2_amtsl2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ame2_acr2, @sortiech=@ame2_acr2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	select @ame2_anbpar1_c = convert(varchar(15),@ame2_anbpar1)
/*---ame2_cvs---*/	select @ame2_anbpar2_c = convert(varchar(15),@ame2_anbpar2)
/*---ame2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame2_aqti2, @nbdec=9, @sortiedc=@ame2_aqti2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_amtu2, @sortiech=@ame2_amtu2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	select @ame2_anoves2_c = convert(varchar(15),@ame2_anoves2)
/*---ame2_cvs---*/	select @ame2_anoved2_c = convert(varchar(15),@ame2_anoved2)
/*---ame2_cvs---*/	select @ame2_azdurc2_c = convert(varchar(15),@ame2_azdurc2)
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_aprho2, @sortiech=@ame2_aprho2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_apre2, @sortiech=@ame2_apre2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_apri2, @sortiech=@ame2_apri2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_apri2f, @sortiech=@ame2_apri2f_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame2_abr2, @sortiech=@ame2_abr2_c out
/*---ame2_cvs---*/	if @status != 0 goto finano
/*---ame2_cvs---*/	select @ame2_anovent_c = convert(varchar(15),@ame2_anovent)
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_adfi, @sortiech=@ame3_adfi_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_adfic, @sortiech=@ame3_adfic_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_adfin, @sortiech=@ame3_adfin_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_adfinc, @sortiech=@ame3_adfinc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmcla, @sortiech=@ame3_apmcla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmlla, @sortiech=@ame3_apmlla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvccla, @sortiech=@ame3_apvccla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvclla, @sortiech=@ame3_apvclla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvccla, @sortiech=@ame3_amvccla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvclla, @sortiech=@ame3_amvclla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmc1la, @sortiech=@ame3_apmc1la_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmc1lv, @sortiech=@ame3_apmc1lv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmla, @sortiech=@ame3_apmla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvcla, @sortiech=@ame3_apvcla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvcla, @sortiech=@ame3_amvcla_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmc1oa, @sortiech=@ame3_apmc1oa_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmc1ov, @sortiech=@ame3_apmc1ov_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmrsv, @sortiech=@ame3_apmrsv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvcrsv, @sortiech=@ame3_amvcrsv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvcrsv, @sortiech=@ame3_apvcrsv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmprv, @sortiech=@ame3_apmprv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvcprv, @sortiech=@ame3_apvcprv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvcprv, @sortiech=@ame3_amvcprv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmpr1, @sortiech=@ame3_apmpr1_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvcpr1, @sortiech=@ame3_apvcpr1_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvcpr1, @sortiech=@ame3_amvcpr1_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmpr2, @sortiech=@ame3_apmpr2_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvcpr2, @sortiech=@ame3_apvcpr2_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvcpr2, @sortiech=@ame3_amvcpr2_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apmpr3, @sortiech=@ame3_apmpr3_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apvcpr3, @sortiech=@ame3_apvcpr3_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_amvcpr3, @sortiech=@ame3_amvcpr3_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apif, @sortiech=@ame3_apif_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apifres, @sortiech=@ame3_apifres_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apifc, @sortiech=@ame3_apifc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aeprv, @sortiech=@ame3_aeprv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aeprvc, @sortiech=@ame3_aeprvc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aeprvl, @sortiech=@ame3_aeprvl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aerrv, @sortiech=@ame3_aerrv_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aepra, @sortiech=@ame3_aepra_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aeprac, @sortiech=@ame3_aeprac_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aepral, @sortiech=@ame3_aepral_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aerra, @sortiech=@ame3_aerra_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aepo, @sortiech=@ame3_aepo_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aero, @sortiech=@ame3_aero_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apexvcc, @sortiech=@ame3_apexvcc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apexvcl, @sortiech=@ame3_apexvcl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_anexvcc, @sortiech=@ame3_anexvcc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_anexvcl, @sortiech=@ame3_anexvcl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apexacc, @sortiech=@ame3_apexacc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apexacl, @sortiech=@ame3_apexacl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_anexacc, @sortiech=@ame3_anexacc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_anexacl, @sortiech=@ame3_anexacl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_apeoc, @sortiech=@ame3_apeoc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aneoc, @sortiech=@ame3_aneoc_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame3_aqti1l, @nbdec=9, @sortiedc=@ame3_aqti1l_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame3_aqtu1l, @nbdec=9, @sortiedc=@ame3_aqtu1l_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame3_aqtl, @nbdec=9, @sortiedc=@ame3_aqtl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame3_aqtresl, @nbdec=9, @sortiedc=@ame3_aqtresl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame3_aqtcal, @nbdec=9, @sortiedc=@ame3_aqtcal_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame3_aqtcvl, @nbdec=9, @sortiedc=@ame3_aqtcvl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_april, @sortiech=@ame3_april_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprhl, @sortiech=@ame3_aprhl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprl, @sortiech=@ame3_aprl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprresl, @sortiech=@ame3_aprresl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprhrsl, @sortiech=@ame3_aprhrsl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprcl, @sortiech=@ame3_aprcl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprxal, @sortiech=@ame3_aprxal_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame3_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ame3_aprxvl, @sortiech=@ame3_aprxvl_c out
/*---ame3_cvs---*/	if @status != 0 goto finano
/*---ame4_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame4_aqtres, @nbdec=9, @sortiedc=@ame4_aqtres_c out
/*---ame4_cvs---*/	if @status != 0 goto finano
/*---ame4_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ame4_aqtaf, @nbdec=9, @sortiedc=@ame4_aqtaf_c out
/*---ame4_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	if @amea_adtamo != '19000101'
/*---amea_cvs---*/	select @amea_adtamo_c=convert(char(10),@amea_adtamo,@stdt)
/*---amea_cvs---*/	else select @amea_adtamo_c=null
/*---amea_cvs---*/	select @amea_acecma = acecma 
/*---amea_cvs---*/	from ADMIN..acmam
/*---amea_cvs---*/	where aidcmam = @xidclg + @amea_aidcma
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamoc, @sortiech=@amea_amtamoc_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamor, @sortiech=@amea_amtamor_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamnc, @sortiech=@amea_amtamnc_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamnr, @sortiech=@amea_amtamnr_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamac, @sortiech=@amea_amtamac_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamar, @sortiech=@amea_amtamar_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtbscc, @sortiech=@amea_amtbscc_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtbscr, @sortiech=@amea_amtbscr_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamlr, @sortiech=@amea_amtamlr_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amea_amtamlc, @sortiech=@amea_amtamlc_c out
/*---amea_cvs---*/	if @status != 0 goto finano
/*---amea_cvs---*/	select @amea_ridmamv_c = convert(varchar(15),@amea_ridmamv)
/*---amea_cvs---*/	select @amea_ridmamr_c = convert(varchar(15),@amea_ridmamr)
/*---amed_cvs---*/	if @amed_adtdp != '19000101'
/*---amed_cvs---*/	select @amed_adtdp_c=convert(char(10),@amed_adtdp,@stdt)
/*---amed_cvs---*/	else select @amed_adtdp_c=null
/*---amed_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amed_aqtdep, @nbdec=9, @sortiedc=@amed_aqtdep_c out
/*---amed_cvs---*/	if @status != 0 goto finano
/*---amed_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amed_aqtcdep, @nbdec=9, @sortiedc=@amed_aqtcdep_c out
/*---amed_cvs---*/	if @status != 0 goto finano
/*---amed_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amed_aqtcmdp, @nbdec=9, @sortiedc=@amed_aqtcmdp_c out
/*---amed_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	if @amee_adtcam != '19000101'
/*---amee_cvs---*/	select @amee_adtcam_c=convert(char(10),@amee_adtcam,@stdt)
/*---amee_cvs---*/	else select @amee_adtcam_c=null
/*---amee_cvs---*/	select @amee_anochra_c = convert(varchar(15),@amee_anochra)
/*---amee_cvs---*/	select @amee_acepos = acepos 
/*---amee_cvs---*/	from ADMIN..aposm
/*---amee_cvs---*/	where aidposm = @xidclg + @amee_aidpos
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_acisaf, @sortiech=@amee_acisaf_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	if @amee_adtcpa != '19000101'
/*---amee_cvs---*/	select @amee_adtcpa_c=convert(char(10),@amee_adtcpa,@stdt)
/*---amee_cvs---*/	else select @amee_adtcpa_c=null
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_amtrcr, @sortiech=@amee_amtrcr_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_amtrrr, @sortiech=@amee_amtrrr_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_amrcrp, @sortiech=@amee_amrcrp_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_amrcrn, @sortiech=@amee_amrcrn_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_amrrrp, @sortiech=@amee_amrrrp_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amee_amrrrn, @sortiech=@amee_amrrrn_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amee_aqtam, @nbdec=9, @sortiedc=@amee_aqtam_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amee_aqtio, @nbdec=9, @sortiedc=@amee_aqtio_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amee_aqtc, @nbdec=9, @sortiedc=@amee_aqtc_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amee_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amee_aqtres, @nbdec=9, @sortiedc=@amee_aqtres_c out
/*---amee_cvs---*/	if @status != 0 goto finano
/*---amefm_cvs---*/	if @amefm_xdtcre != '19000101'
/*---amefm_cvs---*/	select @amefm_xdtcre_c=convert(char(10),@amefm_xdtcre,@stdt)
/*---amefm_cvs---*/	else select @amefm_xdtcre_c=null
/*---amefm_cvs---*/	if @amefm_xdtmaj != '19000101'
/*---amefm_cvs---*/	select @amefm_xdtmaj_c=convert(char(10),@amefm_xdtmaj,@stdt)
/*---amefm_cvs---*/	else select @amefm_xdtmaj_c=null
/*---amef_cvs---*/	if @amef_xdtcre != '19000101'
/*---amef_cvs---*/	select @amef_xdtcre_c=convert(char(10),@amef_xdtcre,@stdt)
/*---amef_cvs---*/	else select @amef_xdtcre_c=null
/*---amef_cvs---*/	if @amef_xdtmaj != '19000101'
/*---amef_cvs---*/	select @amef_xdtmaj_c=convert(char(10),@amef_xdtmaj,@stdt)
/*---amef_cvs---*/	else select @amef_xdtmaj_c=null
/*---amei_cvs---*/	select @amei_anocri_c = convert(varchar(15),@amei_anocri)
/*---amei_cvs---*/	select @amei_acecma = acecma 
/*---amei_cvs---*/	from ADMIN..acmam
/*---amei_cvs---*/	where aidcmam = @xidclg + @amei_aidcma
/*---amei_cvs---*/	if @amei_cdtcpt != '19000101'
/*---amei_cvs---*/	select @amei_cdtcpt_c=convert(char(10),@amei_cdtcpt,@stdt)
/*---amei_cvs---*/	else select @amei_cdtcpt_c=null
/*---amei_cvs---*/	if @amei_adtexc != '19000101'
/*---amei_cvs---*/	select @amei_adtexc_c=convert(char(10),@amei_adtexc,@stdt)
/*---amei_cvs---*/	else select @amei_adtexc_c=null
/*---amei_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amei_amtcta1, @sortiech=@amei_amtcta1_c out
/*---amei_cvs---*/	if @status != 0 goto finano
/*---amei_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amei_amtcta2, @sortiech=@amei_amtcta2_c out
/*---amei_cvs---*/	if @status != 0 goto finano
/*---amei_cvs---*/	select @amei_acimt1_c = convert(varchar(15),@amei_acimt1)
/*---amei_cvs---*/	select @amei_acimt2_c = convert(varchar(15),@amei_acimt2)
/*---amel_cvs---*/	if @amel_adtchro != '19000101'
/*---amel_cvs---*/	select @amel_adtchro_c=convert(char(10),@amel_adtchro,@stdt)
/*---amel_cvs---*/	else select @amel_adtchro_c=null
/*---amel_cvs---*/	select @amel_anochro_c = convert(varchar(15),@amel_anochro)
/*---amel_cvs---*/	select @amel_azdurct_c = convert(varchar(15),@amel_azdurct)
/*---amel_cvs---*/	select @amel_acecma = acecma 
/*---amel_cvs---*/	from ADMIN..acmam
/*---amel_cvs---*/	where aidcmam = @xidclg + @amel_aidcma
/*---amel_cvs---*/	if @amel_adtng != '19000101'
/*---amel_cvs---*/	select @amel_adtng_c=convert(char(10),@amel_adtng,@stdt)
/*---amel_cvs---*/	else select @amel_adtng_c=null
/*---amel_cvs---*/	select @amel_anong_c = convert(varchar(15),@amel_anong)
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqti1, @nbdec=9, @sortiedc=@amel_aqti1_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apri, @sortiech=@amel_apri_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amel_acr1, @sortiech=@amel_acr1_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_amtu1, @sortiech=@amel_amtu1_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtu1, @nbdec=9, @sortiedc=@amel_aqtu1_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	select @amel_anoves_c = convert(varchar(15),@amel_anoves)
/*---amel_cvs---*/	select @amel_anoved_c = convert(varchar(15),@amel_anoved)
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprh, @sortiech=@amel_aprh_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_abr, @sortiech=@amel_abr_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	select @amel_ace01bi = xce01
/*---amel_cvs---*/	from UTILS..x01m
/*---amel_cvs---*/	where xid01m = @xidclg + @amel_aid01bi
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apre, @sortiech=@amel_apre_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtve, @nbdec=9, @sortiedc=@amel_aqtve_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	select @amel_anove1_c = convert(varchar(15),@amel_anove1)
/*---amel_cvs---*/	select @amel_anove2_c = convert(varchar(15),@amel_anove2)
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_atxsbsd, @sortiech=@amel_atxsbsd_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_atxsbrc, @sortiech=@amel_atxsbrc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	if @amel_adtcpn != '19000101'
/*---amel_cvs---*/	select @amel_adtcpn_c=convert(char(10),@amel_adtcpn,@stdt)
/*---amel_cvs---*/	else select @amel_adtcpn_c=null
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_acc, @sortiech=@amel_acc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	if @amel_adtngp != '19000101'
/*---amel_cvs---*/	select @amel_adtngp_c=convert(char(10),@amel_adtngp,@stdt)
/*---amel_cvs---*/	else select @amel_adtngp_c=null
/*---amel_cvs---*/	select @amel_anongp_c = convert(varchar(15),@amel_anongp)
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqt, @nbdec=9, @sortiedc=@amel_aqt_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apr, @sortiech=@amel_apr_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtres, @nbdec=9, @sortiedc=@amel_aqtres_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprres, @sortiech=@amel_aprres_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apmc, @sortiech=@amel_apmc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apml, @sortiech=@amel_apml_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apmcti, @sortiech=@amel_apmcti_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apmlti, @sortiech=@amel_apmlti_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprhres, @sortiech=@amel_aprhres_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_abrres, @sortiech=@amel_abrres_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apreres, @sortiech=@amel_apreres_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtfa, @nbdec=9, @sortiedc=@amel_aqtfa_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_asu, @sortiech=@amel_asu_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_ade, @sortiech=@amel_ade_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_acc92, @sortiech=@amel_acc92_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_arcdot, @sortiech=@amel_arcdot_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_arcpre, @sortiech=@amel_arcpre_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtca, @nbdec=9, @sortiedc=@amel_aqtca_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtcv, @nbdec=9, @sortiedc=@amel_aqtcv_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprc, @sortiech=@amel_aprc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apvcc, @sortiech=@amel_apvcc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apvcl, @sortiech=@amel_apvcl_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_amvcc, @sortiech=@amel_amvcc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_amvcl, @sortiech=@amel_amvcl_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apvccti, @sortiech=@amel_apvccti_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apvclti, @sortiech=@amel_apvclti_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_amvccti, @sortiech=@amel_amvccti_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_amvclti, @sortiech=@amel_amvclti_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprxa, @sortiech=@amel_aprxa_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprxv, @sortiech=@amel_aprxv_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apreca, @sortiech=@amel_apreca_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprecv, @sortiech=@amel_aprecv_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_asuc, @sortiech=@amel_asuc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_adec, @sortiech=@amel_adec_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_accc92, @sortiech=@amel_accc92_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_arcdotc, @sortiech=@amel_arcdotc_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_arcprec, @sortiech=@amel_arcprec_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtc1a, @nbdec=9, @sortiedc=@amel_aqtc1a_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amel_aqtc1v, @nbdec=9, @sortiedc=@amel_aqtc1v_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprc1a, @sortiech=@amel_aprc1a_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_aprc1v, @sortiech=@amel_aprc1v_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apmc1a, @sortiech=@amel_apmc1a_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---amel_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amel_apmc1v, @sortiech=@amel_apmc1v_c out
/*---amel_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	if @ameo_adtcam != '19000101'
/*---ameo_cvs---*/	select @ameo_adtcam_c=convert(char(10),@ameo_adtcam,@stdt)
/*---ameo_cvs---*/	else select @ameo_adtcam_c=null
/*---ameo_cvs---*/	select @ameo_anochra_c = convert(varchar(15),@ameo_anochra)
/*---ameo_cvs---*/	select @ameo_acepos = acepos 
/*---ameo_cvs---*/	from ADMIN..aposm
/*---ameo_cvs---*/	where aidposm = @xidclg + @ameo_aidpos
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_acisaf, @sortiech=@ameo_acisaf_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	if @ameo_adtcpa != '19000101'
/*---ameo_cvs---*/	select @ameo_adtcpa_c=convert(char(10),@ameo_adtcpa,@stdt)
/*---ameo_cvs---*/	else select @ameo_adtcpa_c=null
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtpri, @sortiech=@ameo_amtpri_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtpru, @sortiech=@ameo_amtpru_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtvtu, @sortiech=@ameo_amtvtu_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtviu, @sortiech=@ameo_amtviu_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtvii, @sortiech=@ameo_amtvii_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtavi, @sortiech=@ameo_amtavi_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amviap, @sortiech=@ameo_amviap_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amvian, @sortiech=@ameo_amvian_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtvti, @sortiech=@ameo_amtvti_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtavt, @sortiech=@ameo_amtavt_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtavtc, @sortiech=@ameo_amtavtc_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtvtr, @sortiech=@ameo_amtvtr_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtvirn, @sortiech=@ameo_amtvirn_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amtvirp, @sortiech=@ameo_amtvirp_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_atxtre, @sortiech=@ameo_atxtre_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_atxper, @sortiech=@ameo_atxper_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ameo_aqtam, @nbdec=9, @sortiedc=@ameo_aqtam_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ameo_aqtio, @nbdec=9, @sortiedc=@ameo_aqtio_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ameo_aqtc, @nbdec=9, @sortiedc=@ameo_aqtc_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ameo_aqtres, @nbdec=9, @sortiedc=@ameo_aqtres_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_apreqv, @sortiech=@ameo_apreqv_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_aevbca, @sortiech=@ameo_aevbca_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_aevmtm, @sortiech=@ameo_aevmtm_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---ameo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ameo_amcssj, @sortiech=@ameo_amcssj_c out
/*---ameo_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	if @amep_adtpo != '19000101'
/*---amep_cvs---*/	select @amep_adtpo_c=convert(char(10),@amep_adtpo,@stdt)
/*---amep_cvs---*/	else select @amep_adtpo_c=null
/*---amep_cvs---*/	select @amep_acecma = acecma 
/*---amep_cvs---*/	from ADMIN..acmam
/*---amep_cvs---*/	where aidcmam = @xidclg + @amep_aidcma
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpoc, @sortiech=@amep_amtpoc_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpsnc, @sortiech=@amep_amtpsnc_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtprnc, @sortiech=@amep_amtprnc_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpor, @sortiech=@amep_amtpor_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpsnr, @sortiech=@amep_amtpsnr_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtprnr, @sortiech=@amep_amtprnr_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpunc, @sortiech=@amep_amtpunc_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpunr, @sortiech=@amep_amtpunr_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpinc, @sortiech=@amep_amtpinc_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpinr, @sortiech=@amep_amtpinr_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpnc, @sortiech=@amep_amtpnc_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amep_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amep_amtpnr, @sortiech=@amep_amtpnr_c out
/*---amep_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	select @amet_riddevz_c = convert(varchar(15),@amet_riddevz)
/*---amet_cvs---*/	if @amet_adtvalz != '19000101'
/*---amet_cvs---*/	select @amet_adtvalz_c=convert(char(10),@amet_adtvalz,@stdt)
/*---amet_cvs---*/	else select @amet_adtvalz_c=null
/*---amet_cvs---*/	select @amet_rifval_c = convert(varchar(15),@amet_rifval)
/*---amet_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amet_amtftd, @sortiech=@amet_amtftd_c out
/*---amet_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amet_amtftr, @sortiech=@amet_amtftr_c out
/*---amet_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amet_amtcftd, @sortiech=@amet_amtcftd_c out
/*---amet_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amet_amtcftr, @sortiech=@amet_amtcftr_c out
/*---amet_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amet_amtdif, @sortiech=@amet_amtdif_c out
/*---amet_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amet_amtcdif, @sortiech=@amet_amtcdif_c out
/*---amet_cvs---*/	if @status != 0 goto finano
/*---amet_cvs---*/	if @amet_adtliq != '19000101'
/*---amet_cvs---*/	select @amet_adtliq_c=convert(char(10),@amet_adtliq,@stdt)
/*---amet_cvs---*/	else select @amet_adtliq_c=null
/*---amet_cvs---*/	if @amet_adtng != '19000101'
/*---amet_cvs---*/	select @amet_adtng_c=convert(char(10),@amet_adtng,@stdt)
/*---amet_cvs---*/	else select @amet_adtng_c=null
/*---amgm_cvs---*/	if @amgm_rdthoro != '19000101'
/*---amgm_cvs---*/	select @amgm_rdthoro_c=convert(char(10),@amgm_rdthoro,@stdt)
/*---amgm_cvs---*/	else select @amgm_rdthoro_c=null
/*---amgm_cvs---*/	select @amgm_ace01xc = xce01
/*---amgm_cvs---*/	from UTILS..x01m
/*---amgm_cvs---*/	where xid01m = @xidclg + @amgm_aid01xc
/*---amgm_cvs---*/	select @amgm_acecma = acecma 
/*---amgm_cvs---*/	from ADMIN..acmam
/*---amgm_cvs---*/	where aidcmam = @xidclg + @amgm_aidcma
/*---amgm_cvs---*/	if @amgm_xdtcre != '19000101'
/*---amgm_cvs---*/	select @amgm_xdtcre_c=convert(char(10),@amgm_xdtcre,@stdt)
/*---amgm_cvs---*/	else select @amgm_xdtcre_c=null
/*---amgm_cvs---*/	if @amgm_xdtmaj != '19000101'
/*---amgm_cvs---*/	select @amgm_xdtmaj_c=convert(char(10),@amgm_xdtmaj,@stdt)
/*---amgm_cvs---*/	else select @amgm_xdtmaj_c=null
/*---amit_cvs---*/	select @amit_anocri_c = convert(varchar(15),@amit_anocri)
/*---amit_cvs---*/	select @amit_acecma = acecma 
/*---amit_cvs---*/	from ADMIN..acmam
/*---amit_cvs---*/	where aidcmam = @xidclg + @amit_aidcma
/*---amit_cvs---*/	if @amit_cdtcpt != '19000101'
/*---amit_cvs---*/	select @amit_cdtcpt_c=convert(char(10),@amit_cdtcpt,@stdt)
/*---amit_cvs---*/	else select @amit_cdtcpt_c=null
/*---amit_cvs---*/	if @amit_adtexc != '19000101'
/*---amit_cvs---*/	select @amit_adtexc_c=convert(char(10),@amit_adtexc,@stdt)
/*---amit_cvs---*/	else select @amit_adtexc_c=null
/*---amit_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amit_amtcta1, @sortiech=@amit_amtcta1_c out
/*---amit_cvs---*/	if @status != 0 goto finano
/*---amit_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amit_amtcta2, @sortiech=@amit_amtcta2_c out
/*---amit_cvs---*/	if @status != 0 goto finano
/*---amit_cvs---*/	select @amit_acimt1_c = convert(varchar(15),@amit_acimt1)
/*---amit_cvs---*/	select @amit_acimt2_c = convert(varchar(15),@amit_acimt2)
/*---ammg_cvs---*/	select @ammg_achromm_c = convert(varchar(15),@ammg_achromm)
/*---ammg_cvs---*/	select @ammg_acirmmt_c = convert(varchar(15),@ammg_acirmmt)
/*---ammg_cvs---*/	select @ammg_acecma = acecma 
/*---ammg_cvs---*/	from ADMIN..acmam
/*---ammg_cvs---*/	where aidcmam = @xidclg + @ammg_aidcma
/*---ammg_cvs---*/	if @ammg_adtng != '19000101'
/*---ammg_cvs---*/	select @ammg_adtng_c=convert(char(10),@ammg_adtng,@stdt)
/*---ammg_cvs---*/	else select @ammg_adtng_c=null
/*---ammg_cvs---*/	if @ammg_adtdp != '19000101'
/*---ammg_cvs---*/	select @ammg_adtdp_c=convert(char(10),@ammg_adtdp,@stdt)
/*---ammg_cvs---*/	else select @ammg_adtdp_c=null
/*---ammg_cvs---*/	if @ammg_adtvalb != '19000101'
/*---ammg_cvs---*/	select @ammg_adtvalb_c=convert(char(10),@ammg_adtvalb,@stdt)
/*---ammg_cvs---*/	else select @ammg_adtvalb_c=null
/*---ammg_cvs---*/	if @ammg_adtcpn != '19000101'
/*---ammg_cvs---*/	select @ammg_adtcpn_c=convert(char(10),@ammg_adtcpn,@stdt)
/*---ammg_cvs---*/	else select @ammg_adtcpn_c=null
/*---ammg_cvs---*/	if @ammg_adtcta != '19000101'
/*---ammg_cvs---*/	select @ammg_adtcta_c=convert(char(10),@ammg_adtcta,@stdt)
/*---ammg_cvs---*/	else select @ammg_adtcta_c=null
/*---ammg_cvs---*/	select @ammg_riddevp_c = convert(varchar(15),@ammg_riddevp)
/*---ammg_cvs---*/	select @ammg_riddevc_c = convert(varchar(15),@ammg_riddevc)
/*---ammg_cvs---*/	select @ammg_riddevb_c = convert(varchar(15),@ammg_riddevb)
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxtcn, @sortiech=@ammg_atxtcn_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	select @ammg_ridmex_c = convert(varchar(15),@ammg_ridmex)
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqt1cot, @nbdec=9, @sortiedc=@ammg_aqt1cot_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqt1ref, @nbdec=9, @sortiedc=@ammg_aqt1ref_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtccot, @sortiech=@ammg_amtccot_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtcref, @sortiech=@ammg_amtcref_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amt1cot, @sortiech=@ammg_amt1cot_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amt1pai, @sortiech=@ammg_amt1pai_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amt1ref, @sortiech=@ammg_amt1ref_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtbpai, @sortiech=@ammg_amtbpai_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtbcot, @sortiech=@ammg_amtbcot_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtbref, @sortiech=@ammg_amtbref_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_atxsbsd, @sortiech=@ammg_atxsbsd_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_atxsbrc, @sortiech=@ammg_atxsbrc_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqtres1, @nbdec=9, @sortiedc=@ammg_aqtres1_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprres1, @sortiech=@ammg_aprres1_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprhre1, @sortiech=@ammg_aprhre1_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqtres2, @nbdec=9, @sortiedc=@ammg_aqtres2_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprres2, @sortiech=@ammg_aprres2_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprhre2, @sortiech=@ammg_aprhre2_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqtres3, @nbdec=9, @sortiedc=@ammg_aqtres3_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprres3, @sortiech=@ammg_aprres3_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprhre3, @sortiech=@ammg_aprhre3_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqtres4, @nbdec=9, @sortiedc=@ammg_aqtres4_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprres4, @sortiech=@ammg_aprres4_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_aprhre4, @sortiech=@ammg_aprhre4_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqt1coe, @nbdec=9, @sortiedc=@ammg_aqt1coe_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@ammg_aqt1ree, @nbdec=9, @sortiedc=@ammg_aqt1ree_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtccoe, @sortiech=@ammg_amtccoe_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtcree, @sortiech=@ammg_amtcree_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtbpae, @sortiech=@ammg_amtbpae_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtbcoe, @sortiech=@ammg_amtbcoe_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtbree, @sortiech=@ammg_amtbree_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtec1e, @sortiech=@ammg_amtec1e_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ammg_amtec2e, @sortiech=@ammg_amtec2e_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	if @ammg_adttxc != '19000101'
/*---ammg_cvs---*/	select @ammg_adttxc_c=convert(char(10),@ammg_adttxc,@stdt)
/*---ammg_cvs---*/	else select @ammg_adttxc_c=null
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_acrncot, @sortiech=@ammg_acrncot_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxint, @sortiech=@ammg_atxint_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxcotr, @sortiech=@ammg_atxcotr_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxpair, @sortiech=@ammg_atxpair_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxconv, @sortiech=@ammg_atxconv_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxcote, @sortiech=@ammg_atxcote_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---ammg_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@ammg_atxpaie, @sortiech=@ammg_atxpaie_c out
/*---ammg_cvs---*/	if @status != 0 goto finano
/*---amoa_cvs---*/	if @amoa_xdtcre != '19000101'
/*---amoa_cvs---*/	select @amoa_xdtcre_c=convert(char(10),@amoa_xdtcre,@stdt)
/*---amoa_cvs---*/	else select @amoa_xdtcre_c=null
/*---amoa_cvs---*/	if @amoa_xdtmaj != '19000101'
/*---amoa_cvs---*/	select @amoa_xdtmaj_c=convert(char(10),@amoa_xdtmaj,@stdt)
/*---amoa_cvs---*/	else select @amoa_xdtmaj_c=null
/*---amocm_cvs---*/	if @amocm_xdtcre != '19000101'
/*---amocm_cvs---*/	select @amocm_xdtcre_c=convert(char(10),@amocm_xdtcre,@stdt)
/*---amocm_cvs---*/	else select @amocm_xdtcre_c=null
/*---amocm_cvs---*/	if @amocm_xdtmaj != '19000101'
/*---amocm_cvs---*/	select @amocm_xdtmaj_c=convert(char(10),@amocm_xdtmaj,@stdt)
/*---amocm_cvs---*/	else select @amocm_xdtmaj_c=null
/*---amoc_cvs---*/	if @amoc_xdtcre != '19000101'
/*---amoc_cvs---*/	select @amoc_xdtcre_c=convert(char(10),@amoc_xdtcre,@stdt)
/*---amoc_cvs---*/	else select @amoc_xdtcre_c=null
/*---amoc_cvs---*/	if @amoc_xdtmaj != '19000101'
/*---amoc_cvs---*/	select @amoc_xdtmaj_c=convert(char(10),@amoc_xdtmaj,@stdt)
/*---amoc_cvs---*/	else select @amoc_xdtmaj_c=null
/*---amodm_cvs---*/	select @amodm_aidmod_c = convert(varchar(15),@amodm_aidmod)
/*---amodm_cvs---*/	if @amodm_xdtcre != '19000101'
/*---amodm_cvs---*/	select @amodm_xdtcre_c=convert(char(10),@amodm_xdtcre,@stdt)
/*---amodm_cvs---*/	else select @amodm_xdtcre_c=null
/*---amodm_cvs---*/	if @amodm_xdtmaj != '19000101'
/*---amodm_cvs---*/	select @amodm_xdtmaj_c=convert(char(10),@amodm_xdtmaj,@stdt)
/*---amodm_cvs---*/	else select @amodm_xdtmaj_c=null
/*---amod_cvs---*/	select @amod_aidmod_c = convert(varchar(15),@amod_aidmod)
/*---amod_cvs---*/	if @amod_xdtcre != '19000101'
/*---amod_cvs---*/	select @amod_xdtcre_c=convert(char(10),@amod_xdtcre,@stdt)
/*---amod_cvs---*/	else select @amod_xdtcre_c=null
/*---amod_cvs---*/	if @amod_xdtmaj != '19000101'
/*---amod_cvs---*/	select @amod_xdtmaj_c=convert(char(10),@amod_xdtmaj,@stdt)
/*---amod_cvs---*/	else select @amod_xdtmaj_c=null
/*---amoim_cvs---*/	if @amoim_xdtcre != '19000101'
/*---amoim_cvs---*/	select @amoim_xdtcre_c=convert(char(10),@amoim_xdtcre,@stdt)
/*---amoim_cvs---*/	else select @amoim_xdtcre_c=null
/*---amoim_cvs---*/	if @amoim_xdtmaj != '19000101'
/*---amoim_cvs---*/	select @amoim_xdtmaj_c=convert(char(10),@amoim_xdtmaj,@stdt)
/*---amoim_cvs---*/	else select @amoim_xdtmaj_c=null
/*---amoi_cvs---*/	if @amoi_xdtcre != '19000101'
/*---amoi_cvs---*/	select @amoi_xdtcre_c=convert(char(10),@amoi_xdtcre,@stdt)
/*---amoi_cvs---*/	else select @amoi_xdtcre_c=null
/*---amoi_cvs---*/	if @amoi_xdtmaj != '19000101'
/*---amoi_cvs---*/	select @amoi_xdtmaj_c=convert(char(10),@amoi_xdtmaj,@stdt)
/*---amoi_cvs---*/	else select @amoi_xdtmaj_c=null
/*---amopm_cvs---*/	if @amopm_xdtcre != '19000101'
/*---amopm_cvs---*/	select @amopm_xdtcre_c=convert(char(10),@amopm_xdtcre,@stdt)
/*---amopm_cvs---*/	else select @amopm_xdtcre_c=null
/*---amopm_cvs---*/	if @amopm_xdtmaj != '19000101'
/*---amopm_cvs---*/	select @amopm_xdtmaj_c=convert(char(10),@amopm_xdtmaj,@stdt)
/*---amopm_cvs---*/	else select @amopm_xdtmaj_c=null
/*---amop_cvs---*/	if @amop_xdtcre != '19000101'
/*---amop_cvs---*/	select @amop_xdtcre_c=convert(char(10),@amop_xdtcre,@stdt)
/*---amop_cvs---*/	else select @amop_xdtcre_c=null
/*---amop_cvs---*/	if @amop_xdtmaj != '19000101'
/*---amop_cvs---*/	select @amop_xdtmaj_c=convert(char(10),@amop_xdtmaj,@stdt)
/*---amop_cvs---*/	else select @amop_xdtmaj_c=null
/*---amoym_cvs---*/	if @amoym_xdtcre != '19000101'
/*---amoym_cvs---*/	select @amoym_xdtcre_c=convert(char(10),@amoym_xdtcre,@stdt)
/*---amoym_cvs---*/	else select @amoym_xdtcre_c=null
/*---amoym_cvs---*/	if @amoym_xdtmaj != '19000101'
/*---amoym_cvs---*/	select @amoym_xdtmaj_c=convert(char(10),@amoym_xdtmaj,@stdt)
/*---amoym_cvs---*/	else select @amoym_xdtmaj_c=null
/*---amoy_cvs---*/	if @amoy_xdtcre != '19000101'
/*---amoy_cvs---*/	select @amoy_xdtcre_c=convert(char(10),@amoy_xdtcre,@stdt)
/*---amoy_cvs---*/	else select @amoy_xdtcre_c=null
/*---amoy_cvs---*/	if @amoy_xdtmaj != '19000101'
/*---amoy_cvs---*/	select @amoy_xdtmaj_c=convert(char(10),@amoy_xdtmaj,@stdt)
/*---amoy_cvs---*/	else select @amoy_xdtmaj_c=null
/*---ampr_cvs---*/	if @ampr_adtges != '19000101'
/*---ampr_cvs---*/	select @ampr_adtges_c=convert(char(10),@ampr_adtges,@stdt)
/*---ampr_cvs---*/	else select @ampr_adtges_c=null
/*---ampr_cvs---*/	select @ampr_anoges_c = convert(varchar(15),@ampr_anoges)
/*---ampr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ampr_amtpsnc, @sortiech=@ampr_amtpsnc_c out
/*---ampr_cvs---*/	if @status != 0 goto finano
/*---ampr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ampr_amtpsnr, @sortiech=@ampr_amtpsnr_c out
/*---ampr_cvs---*/	if @status != 0 goto finano
/*---ampr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ampr_amtprnc, @sortiech=@ampr_amtprnc_c out
/*---ampr_cvs---*/	if @status != 0 goto finano
/*---ampr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@ampr_amtprnr, @sortiech=@ampr_amtprnr_c out
/*---ampr_cvs---*/	if @status != 0 goto finano
/*---amrem_cvs---*/	if @amrem_xdtcre != '19000101'
/*---amrem_cvs---*/	select @amrem_xdtcre_c=convert(char(10),@amrem_xdtcre,@stdt)
/*---amrem_cvs---*/	else select @amrem_xdtcre_c=null
/*---amrem_cvs---*/	if @amrem_xdtmaj != '19000101'
/*---amrem_cvs---*/	select @amrem_xdtmaj_c=convert(char(10),@amrem_xdtmaj,@stdt)
/*---amrem_cvs---*/	else select @amrem_xdtmaj_c=null
/*---amre_cvs---*/	if @amre_xdtcre != '19000101'
/*---amre_cvs---*/	select @amre_xdtcre_c=convert(char(10),@amre_xdtcre,@stdt)
/*---amre_cvs---*/	else select @amre_xdtcre_c=null
/*---amre_cvs---*/	if @amre_xdtmaj != '19000101'
/*---amre_cvs---*/	select @amre_xdtmaj_c=convert(char(10),@amre_xdtmaj,@stdt)
/*---amre_cvs---*/	else select @amre_xdtmaj_c=null
/*---amsr_cvs---*/	if @amsr_adtges != '19000101'
/*---amsr_cvs---*/	select @amsr_adtges_c=convert(char(10),@amsr_adtges,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtges_c=null
/*---amsr_cvs---*/	select @amsr_anoger_c = convert(varchar(15),@amsr_anoger)
/*---amsr_cvs---*/	if @amsr_adtvl != '19000101'
/*---amsr_cvs---*/	select @amsr_adtvl_c=convert(char(10),@amsr_adtvl,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtvl_c=null
/*---amsr_cvs---*/	select @amsr_acecla = acecla 
/*---amsr_cvs---*/	from ADMIN..aclam
/*---amsr_cvs---*/	where aidclam = @xidclg + @amsr_aidcla
/*---amsr_cvs---*/	if @amsr_adtcta != '19000101'
/*---amsr_cvs---*/	select @amsr_adtcta_c=convert(char(10),@amsr_adtcta,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtcta_c=null
/*---amsr_cvs---*/	if @amsr_adtng != '19000101'
/*---amsr_cvs---*/	select @amsr_adtng_c=convert(char(10),@amsr_adtng,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtng_c=null
/*---amsr_cvs---*/	if @amsr_adtdp != '19000101'
/*---amsr_cvs---*/	select @amsr_adtdp_c=convert(char(10),@amsr_adtdp,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtdp_c=null
/*---amsr_cvs---*/	if @amsr_adtvalf != '19000101'
/*---amsr_cvs---*/	select @amsr_adtvalf_c=convert(char(10),@amsr_adtvalf,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtvalf_c=null
/*---amsr_cvs---*/	select @amsr_riddevf_c = convert(varchar(15),@amsr_riddevf)
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtfpai, @sortiech=@amsr_amtfpai_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtfref, @sortiech=@amsr_amtfref_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtfvni, @sortiech=@amsr_amtfvni_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_anbpart, @sortiech=@amsr_anbpart_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amsr_amtarer, @nbdec=9, @sortiedc=@amsr_amtarer_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	select @amsr_riddevh_c = convert(varchar(15),@amsr_riddevh)
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amthpai, @sortiech=@amsr_amthpai_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amthref, @sortiech=@amsr_amthref_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amthvni, @sortiech=@amsr_amthvni_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	if @amsr_adtvalh != '19000101'
/*---amsr_cvs---*/	select @amsr_adtvalh_c=convert(char(10),@amsr_adtvalh,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtvalh_c=null
/*---amsr_cvs---*/	select @amsr_riddev3_c = convert(varchar(15),@amsr_riddev3)
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr3pi, @sortiech=@amsr_amtr3pi_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr3rf, @sortiech=@amsr_amtr3rf_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	if @amsr_adtval3 != '19000101'
/*---amsr_cvs---*/	select @amsr_adtval3_c=convert(char(10),@amsr_adtval3,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtval3_c=null
/*---amsr_cvs---*/	select @amsr_riddev4_c = convert(varchar(15),@amsr_riddev4)
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr4pi, @sortiech=@amsr_amtr4pi_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr4rf, @sortiech=@amsr_amtr4rf_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	if @amsr_adtval4 != '19000101'
/*---amsr_cvs---*/	select @amsr_adtval4_c=convert(char(10),@amsr_adtval4,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtval4_c=null
/*---amsr_cvs---*/	select @amsr_riddev5_c = convert(varchar(15),@amsr_riddev5)
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr5pi, @sortiech=@amsr_amtr5pi_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr5rf, @sortiech=@amsr_amtr5rf_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	if @amsr_adtval5 != '19000101'
/*---amsr_cvs---*/	select @amsr_adtval5_c=convert(char(10),@amsr_adtval5,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtval5_c=null
/*---amsr_cvs---*/	select @amsr_riddev7_c = convert(varchar(15),@amsr_riddev7)
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr7pi, @sortiech=@amsr_amtr7pi_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtr7rf, @sortiech=@amsr_amtr7rf_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	if @amsr_adtval7 != '19000101'
/*---amsr_cvs---*/	select @amsr_adtval7_c=convert(char(10),@amsr_adtval7,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtval7_c=null
/*---amsr_cvs---*/	select @amsr_riddevj_c = convert(varchar(15),@amsr_riddevj)
/*---amsr_cvs---*/	if @amsr_adtvalj != '19000101'
/*---amsr_cvs---*/	select @amsr_adtvalj_c=convert(char(10),@amsr_adtvalj,@stdt)
/*---amsr_cvs---*/	else select @amsr_adtvalj_c=null
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtjpai, @sortiech=@amsr_amtjpai_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amsr_amtjref, @sortiech=@amsr_amtjref_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amsr_atxpair, @sortiech=@amsr_atxpair_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amsr_atxvnir, @sortiech=@amsr_atxvnir_c out
/*---amsr_cvs---*/	if @status != 0 goto finano
/*---amsr_cvs---*/	if @amsr_xdtcre != '19000101'
/*---amsr_cvs---*/	select @amsr_xdtcre_c=convert(char(10),@amsr_xdtcre,@stdt)
/*---amsr_cvs---*/	else select @amsr_xdtcre_c=null
/*---amsr_cvs---*/	if @amsr_xdtmaj != '19000101'
/*---amsr_cvs---*/	select @amsr_xdtmaj_c=convert(char(10),@amsr_xdtmaj,@stdt)
/*---amsr_cvs---*/	else select @amsr_xdtmaj_c=null
/*---amswm_cvs---*/	if @amswm_xdtcre != '19000101'
/*---amswm_cvs---*/	select @amswm_xdtcre_c=convert(char(10),@amswm_xdtcre,@stdt)
/*---amswm_cvs---*/	else select @amswm_xdtcre_c=null
/*---amswm_cvs---*/	if @amswm_xdtmaj != '19000101'
/*---amswm_cvs---*/	select @amswm_xdtmaj_c=convert(char(10),@amswm_xdtmaj,@stdt)
/*---amswm_cvs---*/	else select @amswm_xdtmaj_c=null
/*---amsw_cvs---*/	if @amsw_xdtcre != '19000101'
/*---amsw_cvs---*/	select @amsw_xdtcre_c=convert(char(10),@amsw_xdtcre,@stdt)
/*---amsw_cvs---*/	else select @amsw_xdtcre_c=null
/*---amsw_cvs---*/	if @amsw_xdtmaj != '19000101'
/*---amsw_cvs---*/	select @amsw_xdtmaj_c=convert(char(10),@amsw_xdtmaj,@stdt)
/*---amsw_cvs---*/	else select @amsw_xdtmaj_c=null
/*---amte_cvs---*/	if @amte_adtmer != '19000101'
/*---amte_cvs---*/	select @amte_adtmer_c=convert(char(10),@amte_adtmer,@stdt)
/*---amte_cvs---*/	else select @amte_adtmer_c=null
/*---amte_cvs---*/	select @amte_anomer_c = convert(varchar(15),@amte_anomer)
/*---amtn_cvs---*/	select @amtn_riddevz_c = convert(varchar(15),@amtn_riddevz)
/*---amtn_cvs---*/	if @amtn_adtngz != '19000101'
/*---amtn_cvs---*/	select @amtn_adtngz_c=convert(char(10),@amtn_adtngz,@stdt)
/*---amtn_cvs---*/	else select @amtn_adtngz_c=null
/*---amtn_cvs---*/	select @amtn_rifval_c = convert(varchar(15),@amtn_rifval)
/*---amtn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amtn_amtftd, @sortiech=@amtn_amtftd_c out
/*---amtn_cvs---*/	if @status != 0 goto finano
/*---amtn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amtn_amtftr, @sortiech=@amtn_amtftr_c out
/*---amtn_cvs---*/	if @status != 0 goto finano
/*---amtn_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amtn_amtdif, @sortiech=@amtn_amtdif_c out
/*---amtn_cvs---*/	if @status != 0 goto finano
/*---amtn_cvs---*/	if @amtn_adtliq != '19000101'
/*---amtn_cvs---*/	select @amtn_adtliq_c=convert(char(10),@amtn_adtliq,@stdt)
/*---amtn_cvs---*/	else select @amtn_adtliq_c=null
/*---amtn_cvs---*/	if @amtn_adtvalz != '19000101'
/*---amtn_cvs---*/	select @amtn_adtvalz_c=convert(char(10),@amtn_adtvalz,@stdt)
/*---amtn_cvs---*/	else select @amtn_adtvalz_c=null
/*---amtrm_cvs---*/	select @amtrm_aidmtr_c = convert(varchar(15),@amtrm_aidmtr)
/*---amtrm_cvs---*/	if @amtrm_xdtcre != '19000101'
/*---amtrm_cvs---*/	select @amtrm_xdtcre_c=convert(char(10),@amtrm_xdtcre,@stdt)
/*---amtrm_cvs---*/	else select @amtrm_xdtcre_c=null
/*---amtrm_cvs---*/	if @amtrm_xdtmaj != '19000101'
/*---amtrm_cvs---*/	select @amtrm_xdtmaj_c=convert(char(10),@amtrm_xdtmaj,@stdt)
/*---amtrm_cvs---*/	else select @amtrm_xdtmaj_c=null
/*---amtr_cvs---*/	select @amtr_aidmtr_c = convert(varchar(15),@amtr_aidmtr)
/*---amtr_cvs---*/	if @amtr_xdtcre != '19000101'
/*---amtr_cvs---*/	select @amtr_xdtcre_c=convert(char(10),@amtr_xdtcre,@stdt)
/*---amtr_cvs---*/	else select @amtr_xdtcre_c=null
/*---amtr_cvs---*/	if @amtr_xdtmaj != '19000101'
/*---amtr_cvs---*/	select @amtr_xdtmaj_c=convert(char(10),@amtr_xdtmaj,@stdt)
/*---amtr_cvs---*/	else select @amtr_xdtmaj_c=null
/*---amts_cvs---*/	if @amts_adtmes != '19000101'
/*---amts_cvs---*/	select @amts_adtmes_c=convert(char(10),@amts_adtmes,@stdt)
/*---amts_cvs---*/	else select @amts_adtmes_c=null
/*---amts_cvs---*/	select @amts_anomes_c = convert(varchar(15),@amts_anomes)
/*---amttm_cvs---*/	if @amttm_xdtcre != '19000101'
/*---amttm_cvs---*/	select @amttm_xdtcre_c=convert(char(10),@amttm_xdtcre,@stdt)
/*---amttm_cvs---*/	else select @amttm_xdtcre_c=null
/*---amttm_cvs---*/	if @amttm_xdtmaj != '19000101'
/*---amttm_cvs---*/	select @amttm_xdtmaj_c=convert(char(10),@amttm_xdtmaj,@stdt)
/*---amttm_cvs---*/	else select @amttm_xdtmaj_c=null
/*---amtt_cvs---*/	if @amtt_xdtcre != '19000101'
/*---amtt_cvs---*/	select @amtt_xdtcre_c=convert(char(10),@amtt_xdtcre,@stdt)
/*---amtt_cvs---*/	else select @amtt_xdtcre_c=null
/*---amtt_cvs---*/	if @amtt_xdtmaj != '19000101'
/*---amtt_cvs---*/	select @amtt_xdtmaj_c=convert(char(10),@amtt_xdtmaj,@stdt)
/*---amtt_cvs---*/	else select @amtt_xdtmaj_c=null
/*---amva_cvs---*/	select @amva_acecma = acecma 
/*---amva_cvs---*/	from ADMIN..acmam
/*---amva_cvs---*/	where aidcmam = @xidclg + @amva_aidcma
/*---amva_cvs---*/	if @amva_xdtcre != '19000101'
/*---amva_cvs---*/	select @amva_xdtcre_c=convert(char(10),@amva_xdtcre,@stdt)
/*---amva_cvs---*/	else select @amva_xdtcre_c=null
/*---amva_cvs---*/	if @amva_xdtmaj != '19000101'
/*---amva_cvs---*/	select @amva_xdtmaj_c=convert(char(10),@amva_xdtmaj,@stdt)
/*---amva_cvs---*/	else select @amva_xdtmaj_c=null
/*---amvc_cvs---*/	if @amvc_adtdp != '19000101'
/*---amvc_cvs---*/	select @amvc_adtdp_c=convert(char(10),@amvc_adtdp,@stdt)
/*---amvc_cvs---*/	else select @amvc_adtdp_c=null
/*---amvc_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@amvc_aqt1cot, @nbdec=9, @sortiedc=@amvc_aqt1cot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@amvc_acrtx, @sortiech=@amvc_acrtx_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	select @amvc_ridmex_c = convert(varchar(15),@amvc_ridmex)
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtncot, @sortiech=@amvc_amtncot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtnref, @sortiech=@amvc_amtnref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	if @amvc_adtcpn != '19000101'
/*---amvc_cvs---*/	select @amvc_adtcpn_c=convert(char(10),@amvc_adtcpn,@stdt)
/*---amvc_cvs---*/	else select @amvc_adtcpn_c=null
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtccot, @sortiech=@amvc_amtccot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtcref, @sortiech=@amvc_amtcref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_afrfpai, @sortiech=@amvc_afrfpai_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_afrfcot, @sortiech=@amvc_afrfcot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_afrfref, @sortiech=@amvc_afrfref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtipai, @sortiech=@amvc_amtipai_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amticot, @sortiech=@amvc_amticot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtiref, @sortiech=@amvc_amtiref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtbpai, @sortiech=@amvc_amtbpai_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtbcot, @sortiech=@amvc_amtbcot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_amtbref, @sortiech=@amvc_amtbref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_acespai, @sortiech=@amvc_acespai_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_acescot, @sortiech=@amvc_acescot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_acesref, @sortiech=@amvc_acesref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	select @amvc_ace01bi = xce01
/*---amvc_cvs---*/	from UTILS..x01m
/*---amvc_cvs---*/	where xid01m = @xidclg + @amvc_aid01bi
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_apmvpai, @sortiech=@amvc_apmvpai_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_apmvcot, @sortiech=@amvc_apmvcot_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@amvc_apmvref, @sortiech=@amvc_apmvref_c out
/*---amvc_cvs---*/	if @status != 0 goto finano
/*---amvg_cvs---*/	select @amvg_acecma = acecma 
/*---amvg_cvs---*/	from ADMIN..acmam
/*---amvg_cvs---*/	where aidcmam = @xidclg + @amvg_aidcma
/*---amvg_cvs---*/	select @amvg_anomch_c = convert(varchar(15),@amvg_anomch)
/*---amvg_cvs---*/	if @amvg_xdtcre != '19000101'
/*---amvg_cvs---*/	select @amvg_xdtcre_c=convert(char(10),@amvg_xdtcre,@stdt)
/*---amvg_cvs---*/	else select @amvg_xdtcre_c=null
/*---amvg_cvs---*/	if @amvg_xdtmaj != '19000101'
/*---amvg_cvs---*/	select @amvg_xdtmaj_c=convert(char(10),@amvg_xdtmaj,@stdt)
/*---amvg_cvs---*/	else select @amvg_xdtmaj_c=null
/*---amvl_cvs---*/	select @amvl_acesta = acesta 
/*---amvl_cvs---*/	from ADMIN..astam
/*---amvl_cvs---*/	where aidstam = @xidclg + @amvl_aidsta
/*---amvl_cvs---*/	select @amvl_acimvl_c = convert(varchar(15),@amvl_acimvl)
/*---amvl_cvs---*/	if @amvl_xdtcre != '19000101'
/*---amvl_cvs---*/	select @amvl_xdtcre_c=convert(char(10),@amvl_xdtcre,@stdt)
/*---amvl_cvs---*/	else select @amvl_xdtcre_c=null
/*---amvl_cvs---*/	if @amvl_xdtmaj != '19000101'
/*---amvl_cvs---*/	select @amvl_xdtmaj_c=convert(char(10),@amvl_xdtmaj,@stdt)
/*---amvl_cvs---*/	else select @amvl_xdtmaj_c=null
/*---amvo_cvs---*/	select @amvo_acecma = acecma 
/*---amvo_cvs---*/	from ADMIN..acmam
/*---amvo_cvs---*/	where aidcmam = @xidclg + @amvo_aidcma
/*---amvo_cvs---*/	if @amvo_xdtcre != '19000101'
/*---amvo_cvs---*/	select @amvo_xdtcre_c=convert(char(10),@amvo_xdtcre,@stdt)
/*---amvo_cvs---*/	else select @amvo_xdtcre_c=null
/*---amvo_cvs---*/	if @amvo_xdtmaj != '19000101'
/*---amvo_cvs---*/	select @amvo_xdtmaj_c=convert(char(10),@amvo_xdtmaj,@stdt)
/*---amvo_cvs---*/	else select @amvo_xdtmaj_c=null
/*---amvr_cvs---*/	if @amvr_adteff != '19000101'
/*---amvr_cvs---*/	select @amvr_adteff_c=convert(char(10),@amvr_adteff,@stdt)
/*---amvr_cvs---*/	else select @amvr_adteff_c=null
/*---amvr_cvs---*/	if @amvr_xdtcre != '19000101'
/*---amvr_cvs---*/	select @amvr_xdtcre_c=convert(char(10),@amvr_xdtcre,@stdt)
/*---amvr_cvs---*/	else select @amvr_xdtcre_c=null
/*---amvr_cvs---*/	if @amvr_xdtmaj != '19000101'
/*---amvr_cvs---*/	select @amvr_xdtmaj_c=convert(char(10),@amvr_xdtmaj,@stdt)
/*---amvr_cvs---*/	else select @amvr_xdtmaj_c=null
/*---amvum_cvs---*/	if @amvum_xdtcre != '19000101'
/*---amvum_cvs---*/	select @amvum_xdtcre_c=convert(char(10),@amvum_xdtcre,@stdt)
/*---amvum_cvs---*/	else select @amvum_xdtcre_c=null
/*---amvum_cvs---*/	if @amvum_xdtmaj != '19000101'
/*---amvum_cvs---*/	select @amvum_xdtmaj_c=convert(char(10),@amvum_xdtmaj,@stdt)
/*---amvum_cvs---*/	else select @amvum_xdtmaj_c=null
/*---amvu_cvs---*/	if @amvu_xdtcre != '19000101'
/*---amvu_cvs---*/	select @amvu_xdtcre_c=convert(char(10),@amvu_xdtcre,@stdt)
/*---amvu_cvs---*/	else select @amvu_xdtcre_c=null
/*---amvu_cvs---*/	if @amvu_xdtmaj != '19000101'
/*---amvu_cvs---*/	select @amvu_xdtmaj_c=convert(char(10),@amvu_xdtmaj,@stdt)
/*---amvu_cvs---*/	else select @amvu_xdtmaj_c=null
/*---anacm_cvs---*/	if @anacm_xdtcre != '19000101'
/*---anacm_cvs---*/	select @anacm_xdtcre_c=convert(char(10),@anacm_xdtcre,@stdt)
/*---anacm_cvs---*/	else select @anacm_xdtcre_c=null
/*---anacm_cvs---*/	if @anacm_xdtmaj != '19000101'
/*---anacm_cvs---*/	select @anacm_xdtmaj_c=convert(char(10),@anacm_xdtmaj,@stdt)
/*---anacm_cvs---*/	else select @anacm_xdtmaj_c=null
/*---anac_cvs---*/	if @anac_xdtcre != '19000101'
/*---anac_cvs---*/	select @anac_xdtcre_c=convert(char(10),@anac_xdtcre,@stdt)
/*---anac_cvs---*/	else select @anac_xdtcre_c=null
/*---anac_cvs---*/	if @anac_xdtmaj != '19000101'
/*---anac_cvs---*/	select @anac_xdtmaj_c=convert(char(10),@anac_xdtmaj,@stdt)
/*---anac_cvs---*/	else select @anac_xdtmaj_c=null
/*---anarm_cvs---*/	if @anarm_xdtcre != '19000101'
/*---anarm_cvs---*/	select @anarm_xdtcre_c=convert(char(10),@anarm_xdtcre,@stdt)
/*---anarm_cvs---*/	else select @anarm_xdtcre_c=null
/*---anarm_cvs---*/	if @anarm_xdtmaj != '19000101'
/*---anarm_cvs---*/	select @anarm_xdtmaj_c=convert(char(10),@anarm_xdtmaj,@stdt)
/*---anarm_cvs---*/	else select @anarm_xdtmaj_c=null
/*---anar_cvs---*/	if @anar_xdtcre != '19000101'
/*---anar_cvs---*/	select @anar_xdtcre_c=convert(char(10),@anar_xdtcre,@stdt)
/*---anar_cvs---*/	else select @anar_xdtcre_c=null
/*---anar_cvs---*/	if @anar_xdtmaj != '19000101'
/*---anar_cvs---*/	select @anar_xdtmaj_c=convert(char(10),@anar_xdtmaj,@stdt)
/*---anar_cvs---*/	else select @anar_xdtmaj_c=null
/*---anatm_cvs---*/	if @anatm_xdtcre != '19000101'
/*---anatm_cvs---*/	select @anatm_xdtcre_c=convert(char(10),@anatm_xdtcre,@stdt)
/*---anatm_cvs---*/	else select @anatm_xdtcre_c=null
/*---anatm_cvs---*/	if @anatm_xdtmaj != '19000101'
/*---anatm_cvs---*/	select @anatm_xdtmaj_c=convert(char(10),@anatm_xdtmaj,@stdt)
/*---anatm_cvs---*/	else select @anatm_xdtmaj_c=null
/*---anat_cvs---*/	select @anat_ridtrc_c = convert(varchar(15),@anat_ridtrc)
/*---anat_cvs---*/	if @anat_xdtcre != '19000101'
/*---anat_cvs---*/	select @anat_xdtcre_c=convert(char(10),@anat_xdtcre,@stdt)
/*---anat_cvs---*/	else select @anat_xdtcre_c=null
/*---anat_cvs---*/	if @anat_xdtmaj != '19000101'
/*---anat_cvs---*/	select @anat_xdtmaj_c=convert(char(10),@anat_xdtmaj,@stdt)
/*---anat_cvs---*/	else select @anat_xdtmaj_c=null
/*---anfrm_cvs---*/	if @anfrm_xdtcre != '19000101'
/*---anfrm_cvs---*/	select @anfrm_xdtcre_c=convert(char(10),@anfrm_xdtcre,@stdt)
/*---anfrm_cvs---*/	else select @anfrm_xdtcre_c=null
/*---anfrm_cvs---*/	if @anfrm_xdtmaj != '19000101'
/*---anfrm_cvs---*/	select @anfrm_xdtmaj_c=convert(char(10),@anfrm_xdtmaj,@stdt)
/*---anfrm_cvs---*/	else select @anfrm_xdtmaj_c=null
/*---anfr_cvs---*/	if @anfr_xdtcre != '19000101'
/*---anfr_cvs---*/	select @anfr_xdtcre_c=convert(char(10),@anfr_xdtcre,@stdt)
/*---anfr_cvs---*/	else select @anfr_xdtcre_c=null
/*---anfr_cvs---*/	if @anfr_xdtmaj != '19000101'
/*---anfr_cvs---*/	select @anfr_xdtmaj_c=convert(char(10),@anfr_xdtmaj,@stdt)
/*---anfr_cvs---*/	else select @anfr_xdtmaj_c=null
/*---ansrm_cvs---*/	if @ansrm_xdtcre != '19000101'
/*---ansrm_cvs---*/	select @ansrm_xdtcre_c=convert(char(10),@ansrm_xdtcre,@stdt)
/*---ansrm_cvs---*/	else select @ansrm_xdtcre_c=null
/*---ansrm_cvs---*/	if @ansrm_xdtmaj != '19000101'
/*---ansrm_cvs---*/	select @ansrm_xdtmaj_c=convert(char(10),@ansrm_xdtmaj,@stdt)
/*---ansrm_cvs---*/	else select @ansrm_xdtmaj_c=null
/*---ansr_cvs---*/	if @ansr_xdtcre != '19000101'
/*---ansr_cvs---*/	select @ansr_xdtcre_c=convert(char(10),@ansr_xdtcre,@stdt)
/*---ansr_cvs---*/	else select @ansr_xdtcre_c=null
/*---ansr_cvs---*/	if @ansr_xdtmaj != '19000101'
/*---ansr_cvs---*/	select @ansr_xdtmaj_c=convert(char(10),@ansr_xdtmaj,@stdt)
/*---ansr_cvs---*/	else select @ansr_xdtmaj_c=null
/*---aocfm_cvs---*/	if @aocfm_xdtcre != '19000101'
/*---aocfm_cvs---*/	select @aocfm_xdtcre_c=convert(char(10),@aocfm_xdtcre,@stdt)
/*---aocfm_cvs---*/	else select @aocfm_xdtcre_c=null
/*---aocfm_cvs---*/	if @aocfm_xdtmaj != '19000101'
/*---aocfm_cvs---*/	select @aocfm_xdtmaj_c=convert(char(10),@aocfm_xdtmaj,@stdt)
/*---aocfm_cvs---*/	else select @aocfm_xdtmaj_c=null
/*---aocf_cvs---*/	if @aocf_xdtcre != '19000101'
/*---aocf_cvs---*/	select @aocf_xdtcre_c=convert(char(10),@aocf_xdtcre,@stdt)
/*---aocf_cvs---*/	else select @aocf_xdtcre_c=null
/*---aocf_cvs---*/	if @aocf_xdtmaj != '19000101'
/*---aocf_cvs---*/	select @aocf_xdtmaj_c=convert(char(10),@aocf_xdtmaj,@stdt)
/*---aocf_cvs---*/	else select @aocf_xdtmaj_c=null
/*---aocom_cvs---*/	if @aocom_xdtcre != '19000101'
/*---aocom_cvs---*/	select @aocom_xdtcre_c=convert(char(10),@aocom_xdtcre,@stdt)
/*---aocom_cvs---*/	else select @aocom_xdtcre_c=null
/*---aocom_cvs---*/	if @aocom_xdtmaj != '19000101'
/*---aocom_cvs---*/	select @aocom_xdtmaj_c=convert(char(10),@aocom_xdtmaj,@stdt)
/*---aocom_cvs---*/	else select @aocom_xdtmaj_c=null
/*---aoco_cvs---*/	if @aoco_xdtcre != '19000101'
/*---aoco_cvs---*/	select @aoco_xdtcre_c=convert(char(10),@aoco_xdtcre,@stdt)
/*---aoco_cvs---*/	else select @aoco_xdtcre_c=null
/*---aoco_cvs---*/	if @aoco_xdtmaj != '19000101'
/*---aoco_cvs---*/	select @aoco_xdtmaj_c=convert(char(10),@aoco_xdtmaj,@stdt)
/*---aoco_cvs---*/	else select @aoco_xdtmaj_c=null
/*---aocpm_cvs---*/	if @aocpm_xdtcre != '19000101'
/*---aocpm_cvs---*/	select @aocpm_xdtcre_c=convert(char(10),@aocpm_xdtcre,@stdt)
/*---aocpm_cvs---*/	else select @aocpm_xdtcre_c=null
/*---aocpm_cvs---*/	if @aocpm_xdtmaj != '19000101'
/*---aocpm_cvs---*/	select @aocpm_xdtmaj_c=convert(char(10),@aocpm_xdtmaj,@stdt)
/*---aocpm_cvs---*/	else select @aocpm_xdtmaj_c=null
/*---aocp_cvs---*/	if @aocp_xdtcre != '19000101'
/*---aocp_cvs---*/	select @aocp_xdtcre_c=convert(char(10),@aocp_xdtcre,@stdt)
/*---aocp_cvs---*/	else select @aocp_xdtcre_c=null
/*---aocp_cvs---*/	if @aocp_xdtmaj != '19000101'
/*---aocp_cvs---*/	select @aocp_xdtmaj_c=convert(char(10),@aocp_xdtmaj,@stdt)
/*---aocp_cvs---*/	else select @aocp_xdtmaj_c=null
/*---aocrm_cvs---*/	if @aocrm_xdtcre != '19000101'
/*---aocrm_cvs---*/	select @aocrm_xdtcre_c=convert(char(10),@aocrm_xdtcre,@stdt)
/*---aocrm_cvs---*/	else select @aocrm_xdtcre_c=null
/*---aocrm_cvs---*/	if @aocrm_xdtmaj != '19000101'
/*---aocrm_cvs---*/	select @aocrm_xdtmaj_c=convert(char(10),@aocrm_xdtmaj,@stdt)
/*---aocrm_cvs---*/	else select @aocrm_xdtmaj_c=null
/*---aocr_cvs---*/	if @aocr_xdtcre != '19000101'
/*---aocr_cvs---*/	select @aocr_xdtcre_c=convert(char(10),@aocr_xdtcre,@stdt)
/*---aocr_cvs---*/	else select @aocr_xdtcre_c=null
/*---aocr_cvs---*/	if @aocr_xdtmaj != '19000101'
/*---aocr_cvs---*/	select @aocr_xdtmaj_c=convert(char(10),@aocr_xdtmaj,@stdt)
/*---aocr_cvs---*/	else select @aocr_xdtmaj_c=null
/*---aoffm_cvs---*/	if @aoffm_xdtcre != '19000101'
/*---aoffm_cvs---*/	select @aoffm_xdtcre_c=convert(char(10),@aoffm_xdtcre,@stdt)
/*---aoffm_cvs---*/	else select @aoffm_xdtcre_c=null
/*---aoffm_cvs---*/	if @aoffm_xdtmaj != '19000101'
/*---aoffm_cvs---*/	select @aoffm_xdtmaj_c=convert(char(10),@aoffm_xdtmaj,@stdt)
/*---aoffm_cvs---*/	else select @aoffm_xdtmaj_c=null
/*---aoff_cvs---*/	if @aoff_xdtcre != '19000101'
/*---aoff_cvs---*/	select @aoff_xdtcre_c=convert(char(10),@aoff_xdtcre,@stdt)
/*---aoff_cvs---*/	else select @aoff_xdtcre_c=null
/*---aoff_cvs---*/	if @aoff_xdtmaj != '19000101'
/*---aoff_cvs---*/	select @aoff_xdtmaj_c=convert(char(10),@aoff_xdtmaj,@stdt)
/*---aoff_cvs---*/	else select @aoff_xdtmaj_c=null
/*---aopd_cvs---*/	if @aopd_xdtcre != '19000101'
/*---aopd_cvs---*/	select @aopd_xdtcre_c=convert(char(10),@aopd_xdtcre,@stdt)
/*---aopd_cvs---*/	else select @aopd_xdtcre_c=null
/*---aopd_cvs---*/	if @aopd_xdtmaj != '19000101'
/*---aopd_cvs---*/	select @aopd_xdtmaj_c=convert(char(10),@aopd_xdtmaj,@stdt)
/*---aopd_cvs---*/	else select @aopd_xdtmaj_c=null
/*---aope_cvs---*/	if @aope_xdtcre != '19000101'
/*---aope_cvs---*/	select @aope_xdtcre_c=convert(char(10),@aope_xdtcre,@stdt)
/*---aope_cvs---*/	else select @aope_xdtcre_c=null
/*---aope_cvs---*/	if @aope_xdtmaj != '19000101'
/*---aope_cvs---*/	select @aope_xdtmaj_c=convert(char(10),@aope_xdtmaj,@stdt)
/*---aope_cvs---*/	else select @aope_xdtmaj_c=null
/*---aopi_cvs---*/	if @aopi_xdtcre != '19000101'
/*---aopi_cvs---*/	select @aopi_xdtcre_c=convert(char(10),@aopi_xdtcre,@stdt)
/*---aopi_cvs---*/	else select @aopi_xdtcre_c=null
/*---aopi_cvs---*/	if @aopi_xdtmaj != '19000101'
/*---aopi_cvs---*/	select @aopi_xdtmaj_c=convert(char(10),@aopi_xdtmaj,@stdt)
/*---aopi_cvs---*/	else select @aopi_xdtmaj_c=null
/*---aopp_cvs---*/	if @aopp_xdtcre != '19000101'
/*---aopp_cvs---*/	select @aopp_xdtcre_c=convert(char(10),@aopp_xdtcre,@stdt)
/*---aopp_cvs---*/	else select @aopp_xdtcre_c=null
/*---aopp_cvs---*/	if @aopp_xdtmaj != '19000101'
/*---aopp_cvs---*/	select @aopp_xdtmaj_c=convert(char(10),@aopp_xdtmaj,@stdt)
/*---aopp_cvs---*/	else select @aopp_xdtmaj_c=null
/*---aordm_cvs---*/	if @aordm_xdtcre != '19000101'
/*---aordm_cvs---*/	select @aordm_xdtcre_c=convert(char(10),@aordm_xdtcre,@stdt)
/*---aordm_cvs---*/	else select @aordm_xdtcre_c=null
/*---aordm_cvs---*/	if @aordm_xdtmaj != '19000101'
/*---aordm_cvs---*/	select @aordm_xdtmaj_c=convert(char(10),@aordm_xdtmaj,@stdt)
/*---aordm_cvs---*/	else select @aordm_xdtmaj_c=null
/*---aord_cvs---*/	if @aord_xdtcre != '19000101'
/*---aord_cvs---*/	select @aord_xdtcre_c=convert(char(10),@aord_xdtcre,@stdt)
/*---aord_cvs---*/	else select @aord_xdtcre_c=null
/*---aord_cvs---*/	if @aord_xdtmaj != '19000101'
/*---aord_cvs---*/	select @aord_xdtmaj_c=convert(char(10),@aord_xdtmaj,@stdt)
/*---aord_cvs---*/	else select @aord_xdtmaj_c=null
/*---aosdm_cvs---*/	if @aosdm_xdtcre != '19000101'
/*---aosdm_cvs---*/	select @aosdm_xdtcre_c=convert(char(10),@aosdm_xdtcre,@stdt)
/*---aosdm_cvs---*/	else select @aosdm_xdtcre_c=null
/*---aosdm_cvs---*/	if @aosdm_xdtmaj != '19000101'
/*---aosdm_cvs---*/	select @aosdm_xdtmaj_c=convert(char(10),@aosdm_xdtmaj,@stdt)
/*---aosdm_cvs---*/	else select @aosdm_xdtmaj_c=null
/*---aosd_cvs---*/	if @aosd_xdtcre != '19000101'
/*---aosd_cvs---*/	select @aosd_xdtcre_c=convert(char(10),@aosd_xdtcre,@stdt)
/*---aosd_cvs---*/	else select @aosd_xdtcre_c=null
/*---aosd_cvs---*/	if @aosd_xdtmaj != '19000101'
/*---aosd_cvs---*/	select @aosd_xdtmaj_c=convert(char(10),@aosd_xdtmaj,@stdt)
/*---aosd_cvs---*/	else select @aosd_xdtmaj_c=null
/*---apac_cvs---*/	select @apac_acirmvt_c = convert(varchar(15),@apac_acirmvt)
/*---apac_cvs---*/	if @apac_adtddt != '19000101'
/*---apac_cvs---*/	select @apac_adtddt_c=convert(char(10),@apac_adtddt,@stdt)
/*---apac_cvs---*/	else select @apac_adtddt_c=null
/*---apac_cvs---*/	select @apac_ace01ar = xce01
/*---apac_cvs---*/	from UTILS..x01m
/*---apac_cvs---*/	where xid01m = @xidclg + @apac_aid01ar
/*---apac_cvs---*/	if @apac_xdtcre != '19000101'
/*---apac_cvs---*/	select @apac_xdtcre_c=convert(char(10),@apac_xdtcre,@stdt)
/*---apac_cvs---*/	else select @apac_xdtcre_c=null
/*---apac_cvs---*/	if @apac_xdtmaj != '19000101'
/*---apac_cvs---*/	select @apac_xdtmaj_c=convert(char(10),@apac_xdtmaj,@stdt)
/*---apac_cvs---*/	else select @apac_xdtmaj_c=null
/*---apar_cvs---*/	select @apar_aidpar_c = convert(varchar(15),@apar_aidpar)
/*---apar_cvs---*/	if @apar_xdtcre != '19000101'
/*---apar_cvs---*/	select @apar_xdtcre_c=convert(char(10),@apar_xdtcre,@stdt)
/*---apar_cvs---*/	else select @apar_xdtcre_c=null
/*---apar_cvs---*/	if @apar_xdtmaj != '19000101'
/*---apar_cvs---*/	select @apar_xdtmaj_c=convert(char(10),@apar_xdtmaj,@stdt)
/*---apar_cvs---*/	else select @apar_xdtmaj_c=null
/*---apat_cvs---*/	select @apat_azposa_c = convert(varchar(15),@apat_azposa)
/*---apat_cvs---*/	if @apat_xdtcre != '19000101'
/*---apat_cvs---*/	select @apat_xdtcre_c=convert(char(10),@apat_xdtcre,@stdt)
/*---apat_cvs---*/	else select @apat_xdtcre_c=null
/*---apat_cvs---*/	if @apat_xdtmaj != '19000101'
/*---apat_cvs---*/	select @apat_xdtmaj_c=convert(char(10),@apat_xdtmaj,@stdt)
/*---apat_cvs---*/	else select @apat_xdtmaj_c=null
/*---apcb_cvs---*/	select @apcb_riddevz_c = convert(varchar(15),@apcb_riddevz)
/*---apcb_cvs---*/	if @apcb_adtefcc != '19000101'
/*---apcb_cvs---*/	select @apcb_adtefcc_c=convert(char(10),@apcb_adtefcc,@stdt)
/*---apcb_cvs---*/	else select @apcb_adtefcc_c=null
/*---apcb_cvs---*/	select @apcb_ace01oc = xce01
/*---apcb_cvs---*/	from UTILS..x01m
/*---apcb_cvs---*/	where xid01m = @xidclg + @apcb_aid01oc
/*---apcb_cvs---*/	if @apcb_xdtcre != '19000101'
/*---apcb_cvs---*/	select @apcb_xdtcre_c=convert(char(10),@apcb_xdtcre,@stdt)
/*---apcb_cvs---*/	else select @apcb_xdtcre_c=null
/*---apcb_cvs---*/	if @apcb_xdtmaj != '19000101'
/*---apcb_cvs---*/	select @apcb_xdtmaj_c=convert(char(10),@apcb_xdtmaj,@stdt)
/*---apcb_cvs---*/	else select @apcb_xdtmaj_c=null
/*---apcd_cvs---*/	if @apcd_adtefcc != '19000101'
/*---apcd_cvs---*/	select @apcd_adtefcc_c=convert(char(10),@apcd_adtefcc,@stdt)
/*---apcd_cvs---*/	else select @apcd_adtefcc_c=null
/*---apcd_cvs---*/	select @apcd_ace01oc = xce01
/*---apcd_cvs---*/	from UTILS..x01m
/*---apcd_cvs---*/	where xid01m = @xidclg + @apcd_aid01oc
/*---apcd_cvs---*/	if @apcd_xdtcre != '19000101'
/*---apcd_cvs---*/	select @apcd_xdtcre_c=convert(char(10),@apcd_xdtcre,@stdt)
/*---apcd_cvs---*/	else select @apcd_xdtcre_c=null
/*---apcd_cvs---*/	if @apcd_xdtmaj != '19000101'
/*---apcd_cvs---*/	select @apcd_xdtmaj_c=convert(char(10),@apcd_xdtmaj,@stdt)
/*---apcd_cvs---*/	else select @apcd_xdtmaj_c=null
/*---apcv_cvs---*/	select @apcv_ace01cv = xce01
/*---apcv_cvs---*/	from UTILS..x01m
/*---apcv_cvs---*/	where xid01m = @xidclg + @apcv_aid01cv
/*---apcv_cvs---*/	if @apcv_xdtcre != '19000101'
/*---apcv_cvs---*/	select @apcv_xdtcre_c=convert(char(10),@apcv_xdtcre,@stdt)
/*---apcv_cvs---*/	else select @apcv_xdtcre_c=null
/*---apcv_cvs---*/	if @apcv_xdtmaj != '19000101'
/*---apcv_cvs---*/	select @apcv_xdtmaj_c=convert(char(10),@apcv_xdtmaj,@stdt)
/*---apcv_cvs---*/	else select @apcv_xdtmaj_c=null
/*---aperm_cvs---*/	if @aperm_xdtcre != '19000101'
/*---aperm_cvs---*/	select @aperm_xdtcre_c=convert(char(10),@aperm_xdtcre,@stdt)
/*---aperm_cvs---*/	else select @aperm_xdtcre_c=null
/*---aperm_cvs---*/	if @aperm_xdtmaj != '19000101'
/*---aperm_cvs---*/	select @aperm_xdtmaj_c=convert(char(10),@aperm_xdtmaj,@stdt)
/*---aperm_cvs---*/	else select @aperm_xdtmaj_c=null
/*---aper_cvs---*/	if @aper_xdtcre != '19000101'
/*---aper_cvs---*/	select @aper_xdtcre_c=convert(char(10),@aper_xdtcre,@stdt)
/*---aper_cvs---*/	else select @aper_xdtcre_c=null
/*---aper_cvs---*/	if @aper_xdtmaj != '19000101'
/*---aper_cvs---*/	select @aper_xdtmaj_c=convert(char(10),@aper_xdtmaj,@stdt)
/*---aper_cvs---*/	else select @aper_xdtmaj_c=null
/*---apfg_cvs---*/	select @apfg_acecla = acecla 
/*---apfg_cvs---*/	from ADMIN..aclam
/*---apfg_cvs---*/	where aidclam = @xidclg + @apfg_aidcla
/*---apfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apfg_rqtbcjg, @sortiech=@apfg_rqtbcjg_c out
/*---apfg_cvs---*/	if @status != 0 goto finano
/*---apfg_cvs---*/	select @apfg_anbvlp_c = convert(varchar(15),@apfg_anbvlp)
/*---apfg_cvs---*/	select @apfg_aceppr = aceppr 
/*---apfg_cvs---*/	from ADMIN..apprm
/*---apfg_cvs---*/	where aidpprm = @xidclg + @apfg_aidppr
/*---apfg_cvs---*/	select @apfg_anbprof_c = convert(varchar(15),@apfg_anbprof)
/*---apfg_cvs---*/	select @apfg_ace01dr = xce01
/*---apfg_cvs---*/	from UTILS..x01m
/*---apfg_cvs---*/	where xid01m = @xidclg + @apfg_aid01dr
/*---apfg_cvs---*/	select @apfg_ace01tv = xce01
/*---apfg_cvs---*/	from UTILS..x01m
/*---apfg_cvs---*/	where xid01m = @xidclg + @apfg_aid01tv
/*---apfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apfg_amtffix, @sortiech=@apfg_amtffix_c out
/*---apfg_cvs---*/	if @status != 0 goto finano
/*---apfg_cvs---*/	select @apfg_ace01tf = xce01
/*---apfg_cvs---*/	from UTILS..x01m
/*---apfg_cvs---*/	where xid01m = @xidclg + @apfg_aid01tf
/*---apfg_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apfg_atxfrje, @sortiech=@apfg_atxfrje_c out
/*---apfg_cvs---*/	if @status != 0 goto finano
/*---apfg_cvs---*/	select @apfg_ace01pr = xce01
/*---apfg_cvs---*/	from UTILS..x01m
/*---apfg_cvs---*/	where xid01m = @xidclg + @apfg_aid01pr
/*---apib_cvs---*/	if @apib_xdtcre != '19000101'
/*---apib_cvs---*/	select @apib_xdtcre_c=convert(char(10),@apib_xdtcre,@stdt)
/*---apib_cvs---*/	else select @apib_xdtcre_c=null
/*---apib_cvs---*/	if @apib_xdtmaj != '19000101'
/*---apib_cvs---*/	select @apib_xdtmaj_c=convert(char(10),@apib_xdtmaj,@stdt)
/*---apib_cvs---*/	else select @apib_xdtmaj_c=null
/*---apigm_cvs---*/	if @apigm_xdtcre != '19000101'
/*---apigm_cvs---*/	select @apigm_xdtcre_c=convert(char(10),@apigm_xdtcre,@stdt)
/*---apigm_cvs---*/	else select @apigm_xdtcre_c=null
/*---apigm_cvs---*/	if @apigm_xdtmaj != '19000101'
/*---apigm_cvs---*/	select @apigm_xdtmaj_c=convert(char(10),@apigm_xdtmaj,@stdt)
/*---apigm_cvs---*/	else select @apigm_xdtmaj_c=null
/*---apig_cvs---*/	if @apig_xdtcre != '19000101'
/*---apig_cvs---*/	select @apig_xdtcre_c=convert(char(10),@apig_xdtcre,@stdt)
/*---apig_cvs---*/	else select @apig_xdtcre_c=null
/*---apig_cvs---*/	if @apig_xdtmaj != '19000101'
/*---apig_cvs---*/	select @apig_xdtmaj_c=convert(char(10),@apig_xdtmaj,@stdt)
/*---apig_cvs---*/	else select @apig_xdtmaj_c=null
/*---apmd_cvs---*/	if @apmd_adtvlo != '19000101'
/*---apmd_cvs---*/	select @apmd_adtvlo_c=convert(char(10),@apmd_adtvlo,@stdt)
/*---apmd_cvs---*/	else select @apmd_adtvlo_c=null
/*---apmd_cvs---*/	select @apmd_riddev1_c = convert(varchar(15),@apmd_riddev1)
/*---apmd_cvs---*/	select @apmd_riddev2_c = convert(varchar(15),@apmd_riddev2)
/*---apmd_cvs---*/	select @apmd_ridplat_c = convert(varchar(15),@apmd_ridplat)
/*---apmd_cvs---*/	select @apmd_ridtcu_c = convert(varchar(15),@apmd_ridtcu)
/*---apmd_cvs---*/	if @apmd_adtcha != '19000101'
/*---apmd_cvs---*/	select @apmd_adtcha_c=convert(char(10),@apmd_adtcha,@stdt)
/*---apmd_cvs---*/	else select @apmd_adtcha_c=null
/*---apmd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@apmd_rmtcou, @sortiech=@apmd_rmtcou_c out
/*---apmd_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	if @apml_adtvam != '19000101'
/*---apml_cvs---*/	select @apml_adtvam_c=convert(char(10),@apml_adtvam,@stdt)
/*---apml_cvs---*/	else select @apml_adtvam_c=null
/*---apml_cvs---*/	if @apml_adtvamp != '19000101'
/*---apml_cvs---*/	select @apml_adtvamp_c=convert(char(10),@apml_adtvamp,@stdt)
/*---apml_cvs---*/	else select @apml_adtvamp_c=null
/*---apml_cvs---*/	if @apml_adtval != '19000101'
/*---apml_cvs---*/	select @apml_adtval_c=convert(char(10),@apml_adtval,@stdt)
/*---apml_cvs---*/	else select @apml_adtval_c=null
/*---apml_cvs---*/	select @apml_ridvalv_c = convert(varchar(15),@apml_ridvalv)
/*---apml_cvs---*/	select @apml_ridtcuv_c = convert(varchar(15),@apml_ridtcuv)
/*---apml_cvs---*/	if @apml_rdtorov != '19000101'
/*---apml_cvs---*/	select @apml_rdtorov_c=convert(char(10),@apml_rdtorov,@stdt)
/*---apml_cvs---*/	else select @apml_rdtorov_c=null
/*---apml_cvs---*/	select @apml_ridmexv_c = convert(varchar(15),@apml_ridmexv)
/*---apml_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@apml_rmtcouv, @sortiech=@apml_rmtcouv_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	select @apml_ridvals_c = convert(varchar(15),@apml_ridvals)
/*---apml_cvs---*/	select @apml_ridgvls_c = convert(varchar(15),@apml_ridgvls)
/*---apml_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@apml_aqtcavb, @nbdec=9, @sortiedc=@apml_aqtcavb_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@apml_aqtcvvb, @nbdec=9, @sortiedc=@apml_aqtcvvb_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_aprxar, @sortiech=@apml_aprxar_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_aprxac, @sortiech=@apml_aprxac_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_aprxvr, @sortiech=@apml_aprxvr_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_aprxvc, @sortiech=@apml_aprxvc_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtvbra, @sortiech=@apml_amtvbra_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtvbrv, @sortiech=@apml_amtvbrv_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtvbca, @sortiech=@apml_amtvbca_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtvbcv, @sortiech=@apml_amtvbcv_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtmaca, @sortiech=@apml_amtmaca_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtmacv, @sortiech=@apml_amtmacv_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtmara, @sortiech=@apml_amtmara_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apml_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@apml_amtmarv, @sortiech=@apml_amtmarv_c out
/*---apml_cvs---*/	if @status != 0 goto finano
/*---apmt_cvs---*/	select @apmt_azposm_c = convert(varchar(15),@apmt_azposm)
/*---apmt_cvs---*/	if @apmt_xdtcre != '19000101'
/*---apmt_cvs---*/	select @apmt_xdtcre_c=convert(char(10),@apmt_xdtcre,@stdt)
/*---apmt_cvs---*/	else select @apmt_xdtcre_c=null
/*---apmt_cvs---*/	if @apmt_xdtmaj != '19000101'
/*---apmt_cvs---*/	select @apmt_xdtmaj_c=convert(char(10),@apmt_xdtmaj,@stdt)
/*---apmt_cvs---*/	else select @apmt_xdtmaj_c=null
/*---aporm_cvs---*/	if @aporm_xdtcre != '19000101'
/*---aporm_cvs---*/	select @aporm_xdtcre_c=convert(char(10),@aporm_xdtcre,@stdt)
/*---aporm_cvs---*/	else select @aporm_xdtcre_c=null
/*---aporm_cvs---*/	if @aporm_xdtmaj != '19000101'
/*---aporm_cvs---*/	select @aporm_xdtmaj_c=convert(char(10),@aporm_xdtmaj,@stdt)
/*---aporm_cvs---*/	else select @aporm_xdtmaj_c=null
/*---apor_cvs---*/	if @apor_xdtcre != '19000101'
/*---apor_cvs---*/	select @apor_xdtcre_c=convert(char(10),@apor_xdtcre,@stdt)
/*---apor_cvs---*/	else select @apor_xdtcre_c=null
/*---apor_cvs---*/	if @apor_xdtmaj != '19000101'
/*---apor_cvs---*/	select @apor_xdtmaj_c=convert(char(10),@apor_xdtmaj,@stdt)
/*---apor_cvs---*/	else select @apor_xdtmaj_c=null
/*---aposm_cvs---*/	if @aposm_xdtcre != '19000101'
/*---aposm_cvs---*/	select @aposm_xdtcre_c=convert(char(10),@aposm_xdtcre,@stdt)
/*---aposm_cvs---*/	else select @aposm_xdtcre_c=null
/*---aposm_cvs---*/	if @aposm_xdtmaj != '19000101'
/*---aposm_cvs---*/	select @aposm_xdtmaj_c=convert(char(10),@aposm_xdtmaj,@stdt)
/*---aposm_cvs---*/	else select @aposm_xdtmaj_c=null
/*---apos_cvs---*/	if @apos_xdtcre != '19000101'
/*---apos_cvs---*/	select @apos_xdtcre_c=convert(char(10),@apos_xdtcre,@stdt)
/*---apos_cvs---*/	else select @apos_xdtcre_c=null
/*---apos_cvs---*/	if @apos_xdtmaj != '19000101'
/*---apos_cvs---*/	select @apos_xdtmaj_c=convert(char(10),@apos_xdtmaj,@stdt)
/*---apos_cvs---*/	else select @apos_xdtmaj_c=null
/*---appe_cvs---*/	if @appe_adtges != '19000101'
/*---appe_cvs---*/	select @appe_adtges_c=convert(char(10),@appe_adtges,@stdt)
/*---appe_cvs---*/	else select @appe_adtges_c=null
/*---appe_cvs---*/	select @appe_ace01pf = xce01
/*---appe_cvs---*/	from UTILS..x01m
/*---appe_cvs---*/	where xid01m = @xidclg + @appe_aid01pf
/*---appe_cvs---*/	select @appe_acecla = acecla 
/*---appe_cvs---*/	from ADMIN..aclam
/*---appe_cvs---*/	where aidclam = @xidclg + @appe_aidcla
/*---appe_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@appe_aqtsous, @nbdec=9, @sortiedc=@appe_aqtsous_c out
/*---appe_cvs---*/	if @status != 0 goto finano
/*---appe_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@appe_amtsnet, @sortiech=@appe_amtsnet_c out
/*---appe_cvs---*/	if @status != 0 goto finano
/*---appe_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@appe_aqtrac, @nbdec=9, @sortiedc=@appe_aqtrac_c out
/*---appe_cvs---*/	if @status != 0 goto finano
/*---appe_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@appe_amtrnet, @sortiech=@appe_amtrnet_c out
/*---appe_cvs---*/	if @status != 0 goto finano
/*---appe_cvs---*/	if @appe_xdtcre != '19000101'
/*---appe_cvs---*/	select @appe_xdtcre_c=convert(char(10),@appe_xdtcre,@stdt)
/*---appe_cvs---*/	else select @appe_xdtcre_c=null
/*---appe_cvs---*/	if @appe_xdtmaj != '19000101'
/*---appe_cvs---*/	select @appe_xdtmaj_c=convert(char(10),@appe_xdtmaj,@stdt)
/*---appe_cvs---*/	else select @appe_xdtmaj_c=null
/*---appg_cvs---*/	if @appg_xdtcre != '19000101'
/*---appg_cvs---*/	select @appg_xdtcre_c=convert(char(10),@appg_xdtcre,@stdt)
/*---appg_cvs---*/	else select @appg_xdtcre_c=null
/*---appg_cvs---*/	if @appg_xdtmaj != '19000101'
/*---appg_cvs---*/	select @appg_xdtmaj_c=convert(char(10),@appg_xdtmaj,@stdt)
/*---appg_cvs---*/	else select @appg_xdtmaj_c=null
/*---apprm_cvs---*/	if @apprm_xdtcre != '19000101'
/*---apprm_cvs---*/	select @apprm_xdtcre_c=convert(char(10),@apprm_xdtcre,@stdt)
/*---apprm_cvs---*/	else select @apprm_xdtcre_c=null
/*---apprm_cvs---*/	if @apprm_xdtmaj != '19000101'
/*---apprm_cvs---*/	select @apprm_xdtmaj_c=convert(char(10),@apprm_xdtmaj,@stdt)
/*---apprm_cvs---*/	else select @apprm_xdtmaj_c=null
/*---appr_cvs---*/	select @appr_anbpro_c = convert(varchar(15),@appr_anbpro)
/*---appr_cvs---*/	if @appr_xdtcre != '19000101'
/*---appr_cvs---*/	select @appr_xdtcre_c=convert(char(10),@appr_xdtcre,@stdt)
/*---appr_cvs---*/	else select @appr_xdtcre_c=null
/*---appr_cvs---*/	if @appr_xdtmaj != '19000101'
/*---appr_cvs---*/	select @appr_xdtmaj_c=convert(char(10),@appr_xdtmaj,@stdt)
/*---appr_cvs---*/	else select @appr_xdtmaj_c=null
/*---apra_cvs---*/	select @apra_bidpop_c = convert(varchar(15),@apra_bidpop)
/*---apra_cvs---*/	if @apra_xdtcre != '19000101'
/*---apra_cvs---*/	select @apra_xdtcre_c=convert(char(10),@apra_xdtcre,@stdt)
/*---apra_cvs---*/	else select @apra_xdtcre_c=null
/*---apra_cvs---*/	if @apra_xdtmaj != '19000101'
/*---apra_cvs---*/	select @apra_xdtmaj_c=convert(char(10),@apra_xdtmaj,@stdt)
/*---apra_cvs---*/	else select @apra_xdtmaj_c=null
/*---aprb_cvs---*/	select @aprb_anuwfc_c = convert(varchar(15),@aprb_anuwfc)
/*---aprb_cvs---*/	if @aprb_xdtcre != '19000101'
/*---aprb_cvs---*/	select @aprb_xdtcre_c=convert(char(10),@aprb_xdtcre,@stdt)
/*---aprb_cvs---*/	else select @aprb_xdtcre_c=null
/*---aprb_cvs---*/	if @aprb_xdtmaj != '19000101'
/*---aprb_cvs---*/	select @aprb_xdtmaj_c=convert(char(10),@aprb_xdtmaj,@stdt)
/*---aprb_cvs---*/	else select @aprb_xdtmaj_c=null
/*---aprd_cvs---*/	select @aprd_anuwfc_c = convert(varchar(15),@aprd_anuwfc)
/*---aprd_cvs---*/	if @aprd_xdtcre != '19000101'
/*---aprd_cvs---*/	select @aprd_xdtcre_c=convert(char(10),@aprd_xdtcre,@stdt)
/*---aprd_cvs---*/	else select @aprd_xdtcre_c=null
/*---aprd_cvs---*/	if @aprd_xdtmaj != '19000101'
/*---aprd_cvs---*/	select @aprd_xdtmaj_c=convert(char(10),@aprd_xdtmaj,@stdt)
/*---aprd_cvs---*/	else select @aprd_xdtmaj_c=null
/*---aprem_cvs---*/	if @aprem_xdtcre != '19000101'
/*---aprem_cvs---*/	select @aprem_xdtcre_c=convert(char(10),@aprem_xdtcre,@stdt)
/*---aprem_cvs---*/	else select @aprem_xdtcre_c=null
/*---aprem_cvs---*/	if @aprem_xdtmaj != '19000101'
/*---aprem_cvs---*/	select @aprem_xdtmaj_c=convert(char(10),@aprem_xdtmaj,@stdt)
/*---aprem_cvs---*/	else select @aprem_xdtmaj_c=null
/*---apre_cvs---*/	if @apre_xdtcre != '19000101'
/*---apre_cvs---*/	select @apre_xdtcre_c=convert(char(10),@apre_xdtcre,@stdt)
/*---apre_cvs---*/	else select @apre_xdtcre_c=null
/*---apre_cvs---*/	if @apre_xdtmaj != '19000101'
/*---apre_cvs---*/	select @apre_xdtmaj_c=convert(char(10),@apre_xdtmaj,@stdt)
/*---apre_cvs---*/	else select @apre_xdtmaj_c=null
/*---aprs_cvs---*/	if @aprs_adteff != '19000101'
/*---aprs_cvs---*/	select @aprs_adteff_c=convert(char(10),@aprs_adteff,@stdt)
/*---aprs_cvs---*/	else select @aprs_adteff_c=null
/*---aprs_cvs---*/	select @aprs_ace01sr = xce01
/*---aprs_cvs---*/	from UTILS..x01m
/*---aprs_cvs---*/	where xid01m = @xidclg + @aprs_aid01sr
/*---aprs_cvs---*/	if @aprs_xdtcre != '19000101'
/*---aprs_cvs---*/	select @aprs_xdtcre_c=convert(char(10),@aprs_xdtcre,@stdt)
/*---aprs_cvs---*/	else select @aprs_xdtcre_c=null
/*---aprs_cvs---*/	if @aprs_xdtmaj != '19000101'
/*---aprs_cvs---*/	select @aprs_xdtmaj_c=convert(char(10),@aprs_xdtmaj,@stdt)
/*---aprs_cvs---*/	else select @aprs_xdtmaj_c=null
/*---aprt_cvs---*/	select @aprt_riddevp_c = convert(varchar(15),@aprt_riddevp)
/*---aprt_cvs---*/	select @aprt_ridplap_c = convert(varchar(15),@aprt_ridplap)
/*---aprt_cvs---*/	select @aprt_ace01co = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01co
/*---aprt_cvs---*/	select @aprt_acecla = acecla 
/*---aprt_cvs---*/	from ADMIN..aclam
/*---aprt_cvs---*/	where aidclam = @xidclg + @aprt_aidcla
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_anbpari, @sortiech=@aprt_anbpari_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	select @aprt_anbdecp_c = convert(varchar(15),@aprt_anbdecp)
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_amtiprt, @sortiech=@aprt_amtiprt_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	if @aprt_adtcprt != '19000101'
/*---aprt_cvs---*/	select @aprt_adtcprt_c=convert(char(10),@aprt_adtcprt,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtcprt_c=null
/*---aprt_cvs---*/	if @aprt_adtaprt != '19000101'
/*---aprt_cvs---*/	select @aprt_adtaprt_c=convert(char(10),@aprt_adtaprt,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtaprt_c=null
/*---aprt_cvs---*/	if @aprt_adtfdex != '19000101'
/*---aprt_cvs---*/	select @aprt_adtfdex_c=convert(char(10),@aprt_adtfdex,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtfdex_c=null
/*---aprt_cvs---*/	if @aprt_adtfex != '19000101'
/*---aprt_cvs---*/	select @aprt_adtfex_c=convert(char(10),@aprt_adtfex,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtfex_c=null
/*---aprt_cvs---*/	select @aprt_ridindp_c = convert(varchar(15),@aprt_ridindp)
/*---aprt_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aprt_atxmapo, @sortiech=@aprt_atxmapo_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aprt_azmppo, @sortiech=@aprt_azmppo_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	if @aprt_adtges != '19000101'
/*---aprt_cvs---*/	select @aprt_adtges_c=convert(char(10),@aprt_adtges,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtges_c=null
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_atxsou, @sortiech=@aprt_atxsou_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_atxrac, @sortiech=@aprt_atxrac_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_anbparf, @sortiech=@aprt_anbparf_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_atxsoud, @sortiech=@aprt_atxsoud_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@aprt_atxracd, @sortiech=@aprt_atxracd_c out
/*---aprt_cvs---*/	if @status != 0 goto finano
/*---aprt_cvs---*/	select @aprt_ace01mc = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01mc
/*---aprt_cvs---*/	if @aprt_adtlrm != '19000101'
/*---aprt_cvs---*/	select @aprt_adtlrm_c=convert(char(10),@aprt_adtlrm,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtlrm_c=null
/*---aprt_cvs---*/	if @aprt_adtefmm != '19000101'
/*---aprt_cvs---*/	select @aprt_adtefmm_c=convert(char(10),@aprt_adtefmm,@stdt)
/*---aprt_cvs---*/	else select @aprt_adtefmm_c=null
/*---aprt_cvs---*/	select @aprt_ace01ma = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01ma
/*---aprt_cvs---*/	select @aprt_ace01fi = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01fi
/*---aprt_cvs---*/	select @aprt_ace01tn = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01tn
/*---aprt_cvs---*/	select @aprt_anbdece_c = convert(varchar(15),@aprt_anbdece)
/*---aprt_cvs---*/	select @aprt_ace01tm = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01tm
/*---aprt_cvs---*/	select @aprt_anuwfc_c = convert(varchar(15),@aprt_anuwfc)
/*---aprt_cvs---*/	select @aprt_ace01rf = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01rf
/*---aprt_cvs---*/	select @aprt_ace01ar = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01ar
/*---aprt_cvs---*/	select @aprt_ace01dv = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01dv
/*---aprt_cvs---*/	select @aprt_ace01ra = xce01
/*---aprt_cvs---*/	from UTILS..x01m
/*---aprt_cvs---*/	where xid01m = @xidclg + @aprt_aid01ra
/*---aprt_cvs---*/	if @aprt_xdtcre != '19000101'
/*---aprt_cvs---*/	select @aprt_xdtcre_c=convert(char(10),@aprt_xdtcre,@stdt)
/*---aprt_cvs---*/	else select @aprt_xdtcre_c=null
/*---aprt_cvs---*/	if @aprt_xdtmaj != '19000101'
/*---aprt_cvs---*/	select @aprt_xdtmaj_c=convert(char(10),@aprt_xdtmaj,@stdt)
/*---aprt_cvs---*/	else select @aprt_xdtmaj_c=null
/*---aprv_cvs---*/	if @aprv_xdtcre != '19000101'
/*---aprv_cvs---*/	select @aprv_xdtcre_c=convert(char(10),@aprv_xdtcre,@stdt)
/*---aprv_cvs---*/	else select @aprv_xdtcre_c=null
/*---aprv_cvs---*/	if @aprv_xdtmaj != '19000101'
/*---aprv_cvs---*/	select @aprv_xdtmaj_c=convert(char(10),@aprv_xdtmaj,@stdt)
/*---aprv_cvs---*/	else select @aprv_xdtmaj_c=null
/*---apsc_cvs---*/	select @apsc_aidpsc_c = convert(varchar(15),@apsc_aidpsc)
/*---apsc_cvs---*/	if @apsc_xdtcre != '19000101'
/*---apsc_cvs---*/	select @apsc_xdtcre_c=convert(char(10),@apsc_xdtcre,@stdt)
/*---apsc_cvs---*/	else select @apsc_xdtcre_c=null
/*---apsc_cvs---*/	if @apsc_xdtmaj != '19000101'
/*---apsc_cvs---*/	select @apsc_xdtmaj_c=convert(char(10),@apsc_xdtmaj,@stdt)
/*---apsc_cvs---*/	else select @apsc_xdtmaj_c=null
/*---apst_cvs---*/	select @apst_aidpsc_c = convert(varchar(15),@apst_aidpsc)
/*---apst_cvs---*/	select @apst_ridind_c = convert(varchar(15),@apst_ridind)
/*---apst_cvs---*/	select @apst_annfor_c = convert(varchar(15),@apst_annfor)
/*---apst_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@apst_atxpst, @sortiech=@apst_atxpst_c out
/*---apst_cvs---*/	if @status != 0 goto finano
/*---apst_cvs---*/	if @apst_xdtcre != '19000101'
/*---apst_cvs---*/	select @apst_xdtcre_c=convert(char(10),@apst_xdtcre,@stdt)
/*---apst_cvs---*/	else select @apst_xdtcre_c=null
/*---apst_cvs---*/	if @apst_xdtmaj != '19000101'
/*---apst_cvs---*/	select @apst_xdtmaj_c=convert(char(10),@apst_xdtmaj,@stdt)
/*---apst_cvs---*/	else select @apst_xdtmaj_c=null
/*---apsx_cvs---*/	select @apsx_aidpsc_c = convert(varchar(15),@apsx_aidpsc)
/*---apsx_cvs---*/	select @apsx_ridgob_c = convert(varchar(15),@apsx_ridgob)
/*---apsx_cvs---*/	select @apsx_ace01ex = xce01
/*---apsx_cvs---*/	from UTILS..x01m
/*---apsx_cvs---*/	where xid01m = @xidclg + @apsx_aid01ex
/*---apsx_cvs---*/	if @apsx_xdtcre != '19000101'
/*---apsx_cvs---*/	select @apsx_xdtcre_c=convert(char(10),@apsx_xdtcre,@stdt)
/*---apsx_cvs---*/	else select @apsx_xdtcre_c=null
/*---apsx_cvs---*/	if @apsx_xdtmaj != '19000101'
/*---apsx_cvs---*/	select @apsx_xdtmaj_c=convert(char(10),@apsx_xdtmaj,@stdt)
/*---apsx_cvs---*/	else select @apsx_xdtmaj_c=null
/*---aptf_cvs---*/	select @aptf_anufct_c = convert(varchar(15),@aptf_anufct)
/*---aptf_cvs---*/	if @aptf_xdtcre != '19000101'
/*---aptf_cvs---*/	select @aptf_xdtcre_c=convert(char(10),@aptf_xdtcre,@stdt)
/*---aptf_cvs---*/	else select @aptf_xdtcre_c=null
/*---aptf_cvs---*/	if @aptf_xdtmaj != '19000101'
/*---aptf_cvs---*/	select @aptf_xdtmaj_c=convert(char(10),@aptf_xdtmaj,@stdt)
/*---aptf_cvs---*/	else select @aptf_xdtmaj_c=null
/*---aptr_cvs---*/	select @aptr_anuptr_c = convert(varchar(15),@aptr_anuptr)
/*---aptr_cvs---*/	select @aptr_aidpar_c = convert(varchar(15),@aptr_aidpar)
/*---aptr_cvs---*/	if @aptr_xdtcre != '19000101'
/*---aptr_cvs---*/	select @aptr_xdtcre_c=convert(char(10),@aptr_xdtcre,@stdt)
/*---aptr_cvs---*/	else select @aptr_xdtcre_c=null
/*---aptr_cvs---*/	if @aptr_xdtmaj != '19000101'
/*---aptr_cvs---*/	select @aptr_xdtmaj_c=convert(char(10),@aptr_xdtmaj,@stdt)
/*---aptr_cvs---*/	else select @aptr_xdtmaj_c=null
/*---apvem_cvs---*/	if @apvem_xdtcre != '19000101'
/*---apvem_cvs---*/	select @apvem_xdtcre_c=convert(char(10),@apvem_xdtcre,@stdt)
/*---apvem_cvs---*/	else select @apvem_xdtcre_c=null
/*---apvem_cvs---*/	if @apvem_xdtmaj != '19000101'
/*---apvem_cvs---*/	select @apvem_xdtmaj_c=convert(char(10),@apvem_xdtmaj,@stdt)
/*---apvem_cvs---*/	else select @apvem_xdtmaj_c=null
/*---apve_cvs---*/	if @apve_xdtcre != '19000101'
/*---apve_cvs---*/	select @apve_xdtcre_c=convert(char(10),@apve_xdtcre,@stdt)
/*---apve_cvs---*/	else select @apve_xdtcre_c=null
/*---apve_cvs---*/	if @apve_xdtmaj != '19000101'
/*---apve_cvs---*/	select @apve_xdtmaj_c=convert(char(10),@apve_xdtmaj,@stdt)
/*---apve_cvs---*/	else select @apve_xdtmaj_c=null
/*---apwf_cvs---*/	select @apwf_anuwfc_c = convert(varchar(15),@apwf_anuwfc)
/*---apwf_cvs---*/	if @apwf_adttrt != '19000101'
/*---apwf_cvs---*/	select @apwf_adttrt_c=convert(char(10),@apwf_adttrt,@stdt)
/*---apwf_cvs---*/	else select @apwf_adttrt_c=null
/*---apwf_cvs---*/	select @apwf_unopro_c = convert(varchar(15),@apwf_unopro)
/*---apwf_cvs---*/	select @apwf_aidflap_c = convert(varchar(15),@apwf_aidflap)
/*---apwf_cvs---*/	select @apwf_ace01ac = xce01
/*---apwf_cvs---*/	from UTILS..x01m
/*---apwf_cvs---*/	where xid01m = @xidclg + @apwf_aid01ac
/*---apwf_cvs---*/	if @apwf_xdtcre != '19000101'
/*---apwf_cvs---*/	select @apwf_xdtcre_c=convert(char(10),@apwf_xdtcre,@stdt)
/*---apwf_cvs---*/	else select @apwf_xdtcre_c=null
/*---apwf_cvs---*/	if @apwf_xdtmaj != '19000101'
/*---apwf_cvs---*/	select @apwf_xdtmaj_c=convert(char(10),@apwf_xdtmaj,@stdt)
/*---apwf_cvs---*/	else select @apwf_xdtmaj_c=null
/*---apwg_cvs---*/	select @apwg_anuwfc_c = convert(varchar(15),@apwg_anuwfc)
/*---apwg_cvs---*/	if @apwg_adttrt != '19000101'
/*---apwg_cvs---*/	select @apwg_adttrt_c=convert(char(10),@apwg_adttrt,@stdt)
/*---apwg_cvs---*/	else select @apwg_adttrt_c=null
/*---apwg_cvs---*/	select @apwg_ridcad_c = convert(varchar(15),@apwg_ridcad)
/*---apwg_cvs---*/	select @apwg_aidfla_c = convert(varchar(15),@apwg_aidfla)
/*---apwg_cvs---*/	select @apwg_ace01ac = xce01
/*---apwg_cvs---*/	from UTILS..x01m
/*---apwg_cvs---*/	where xid01m = @xidclg + @apwg_aid01ac
/*---apwg_cvs---*/	if @apwg_xdtcre != '19000101'
/*---apwg_cvs---*/	select @apwg_xdtcre_c=convert(char(10),@apwg_xdtcre,@stdt)
/*---apwg_cvs---*/	else select @apwg_xdtcre_c=null
/*---apwg_cvs---*/	if @apwg_xdtmaj != '19000101'
/*---apwg_cvs---*/	select @apwg_xdtmaj_c=convert(char(10),@apwg_xdtmaj,@stdt)
/*---apwg_cvs---*/	else select @apwg_xdtmaj_c=null
/*---apwt_cvs---*/	if @apwt_xdtcre != '19000101'
/*---apwt_cvs---*/	select @apwt_xdtcre_c=convert(char(10),@apwt_xdtcre,@stdt)
/*---apwt_cvs---*/	else select @apwt_xdtcre_c=null
/*---apwt_cvs---*/	if @apwt_xdtmaj != '19000101'
/*---apwt_cvs---*/	select @apwt_xdtmaj_c=convert(char(10),@apwt_xdtmaj,@stdt)
/*---apwt_cvs---*/	else select @apwt_xdtmaj_c=null
/*---arac_cvs---*/	select @arac_ridval_c = convert(varchar(15),@arac_ridval)
/*---arac_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arac_amtfrac, @sortiech=@arac_amtfrac_c out
/*---arac_cvs---*/	if @status != 0 goto finano
/*---arac_cvs---*/	if @arac_xdtcre != '19000101'
/*---arac_cvs---*/	select @arac_xdtcre_c=convert(char(10),@arac_xdtcre,@stdt)
/*---arac_cvs---*/	else select @arac_xdtcre_c=null
/*---arac_cvs---*/	if @arac_xdtmaj != '19000101'
/*---arac_cvs---*/	select @arac_xdtmaj_c=convert(char(10),@arac_xdtmaj,@stdt)
/*---arac_cvs---*/	else select @arac_xdtmaj_c=null
/*---arat_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arat_atxmin, @sortiech=@arat_atxmin_c out
/*---arat_cvs---*/	if @status != 0 goto finano
/*---arat_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arat_atxmax, @sortiech=@arat_atxmax_c out
/*---arat_cvs---*/	if @status != 0 goto finano
/*---arat_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arat_atxalt, @sortiech=@arat_atxalt_c out
/*---arat_cvs---*/	if @status != 0 goto finano
/*---arat_cvs---*/	if @arat_xdtcre != '19000101'
/*---arat_cvs---*/	select @arat_xdtcre_c=convert(char(10),@arat_xdtcre,@stdt)
/*---arat_cvs---*/	else select @arat_xdtcre_c=null
/*---arat_cvs---*/	if @arat_xdtmaj != '19000101'
/*---arat_cvs---*/	select @arat_xdtmaj_c=convert(char(10),@arat_xdtmaj,@stdt)
/*---arat_cvs---*/	else select @arat_xdtmaj_c=null
/*---arca_cvs---*/	if @arca_adtclo != '19000101'
/*---arca_cvs---*/	select @arca_adtclo_c=convert(char(10),@arca_adtclo,@stdt)
/*---arca_cvs---*/	else select @arca_adtclo_c=null
/*---arca_cvs---*/	select @arca_anmradc_c = convert(varchar(15),@arca_anmradc)
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsdb, @sortiech=@arca_amtsdb_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsdc, @sortiech=@arca_amtsdc_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsadv, @sortiech=@arca_amtsadv_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsodv, @sortiech=@arca_amtsodv_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsan, @sortiech=@arca_amtsan_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsan1, @sortiech=@arca_amtsan1_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsar, @sortiech=@arca_amtsar_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtsn1, @sortiech=@arca_amtsn1_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtecrc, @sortiech=@arca_amtecrc_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arca_amtecra, @sortiech=@arca_amtecra_c out
/*---arca_cvs---*/	if @status != 0 goto finano
/*---arca_cvs---*/	if @arca_xdtcre != '19000101'
/*---arca_cvs---*/	select @arca_xdtcre_c=convert(char(10),@arca_xdtcre,@stdt)
/*---arca_cvs---*/	else select @arca_xdtcre_c=null
/*---arca_cvs---*/	if @arca_xdtmaj != '19000101'
/*---arca_cvs---*/	select @arca_xdtmaj_c=convert(char(10),@arca_xdtmaj,@stdt)
/*---arca_cvs---*/	else select @arca_xdtmaj_c=null
/*---arcnm_cvs---*/	if @arcnm_xdtcre != '19000101'
/*---arcnm_cvs---*/	select @arcnm_xdtcre_c=convert(char(10),@arcnm_xdtcre,@stdt)
/*---arcnm_cvs---*/	else select @arcnm_xdtcre_c=null
/*---arcnm_cvs---*/	if @arcnm_xdtmaj != '19000101'
/*---arcnm_cvs---*/	select @arcnm_xdtmaj_c=convert(char(10),@arcnm_xdtmaj,@stdt)
/*---arcnm_cvs---*/	else select @arcnm_xdtmaj_c=null
/*---arcn_cvs---*/	if @arcn_xdtcre != '19000101'
/*---arcn_cvs---*/	select @arcn_xdtcre_c=convert(char(10),@arcn_xdtcre,@stdt)
/*---arcn_cvs---*/	else select @arcn_xdtcre_c=null
/*---arcn_cvs---*/	if @arcn_xdtmaj != '19000101'
/*---arcn_cvs---*/	select @arcn_xdtmaj_c=convert(char(10),@arcn_xdtmaj,@stdt)
/*---arcn_cvs---*/	else select @arcn_xdtmaj_c=null
/*---arcp_cvs---*/	if @arcp_adtclo != '19000101'
/*---arcp_cvs---*/	select @arcp_adtclo_c=convert(char(10),@arcp_adtclo,@stdt)
/*---arcp_cvs---*/	else select @arcp_adtclo_c=null
/*---arcp_cvs---*/	select @arcp_ridval_c = convert(varchar(15),@arcp_ridval)
/*---arcp_cvs---*/	select @arcp_anurcp_c = convert(varchar(15),@arcp_anurcp)
/*---arcp_cvs---*/	if @arcp_adtdeb != '19000101'
/*---arcp_cvs---*/	select @arcp_adtdeb_c=convert(char(10),@arcp_adtdeb,@stdt)
/*---arcp_cvs---*/	else select @arcp_adtdeb_c=null
/*---arcp_cvs---*/	if @arcp_adtfin != '19000101'
/*---arcp_cvs---*/	select @arcp_adtfin_c=convert(char(10),@arcp_adtfin,@stdt)
/*---arcp_cvs---*/	else select @arcp_adtfin_c=null
/*---arcp_cvs---*/	select @arcp_ridtch_c = convert(varchar(15),@arcp_ridtch)
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_rtxnom, @sortiech=@arcp_rtxnom_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	if @arcp_rdtter != '19000101'
/*---arcp_cvs---*/	select @arcp_rdtter_c=convert(char(10),@arcp_rdtter,@stdt)
/*---arcp_cvs---*/	else select @arcp_rdtter_c=null
/*---arcp_cvs---*/	if @arcp_rdtterf != '19000101'
/*---arcp_cvs---*/	select @arcp_rdtterf_c=convert(char(10),@arcp_rdtterf,@stdt)
/*---arcp_cvs---*/	else select @arcp_rdtterf_c=null
/*---arcp_cvs---*/	if @arcp_rdtpcal != '19000101'
/*---arcp_cvs---*/	select @arcp_rdtpcal_c=convert(char(10),@arcp_rdtpcal,@stdt)
/*---arcp_cvs---*/	else select @arcp_rdtpcal_c=null
/*---arcp_cvs---*/	if @arcp_rdtecho != '19000101'
/*---arcp_cvs---*/	select @arcp_rdtecho_c=convert(char(10),@arcp_rdtecho,@stdt)
/*---arcp_cvs---*/	else select @arcp_rdtecho_c=null
/*---arcp_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@arcp_rmtnome, @nbdec=16, @sortiedc=@arcp_rmtnome_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	select @arcp_rcdtxf_c = convert(varchar(15),@arcp_rcdtxf)
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_rtxvalf, @sortiech=@arcp_rtxvalf_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_rtxvalv, @sortiech=@arcp_rtxvalv_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	if @arcp_adtngc != '19000101'
/*---arcp_cvs---*/	select @arcp_adtngc_c=convert(char(10),@arcp_adtngc,@stdt)
/*---arcp_cvs---*/	else select @arcp_adtngc_c=null
/*---arcp_cvs---*/	if @arcp_adtngv != '19000101'
/*---arcp_cvs---*/	select @arcp_adtngv_c=convert(char(10),@arcp_adtngv,@stdt)
/*---arcp_cvs---*/	else select @arcp_adtngv_c=null
/*---arcp_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arcp_aqtaff, @nbdec=9, @sortiedc=@arcp_aqtaff_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_atxacp, @sortiech=@arcp_atxacp_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_atxacpc, @sortiech=@arcp_atxacpc_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_aprxvr, @sortiech=@arcp_aprxvr_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_amtpmv1, @sortiech=@arcp_amtpmv1_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_amtpmv2, @sortiech=@arcp_amtpmv2_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_avac, @sortiech=@arcp_avac_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_avacpr, @sortiech=@arcp_avacpr_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_arcpc, @sortiech=@arcp_arcpc_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_adfin, @sortiech=@arcp_adfin_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_adfi, @sortiech=@arcp_adfi_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_atxsei1, @sortiech=@arcp_atxsei1_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_atxeca1, @sortiech=@arcp_atxeca1_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_atxsed2, @sortiech=@arcp_atxsed2_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_atxsef2, @sortiech=@arcp_atxsef2_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_atxeca2, @sortiech=@arcp_atxeca2_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcp_atxsei3, @sortiech=@arcp_atxsei3_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arcp_atxeca3, @sortiech=@arcp_atxeca3_c out
/*---arcp_cvs---*/	if @status != 0 goto finano
/*---arcp_cvs---*/	select @arcp_ridvalc_c = convert(varchar(15),@arcp_ridvalc)
/*---arcp_cvs---*/	if @arcp_xdtcre != '19000101'
/*---arcp_cvs---*/	select @arcp_xdtcre_c=convert(char(10),@arcp_xdtcre,@stdt)
/*---arcp_cvs---*/	else select @arcp_xdtcre_c=null
/*---arcp_cvs---*/	if @arcp_xdtmaj != '19000101'
/*---arcp_cvs---*/	select @arcp_xdtmaj_c=convert(char(10),@arcp_xdtmaj,@stdt)
/*---arcp_cvs---*/	else select @arcp_xdtmaj_c=null
/*---arcr_cvs---*/	if @arcr_adtclo != '19000101'
/*---arcr_cvs---*/	select @arcr_adtclo_c=convert(char(10),@arcr_adtclo,@stdt)
/*---arcr_cvs---*/	else select @arcr_adtclo_c=null
/*---arcr_cvs---*/	select @arcr_ridval_c = convert(varchar(15),@arcr_ridval)
/*---arcr_cvs---*/	select @arcr_aceoco = aceoco 
/*---arcr_cvs---*/	from ADMIN..aocom
/*---arcr_cvs---*/	where aidocom = @xidclg + @arcr_aidoco
/*---arcr_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcr_rmtcouc, @sortiech=@arcr_rmtcouc_c out
/*---arcr_cvs---*/	if @status != 0 goto finano
/*---arcr_cvs---*/	if @arcr_rdtoroc != '19000101'
/*---arcr_cvs---*/	select @arcr_rdtoroc_c=convert(char(10),@arcr_rdtoroc,@stdt)
/*---arcr_cvs---*/	else select @arcr_rdtoroc_c=null
/*---arcr_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arcr_rmtcouo, @sortiech=@arcr_rmtcouo_c out
/*---arcr_cvs---*/	if @status != 0 goto finano
/*---arcr_cvs---*/	if @arcr_rdtoroo != '19000101'
/*---arcr_cvs---*/	select @arcr_rdtoroo_c=convert(char(10),@arcr_rdtoroo,@stdt)
/*---arcr_cvs---*/	else select @arcr_rdtoroo_c=null
/*---arcr_cvs---*/	select @arcr_ridtcu_c = convert(varchar(15),@arcr_ridtcu)
/*---arcr_cvs---*/	select @arcr_ridmexv_c = convert(varchar(15),@arcr_ridmexv)
/*---arcr_cvs---*/	if @arcr_xdtcre != '19000101'
/*---arcr_cvs---*/	select @arcr_xdtcre_c=convert(char(10),@arcr_xdtcre,@stdt)
/*---arcr_cvs---*/	else select @arcr_xdtcre_c=null
/*---arcr_cvs---*/	if @arcr_xdtmaj != '19000101'
/*---arcr_cvs---*/	select @arcr_xdtmaj_c=convert(char(10),@arcr_xdtmaj,@stdt)
/*---arcr_cvs---*/	else select @arcr_xdtmaj_c=null
/*---areg_cvs---*/	select @areg_ace01rg = xce01
/*---areg_cvs---*/	from UTILS..x01m
/*---areg_cvs---*/	where xid01m = @xidclg + @areg_aid01rg
/*---areg_cvs---*/	select @areg_ace01av = xce01
/*---areg_cvs---*/	from UTILS..x01m
/*---areg_cvs---*/	where xid01m = @xidclg + @areg_aid01av
/*---areg_cvs---*/	select @areg_ace01pa = xce01
/*---areg_cvs---*/	from UTILS..x01m
/*---areg_cvs---*/	where xid01m = @xidclg + @areg_aid01pa
/*---areg_cvs---*/	if @areg_xdtcre != '19000101'
/*---areg_cvs---*/	select @areg_xdtcre_c=convert(char(10),@areg_xdtcre,@stdt)
/*---areg_cvs---*/	else select @areg_xdtcre_c=null
/*---areg_cvs---*/	if @areg_xdtmaj != '19000101'
/*---areg_cvs---*/	select @areg_xdtmaj_c=convert(char(10),@areg_xdtmaj,@stdt)
/*---areg_cvs---*/	else select @areg_xdtmaj_c=null
/*---arer_cvs---*/	if @arer_xdtcre != '19000101'
/*---arer_cvs---*/	select @arer_xdtcre_c=convert(char(10),@arer_xdtcre,@stdt)
/*---arer_cvs---*/	else select @arer_xdtcre_c=null
/*---arer_cvs---*/	if @arer_xdtmaj != '19000101'
/*---arer_cvs---*/	select @arer_xdtmaj_c=convert(char(10),@arer_xdtmaj,@stdt)
/*---arer_cvs---*/	else select @arer_xdtmaj_c=null
/*---ares_cvs---*/	if @ares_xdtcre != '19000101'
/*---ares_cvs---*/	select @ares_xdtcre_c=convert(char(10),@ares_xdtcre,@stdt)
/*---ares_cvs---*/	else select @ares_xdtcre_c=null
/*---ares_cvs---*/	if @ares_xdtmaj != '19000101'
/*---ares_cvs---*/	select @ares_xdtmaj_c=convert(char(10),@ares_xdtmaj,@stdt)
/*---ares_cvs---*/	else select @ares_xdtmaj_c=null
/*---argum_cvs---*/	if @argum_xdtcre != '19000101'
/*---argum_cvs---*/	select @argum_xdtcre_c=convert(char(10),@argum_xdtcre,@stdt)
/*---argum_cvs---*/	else select @argum_xdtcre_c=null
/*---argum_cvs---*/	if @argum_xdtmaj != '19000101'
/*---argum_cvs---*/	select @argum_xdtmaj_c=convert(char(10),@argum_xdtmaj,@stdt)
/*---argum_cvs---*/	else select @argum_xdtmaj_c=null
/*---argu_cvs---*/	if @argu_xdtcre != '19000101'
/*---argu_cvs---*/	select @argu_xdtcre_c=convert(char(10),@argu_xdtcre,@stdt)
/*---argu_cvs---*/	else select @argu_xdtcre_c=null
/*---argu_cvs---*/	if @argu_xdtmaj != '19000101'
/*---argu_cvs---*/	select @argu_xdtmaj_c=convert(char(10),@argu_xdtmaj,@stdt)
/*---argu_cvs---*/	else select @argu_xdtmaj_c=null
/*---arms_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arms_amtreg, @sortiech=@arms_amtreg_c out
/*---arms_cvs---*/	if @status != 0 goto finano
/*---arnc_cvs---*/	select @arnc_acecla = acecla 
/*---arnc_cvs---*/	from ADMIN..aclam
/*---arnc_cvs---*/	where aidclam = @xidclg + @arnc_aidcla
/*---arnc_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arnc_atxfpcl, @sortiech=@arnc_atxfpcl_c out
/*---arnc_cvs---*/	if @status != 0 goto finano
/*---arnc_cvs---*/	if @arnc_xdtcre != '19000101'
/*---arnc_cvs---*/	select @arnc_xdtcre_c=convert(char(10),@arnc_xdtcre,@stdt)
/*---arnc_cvs---*/	else select @arnc_xdtcre_c=null
/*---arnc_cvs---*/	if @arnc_xdtmaj != '19000101'
/*---arnc_cvs---*/	select @arnc_xdtmaj_c=convert(char(10),@arnc_xdtmaj,@stdt)
/*---arnc_cvs---*/	else select @arnc_xdtmaj_c=null
/*---arnp_cvs---*/	if @arnp_adtvl != '19000101'
/*---arnp_cvs---*/	select @arnp_adtvl_c=convert(char(10),@arnp_adtvl,@stdt)
/*---arnp_cvs---*/	else select @arnp_adtvl_c=null
/*---arnp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arnp_anbparn, @sortiech=@arnp_anbparn_c out
/*---arnp_cvs---*/	if @status != 0 goto finano
/*---arnp_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arnp_anbpard, @sortiech=@arnp_anbpard_c out
/*---arnp_cvs---*/	if @status != 0 goto finano
/*---arnp_cvs---*/	if @arnp_xdtcre != '19000101'
/*---arnp_cvs---*/	select @arnp_xdtcre_c=convert(char(10),@arnp_xdtcre,@stdt)
/*---arnp_cvs---*/	else select @arnp_xdtcre_c=null
/*---arnp_cvs---*/	if @arnp_xdtmaj != '19000101'
/*---arnp_cvs---*/	select @arnp_xdtmaj_c=convert(char(10),@arnp_xdtmaj,@stdt)
/*---arnp_cvs---*/	else select @arnp_xdtmaj_c=null
/*---arpr_cvs---*/	select @arpr_acetap = acetap 
/*---arpr_cvs---*/	from ADMIN..atapm
/*---arpr_cvs---*/	where aidtapm = @xidclg + @arpr_aidtap
/*---arpr_cvs---*/	select @arpr_acecla = acecla 
/*---arpr_cvs---*/	from ADMIN..aclam
/*---arpr_cvs---*/	where aidclam = @xidclg + @arpr_aidcla
/*---arpr_cvs---*/	select @arpr_anoprio_c = convert(varchar(15),@arpr_anoprio)
/*---arpr_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arpr_atxcp, @sortiech=@arpr_atxcp_c out
/*---arpr_cvs---*/	if @status != 0 goto finano
/*---arpr_cvs---*/	select @arpr_ace01df = xce01
/*---arpr_cvs---*/	from UTILS..x01m
/*---arpr_cvs---*/	where xid01m = @xidclg + @arpr_aid01df
/*---arpr_cvs---*/	if @arpr_xdtcre != '19000101'
/*---arpr_cvs---*/	select @arpr_xdtcre_c=convert(char(10),@arpr_xdtcre,@stdt)
/*---arpr_cvs---*/	else select @arpr_xdtcre_c=null
/*---arpr_cvs---*/	if @arpr_xdtmaj != '19000101'
/*---arpr_cvs---*/	select @arpr_xdtmaj_c=convert(char(10),@arpr_xdtmaj,@stdt)
/*---arpr_cvs---*/	else select @arpr_xdtmaj_c=null
/*---arrb_cvs---*/	select @arrb_anorej_c = convert(varchar(15),@arrb_anorej)
/*---arrb_cvs---*/	if @arrb_adtvalz != '19000101'
/*---arrb_cvs---*/	select @arrb_adtvalz_c=convert(char(10),@arrb_adtvalz,@stdt)
/*---arrb_cvs---*/	else select @arrb_adtvalz_c=null
/*---arrb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arrb_amtrb, @sortiech=@arrb_amtrb_c out
/*---arrb_cvs---*/	if @status != 0 goto finano
/*---arrb_cvs---*/	if @arrb_xdtcre != '19000101'
/*---arrb_cvs---*/	select @arrb_xdtcre_c=convert(char(10),@arrb_xdtcre,@stdt)
/*---arrb_cvs---*/	else select @arrb_xdtcre_c=null
/*---arrb_cvs---*/	if @arrb_xdtmaj != '19000101'
/*---arrb_cvs---*/	select @arrb_xdtmaj_c=convert(char(10),@arrb_xdtmaj,@stdt)
/*---arrb_cvs---*/	else select @arrb_xdtmaj_c=null
/*---arrd_cvs---*/	select @arrd_anorrd_c = convert(varchar(15),@arrd_anorrd)
/*---arre_cvs---*/	if @arre_adtrap != '19000101'
/*---arre_cvs---*/	select @arre_adtrap_c=convert(char(10),@arre_adtrap,@stdt)
/*---arre_cvs---*/	else select @arre_adtrap_c=null
/*---arre_cvs---*/	if @arre_adtsdeb != '19000101'
/*---arre_cvs---*/	select @arre_adtsdeb_c=convert(char(10),@arre_adtsdeb,@stdt)
/*---arre_cvs---*/	else select @arre_adtsdeb_c=null
/*---arre_cvs---*/	if @arre_adtsfin != '19000101'
/*---arre_cvs---*/	select @arre_adtsfin_c=convert(char(10),@arre_adtsfin,@stdt)
/*---arre_cvs---*/	else select @arre_adtsfin_c=null
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcsd, @sortiech=@arre_amtrcsd_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcsf, @sortiech=@arre_amtrcsf_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrbsd, @sortiech=@arre_amtrbsd_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrbsf, @sortiech=@arre_amtrbsf_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcsn, @sortiech=@arre_amtrcsn_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcsr, @sortiech=@arre_amtrcsr_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcmn, @sortiech=@arre_amtrcmn_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcmr, @sortiech=@arre_amtrcmr_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrbsn, @sortiech=@arre_amtrbsn_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrbsr, @sortiech=@arre_amtrbsr_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrbmn, @sortiech=@arre_amtrbmn_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrbmr, @sortiech=@arre_amtrbmr_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arre_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arre_amtrcsa, @sortiech=@arre_amtrcsa_c out
/*---arre_cvs---*/	if @status != 0 goto finano
/*---arrt_cvs---*/	if @arrt_adtrap != '19000101'
/*---arrt_cvs---*/	select @arrt_adtrap_c=convert(char(10),@arrt_adtrap,@stdt)
/*---arrt_cvs---*/	else select @arrt_adtrap_c=null
/*---arrt_cvs---*/	select @arrt_anorrt_c = convert(varchar(15),@arrt_anorrt)
/*---arrt_cvs---*/	select @arrt_ridval_c = convert(varchar(15),@arrt_ridval)
/*---arrt_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arrt_aqtcdep, @nbdec=9, @sortiedc=@arrt_aqtcdep_c out
/*---arrt_cvs---*/	if @status != 0 goto finano
/*---arrt_cvs---*/	select @arrt_ridgvl_c = convert(varchar(15),@arrt_ridgvl)
/*---arrt_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arrt_aqtcar, @nbdec=9, @sortiedc=@arrt_aqtcar_c out
/*---arrt_cvs---*/	if @status != 0 goto finano
/*---arrt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arrt_amtvbar, @sortiech=@arrt_amtvbar_c out
/*---arrt_cvs---*/	if @status != 0 goto finano
/*---arrt_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arrt_aqtcdpa, @nbdec=9, @sortiedc=@arrt_aqtcdpa_c out
/*---arrt_cvs---*/	if @status != 0 goto finano
/*---arsd_cvs---*/	select @arsd_anursd_c = convert(varchar(15),@arsd_anursd)
/*---arsd_cvs---*/	select @arsd_iidlan_c = convert(varchar(15),@arsd_iidlan)
/*---arsd_cvs---*/	if @arsd_xdtcre != '19000101'
/*---arsd_cvs---*/	select @arsd_xdtcre_c=convert(char(10),@arsd_xdtcre,@stdt)
/*---arsd_cvs---*/	else select @arsd_xdtcre_c=null
/*---arsd_cvs---*/	if @arsd_xdtmaj != '19000101'
/*---arsd_cvs---*/	select @arsd_xdtmaj_c=convert(char(10),@arsd_xdtmaj,@stdt)
/*---arsd_cvs---*/	else select @arsd_xdtmaj_c=null
/*---arsf_cvs---*/	if @arsf_adtclo != '19000101'
/*---arsf_cvs---*/	select @arsf_adtclo_c=convert(char(10),@arsf_adtclo,@stdt)
/*---arsf_cvs---*/	else select @arsf_adtclo_c=null
/*---arsf_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arsf_aqtsocs, @nbdec=9, @sortiedc=@arsf_aqtsocs_c out
/*---arsf_cvs---*/	if @status != 0 goto finano
/*---arsf_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arsf_aqtsoc, @nbdec=9, @sortiedc=@arsf_aqtsoc_c out
/*---arsf_cvs---*/	if @status != 0 goto finano
/*---arsf_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arsf_aqtfis, @nbdec=9, @sortiedc=@arsf_aqtfis_c out
/*---arsf_cvs---*/	if @status != 0 goto finano
/*---arsf_cvs---*/	if @arsf_xdtcre != '19000101'
/*---arsf_cvs---*/	select @arsf_xdtcre_c=convert(char(10),@arsf_xdtcre,@stdt)
/*---arsf_cvs---*/	else select @arsf_xdtcre_c=null
/*---arsf_cvs---*/	if @arsf_xdtmaj != '19000101'
/*---arsf_cvs---*/	select @arsf_xdtmaj_c=convert(char(10),@arsf_xdtmaj,@stdt)
/*---arsf_cvs---*/	else select @arsf_xdtmaj_c=null
/*---artp_cvs---*/	if @artp_xdtcre != '19000101'
/*---artp_cvs---*/	select @artp_xdtcre_c=convert(char(10),@artp_xdtcre,@stdt)
/*---artp_cvs---*/	else select @artp_xdtcre_c=null
/*---artp_cvs---*/	if @artp_xdtmaj != '19000101'
/*---artp_cvs---*/	select @artp_xdtmaj_c=convert(char(10),@artp_xdtmaj,@stdt)
/*---artp_cvs---*/	else select @artp_xdtmaj_c=null
/*---arup_cvs---*/	if @arup_xdtcre != '19000101'
/*---arup_cvs---*/	select @arup_xdtcre_c=convert(char(10),@arup_xdtcre,@stdt)
/*---arup_cvs---*/	else select @arup_xdtcre_c=null
/*---arup_cvs---*/	if @arup_xdtmaj != '19000101'
/*---arup_cvs---*/	select @arup_xdtmaj_c=convert(char(10),@arup_xdtmaj,@stdt)
/*---arup_cvs---*/	else select @arup_xdtmaj_c=null
/*---arvb_cvs---*/	if @arvb_adtrap != '19000101'
/*---arvb_cvs---*/	select @arvb_adtrap_c=convert(char(10),@arvb_adtrap,@stdt)
/*---arvb_cvs---*/	else select @arvb_adtrap_c=null
/*---arvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvb_amtvb, @sortiech=@arvb_amtvb_c out
/*---arvb_cvs---*/	if @status != 0 goto finano
/*---arvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvb_amtvbar, @sortiech=@arvb_amtvbar_c out
/*---arvb_cvs---*/	if @status != 0 goto finano
/*---arvb_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arvb_atxpcta, @sortiech=@arvb_atxpcta_c out
/*---arvb_cvs---*/	if @status != 0 goto finano
/*---arvb_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arvb_atxpctc, @sortiech=@arvb_atxpctc_c out
/*---arvb_cvs---*/	if @status != 0 goto finano
/*---arvb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvb_amtvbac, @sortiech=@arvb_amtvbac_c out
/*---arvb_cvs---*/	if @status != 0 goto finano
/*---arvb_cvs---*/	if @arvb_xdtcre != '19000101'
/*---arvb_cvs---*/	select @arvb_xdtcre_c=convert(char(10),@arvb_xdtcre,@stdt)
/*---arvb_cvs---*/	else select @arvb_xdtcre_c=null
/*---arvb_cvs---*/	if @arvb_xdtmaj != '19000101'
/*---arvb_cvs---*/	select @arvb_xdtmaj_c=convert(char(10),@arvb_xdtmaj,@stdt)
/*---arvb_cvs---*/	else select @arvb_xdtmaj_c=null
/*---arvd_cvs---*/	select @arvd_anorvd_c = convert(varchar(15),@arvd_anorvd)
/*---arvd_cvs---*/	select @arvd_ridval_c = convert(varchar(15),@arvd_ridval)
/*---arvd_cvs---*/	select @arvd_ridgvl_c = convert(varchar(15),@arvd_ridgvl)
/*---arvd_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arvd_aqtc, @nbdec=9, @sortiedc=@arvd_aqtc_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arvd_aqtcar, @nbdec=9, @sortiedc=@arvd_aqtcar_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvd_amtvb, @sortiech=@arvd_amtvb_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvd_amtvbar, @sortiech=@arvd_amtvbar_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arvd_amtcou, @sortiech=@arvd_amtcou_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@arvd_amtcor, @sortiech=@arvd_amtcor_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvd_amtvbdu, @sortiech=@arvd_amtvbdu_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@arvd_aqtda, @nbdec=9, @sortiedc=@arvd_aqtda_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---arvd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@arvd_amtvbac, @sortiech=@arvd_amtvbac_c out
/*---arvd_cvs---*/	if @status != 0 goto finano
/*---asafm_cvs---*/	if @asafm_xdtcre != '19000101'
/*---asafm_cvs---*/	select @asafm_xdtcre_c=convert(char(10),@asafm_xdtcre,@stdt)
/*---asafm_cvs---*/	else select @asafm_xdtcre_c=null
/*---asafm_cvs---*/	if @asafm_xdtmaj != '19000101'
/*---asafm_cvs---*/	select @asafm_xdtmaj_c=convert(char(10),@asafm_xdtmaj,@stdt)
/*---asafm_cvs---*/	else select @asafm_xdtmaj_c=null
/*---asaf_cvs---*/	if @asaf_xdtcre != '19000101'
/*---asaf_cvs---*/	select @asaf_xdtcre_c=convert(char(10),@asaf_xdtcre,@stdt)
/*---asaf_cvs---*/	else select @asaf_xdtcre_c=null
/*---asaf_cvs---*/	if @asaf_xdtmaj != '19000101'
/*---asaf_cvs---*/	select @asaf_xdtmaj_c=convert(char(10),@asaf_xdtmaj,@stdt)
/*---asaf_cvs---*/	else select @asaf_xdtmaj_c=null
/*---ascb_cvs---*/	select @ascb_riddevz_c = convert(varchar(15),@ascb_riddevz)
/*---ascb_cvs---*/	if @ascb_xdtcre != '19000101'
/*---ascb_cvs---*/	select @ascb_xdtcre_c=convert(char(10),@ascb_xdtcre,@stdt)
/*---ascb_cvs---*/	else select @ascb_xdtcre_c=null
/*---ascb_cvs---*/	if @ascb_xdtmaj != '19000101'
/*---ascb_cvs---*/	select @ascb_xdtmaj_c=convert(char(10),@ascb_xdtmaj,@stdt)
/*---ascb_cvs---*/	else select @ascb_xdtmaj_c=null
/*---asde_cvs---*/	if @asde_adtclo != '19000101'
/*---asde_cvs---*/	select @asde_adtclo_c=convert(char(10),@asde_adtclo,@stdt)
/*---asde_cvs---*/	else select @asde_adtclo_c=null
/*---asde_cvs---*/	select @asde_ridval_c = convert(varchar(15),@asde_ridval)
/*---asde_cvs---*/	select @asde_anusde_c = convert(varchar(15),@asde_anusde)
/*---asde_cvs---*/	if @asde_adtarr != '19000101'
/*---asde_cvs---*/	select @asde_adtarr_c=convert(char(10),@asde_adtarr,@stdt)
/*---asde_cvs---*/	else select @asde_adtarr_c=null
/*---asde_cvs---*/	if @asde_adtcal != '19000101'
/*---asde_cvs---*/	select @asde_adtcal_c=convert(char(10),@asde_adtcal,@stdt)
/*---asde_cvs---*/	else select @asde_adtcal_c=null
/*---asde_cvs---*/	if @asde_adtchgo != '19000101'
/*---asde_cvs---*/	select @asde_adtchgo_c=convert(char(10),@asde_adtchgo,@stdt)
/*---asde_cvs---*/	else select @asde_adtchgo_c=null
/*---asde_cvs---*/	if @asde_rdtremb != '19000101'
/*---asde_cvs---*/	select @asde_rdtremb_c=convert(char(10),@asde_rdtremb,@stdt)
/*---asde_cvs---*/	else select @asde_rdtremb_c=null
/*---asde_cvs---*/	if @asde_rdtter != '19000101'
/*---asde_cvs---*/	select @asde_rdtter_c=convert(char(10),@asde_rdtter,@stdt)
/*---asde_cvs---*/	else select @asde_rdtter_c=null
/*---asde_cvs---*/	select @asde_acecma = acecma 
/*---asde_cvs---*/	from ADMIN..acmam
/*---asde_cvs---*/	where aidcmam = @xidclg + @asde_aidcma
/*---asde_cvs---*/	if @asde_adtng != '19000101'
/*---asde_cvs---*/	select @asde_adtng_c=convert(char(10),@asde_adtng,@stdt)
/*---asde_cvs---*/	else select @asde_adtng_c=null
/*---asde_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@asde_aqtres, @nbdec=9, @sortiedc=@asde_aqtres_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_apresso, @sortiech=@asde_apresso_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_apracto, @sortiech=@asde_apracto_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_avareso, @sortiech=@asde_avareso_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_avaresc, @sortiech=@asde_avaresc_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_rmtremo, @sortiech=@asde_rmtremo_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	select @asde_ridtch_c = convert(varchar(15),@asde_ridtch)
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_rtxnom, @sortiech=@asde_rtxnom_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_rtxfix, @sortiech=@asde_rtxfix_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_rtxvar, @sortiech=@asde_rtxvar_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	if @asde_rdtech != '19000101'
/*---asde_cvs---*/	select @asde_rdtech_c=convert(char(10),@asde_rdtech,@stdt)
/*---asde_cvs---*/	else select @asde_rdtech_c=null
/*---asde_cvs---*/	if @asde_rdtcall != '19000101'
/*---asde_cvs---*/	select @asde_rdtcall_c=convert(char(10),@asde_rdtcall,@stdt)
/*---asde_cvs---*/	else select @asde_rdtcall_c=null
/*---asde_cvs---*/	if @asde_rdtfprd != '19000101'
/*---asde_cvs---*/	select @asde_rdtfprd_c=convert(char(10),@asde_rdtfprd,@stdt)
/*---asde_cvs---*/	else select @asde_rdtfprd_c=null
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_asdcini, @sortiech=@asde_asdcini_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_asdcino, @sortiech=@asde_asdcino_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_atxbsd, @sortiech=@asde_atxbsd_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_atxbsdc, @sortiech=@asde_atxbsdc_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_seutaux, @sortiech=@asde_seutaux_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_ecataux, @sortiech=@asde_ecataux_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_asnires, @sortiech=@asde_asnires_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_adnires, @sortiech=@asde_adnires_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_asnirec, @sortiech=@asde_asnirec_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asde_adnirec, @sortiech=@asde_adnirec_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_seuils1, @sortiech=@asde_seuils1_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_ecarts1, @sortiech=@asde_ecarts1_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_seuils2, @sortiech=@asde_seuils2_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asde_ecarts2, @sortiech=@asde_ecarts2_c out
/*---asde_cvs---*/	if @status != 0 goto finano
/*---asde_cvs---*/	if @asde_xdtcre != '19000101'
/*---asde_cvs---*/	select @asde_xdtcre_c=convert(char(10),@asde_xdtcre,@stdt)
/*---asde_cvs---*/	else select @asde_xdtcre_c=null
/*---asde_cvs---*/	if @asde_xdtmaj != '19000101'
/*---asde_cvs---*/	select @asde_xdtmaj_c=convert(char(10),@asde_xdtmaj,@stdt)
/*---asde_cvs---*/	else select @asde_xdtmaj_c=null
/*---asdt_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@asdt_atxsdt, @nbdec=16, @sortiedc=@asdt_atxsdt_c out
/*---asdt_cvs---*/	if @status != 0 goto finano
/*---asdt_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asdt_amtsdt, @sortiech=@asdt_amtsdt_c out
/*---asdt_cvs---*/	if @status != 0 goto finano
/*---asdt_cvs---*/	if @asdt_xdtcre != '19000101'
/*---asdt_cvs---*/	select @asdt_xdtcre_c=convert(char(10),@asdt_xdtcre,@stdt)
/*---asdt_cvs---*/	else select @asdt_xdtcre_c=null
/*---asdt_cvs---*/	if @asdt_xdtmaj != '19000101'
/*---asdt_cvs---*/	select @asdt_xdtmaj_c=convert(char(10),@asdt_xdtmaj,@stdt)
/*---asdt_cvs---*/	else select @asdt_xdtmaj_c=null
/*---asfl_cvs---*/	select @asfl_azarpbc_c = convert(varchar(15),@asfl_azarpbc)
/*---asfl_cvs---*/	select @asfl_azarpdc_c = convert(varchar(15),@asfl_azarpdc)
/*---asfl_cvs---*/	select @asfl_azarvbc_c = convert(varchar(15),@asfl_azarvbc)
/*---asfl_cvs---*/	select @asfl_azaccvc_c = convert(varchar(15),@asfl_azaccvc)
/*---asfl_cvs---*/	select @asfl_azaestc_c = convert(varchar(15),@asfl_azaestc)
/*---asfrm_cvs---*/	if @asfrm_xdtcre != '19000101'
/*---asfrm_cvs---*/	select @asfrm_xdtcre_c=convert(char(10),@asfrm_xdtcre,@stdt)
/*---asfrm_cvs---*/	else select @asfrm_xdtcre_c=null
/*---asfrm_cvs---*/	if @asfrm_xdtmaj != '19000101'
/*---asfrm_cvs---*/	select @asfrm_xdtmaj_c=convert(char(10),@asfrm_xdtmaj,@stdt)
/*---asfrm_cvs---*/	else select @asfrm_xdtmaj_c=null
/*---asfr_cvs---*/	if @asfr_xdtcre != '19000101'
/*---asfr_cvs---*/	select @asfr_xdtcre_c=convert(char(10),@asfr_xdtcre,@stdt)
/*---asfr_cvs---*/	else select @asfr_xdtcre_c=null
/*---asfr_cvs---*/	if @asfr_xdtmaj != '19000101'
/*---asfr_cvs---*/	select @asfr_xdtmaj_c=convert(char(10),@asfr_xdtmaj,@stdt)
/*---asfr_cvs---*/	else select @asfr_xdtmaj_c=null
/*---asge_cvs---*/	select @asge_ridgsos_c = convert(varchar(15),@asge_ridgsos)
/*---asge_cvs---*/	select @asge_anosge_c = convert(varchar(15),@asge_anosge)
/*---asge_cvs---*/	if @asge_xdtcre != '19000101'
/*---asge_cvs---*/	select @asge_xdtcre_c=convert(char(10),@asge_xdtcre,@stdt)
/*---asge_cvs---*/	else select @asge_xdtcre_c=null
/*---asge_cvs---*/	if @asge_xdtmaj != '19000101'
/*---asge_cvs---*/	select @asge_xdtmaj_c=convert(char(10),@asge_xdtmaj,@stdt)
/*---asge_cvs---*/	else select @asge_xdtmaj_c=null
/*---asli_cvs---*/	if @asli_adtchro != '19000101'
/*---asli_cvs---*/	select @asli_adtchro_c=convert(char(10),@asli_adtchro,@stdt)
/*---asli_cvs---*/	else select @asli_adtchro_c=null
/*---asli_cvs---*/	select @asli_anochro_c = convert(varchar(15),@asli_anochro)
/*---asli_cvs---*/	if @asli_adtchrd != '19000101'
/*---asli_cvs---*/	select @asli_adtchrd_c=convert(char(10),@asli_adtchrd,@stdt)
/*---asli_cvs---*/	else select @asli_adtchrd_c=null
/*---asli_cvs---*/	select @asli_anochrd_c = convert(varchar(15),@asli_anochrd)
/*---asli_cvs---*/	select @asli_anbdpr_c = convert(varchar(15),@asli_anbdpr)
/*---asli_cvs---*/	select @asli_anbdqt_c = convert(varchar(15),@asli_anbdqt)
/*---asli_cvs---*/	select @asli_anbdpre_c = convert(varchar(15),@asli_anbdpre)
/*---asli_cvs---*/	select @asli_ace01db = xce01
/*---asli_cvs---*/	from UTILS..x01m
/*---asli_cvs---*/	where xid01m = @xidclg + @asli_aid01db
/*---asli_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@asli_aqtcb92, @nbdec=9, @sortiedc=@asli_aqtcb92_c out
/*---asli_cvs---*/	if @status != 0 goto finano
/*---asli_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asli_acccb92, @sortiech=@asli_acccb92_c out
/*---asli_cvs---*/	if @status != 0 goto finano
/*---asmo_cvs---*/	select @asmo_ace01ac = xce01
/*---asmo_cvs---*/	from UTILS..x01m
/*---asmo_cvs---*/	where xid01m = @xidclg + @asmo_aid01ac
/*---asmo_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asmo_atxsem, @sortiech=@asmo_atxsem_c out
/*---asmo_cvs---*/	if @status != 0 goto finano
/*---asmo_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@asmo_atxsei, @sortiech=@asmo_atxsei_c out
/*---asmo_cvs---*/	if @status != 0 goto finano
/*---asmo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asmo_amntmin, @sortiech=@asmo_amntmin_c out
/*---asmo_cvs---*/	if @status != 0 goto finano
/*---asmo_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asmo_amntmax, @sortiech=@asmo_amntmax_c out
/*---asmo_cvs---*/	if @status != 0 goto finano
/*---asmo_cvs---*/	select @asmo_atxvar_c = convert(varchar(15),@asmo_atxvar)
/*---asmo_cvs---*/	if @asmo_xdtcre != '19000101'
/*---asmo_cvs---*/	select @asmo_xdtcre_c=convert(char(10),@asmo_xdtcre,@stdt)
/*---asmo_cvs---*/	else select @asmo_xdtcre_c=null
/*---asmo_cvs---*/	if @asmo_xdtmaj != '19000101'
/*---asmo_cvs---*/	select @asmo_xdtmaj_c=convert(char(10),@asmo_xdtmaj,@stdt)
/*---asmo_cvs---*/	else select @asmo_xdtmaj_c=null
/*---aspf_cvs---*/	if @aspf_xdtcre != '19000101'
/*---aspf_cvs---*/	select @aspf_xdtcre_c=convert(char(10),@aspf_xdtcre,@stdt)
/*---aspf_cvs---*/	else select @aspf_xdtcre_c=null
/*---aspf_cvs---*/	if @aspf_xdtmaj != '19000101'
/*---aspf_cvs---*/	select @aspf_xdtmaj_c=convert(char(10),@aspf_xdtmaj,@stdt)
/*---aspf_cvs---*/	else select @aspf_xdtmaj_c=null
/*---aspr_cvs---*/	if @aspr_xdtcre != '19000101'
/*---aspr_cvs---*/	select @aspr_xdtcre_c=convert(char(10),@aspr_xdtcre,@stdt)
/*---aspr_cvs---*/	else select @aspr_xdtcre_c=null
/*---aspr_cvs---*/	if @aspr_xdtmaj != '19000101'
/*---aspr_cvs---*/	select @aspr_xdtmaj_c=convert(char(10),@aspr_xdtmaj,@stdt)
/*---aspr_cvs---*/	else select @aspr_xdtmaj_c=null
/*---aspt_cvs---*/	if @aspt_adtsup != '19000101'
/*---aspt_cvs---*/	select @aspt_adtsup_c=convert(char(10),@aspt_adtsup,@stdt)
/*---aspt_cvs---*/	else select @aspt_adtsup_c=null
/*---aspt_cvs---*/	if @aspt_xdtcre != '19000101'
/*---aspt_cvs---*/	select @aspt_xdtcre_c=convert(char(10),@aspt_xdtcre,@stdt)
/*---aspt_cvs---*/	else select @aspt_xdtcre_c=null
/*---aspt_cvs---*/	if @aspt_xdtmaj != '19000101'
/*---aspt_cvs---*/	select @aspt_xdtmaj_c=convert(char(10),@aspt_xdtmaj,@stdt)
/*---aspt_cvs---*/	else select @aspt_xdtmaj_c=null
/*---asqp_cvs---*/	if @asqp_adtsqp != '19000101'
/*---asqp_cvs---*/	select @asqp_adtsqp_c=convert(char(10),@asqp_adtsqp,@stdt)
/*---asqp_cvs---*/	else select @asqp_adtsqp_c=null
/*---asqp_cvs---*/	exec @status = UTILS..xnum_cv1 @num4=@asqp_anbsqp, @nbdec=4, @sortiedc=@asqp_anbsqp_c out
/*---asqp_cvs---*/	if @status != 0 goto finano
/*---asqp_cvs---*/	if @asqp_xdtcre != '19000101'
/*---asqp_cvs---*/	select @asqp_xdtcre_c=convert(char(10),@asqp_xdtcre,@stdt)
/*---asqp_cvs---*/	else select @asqp_xdtcre_c=null
/*---asqp_cvs---*/	if @asqp_xdtmaj != '19000101'
/*---asqp_cvs---*/	select @asqp_xdtmaj_c=convert(char(10),@asqp_xdtmaj,@stdt)
/*---asqp_cvs---*/	else select @asqp_xdtmaj_c=null
/*---asram_cvs---*/	if @asram_xdtcre != '19000101'
/*---asram_cvs---*/	select @asram_xdtcre_c=convert(char(10),@asram_xdtcre,@stdt)
/*---asram_cvs---*/	else select @asram_xdtcre_c=null
/*---asram_cvs---*/	if @asram_xdtmaj != '19000101'
/*---asram_cvs---*/	select @asram_xdtmaj_c=convert(char(10),@asram_xdtmaj,@stdt)
/*---asram_cvs---*/	else select @asram_xdtmaj_c=null
/*---asra_cvs---*/	if @asra_xdtcre != '19000101'
/*---asra_cvs---*/	select @asra_xdtcre_c=convert(char(10),@asra_xdtcre,@stdt)
/*---asra_cvs---*/	else select @asra_xdtcre_c=null
/*---asra_cvs---*/	if @asra_xdtmaj != '19000101'
/*---asra_cvs---*/	select @asra_xdtmaj_c=convert(char(10),@asra_xdtmaj,@stdt)
/*---asra_cvs---*/	else select @asra_xdtmaj_c=null
/*---asrb_cvs---*/	if @asrb_adtrap != '19000101'
/*---asrb_cvs---*/	select @asrb_adtrap_c=convert(char(10),@asrb_adtrap,@stdt)
/*---asrb_cvs---*/	else select @asrb_adtrap_c=null
/*---asrb_cvs---*/	if @asrb_adtsdeb != '19000101'
/*---asrb_cvs---*/	select @asrb_adtsdeb_c=convert(char(10),@asrb_adtsdeb,@stdt)
/*---asrb_cvs---*/	else select @asrb_adtsdeb_c=null
/*---asrb_cvs---*/	if @asrb_adtsfin != '19000101'
/*---asrb_cvs---*/	select @asrb_adtsfin_c=convert(char(10),@asrb_adtsfin,@stdt)
/*---asrb_cvs---*/	else select @asrb_adtsfin_c=null
/*---asrb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asrb_amtsdeb, @sortiech=@asrb_amtsdeb_c out
/*---asrb_cvs---*/	if @status != 0 goto finano
/*---asrb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asrb_amtsfin, @sortiech=@asrb_amtsfin_c out
/*---asrb_cvs---*/	if @status != 0 goto finano
/*---asrb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asrb_amtfrap, @sortiech=@asrb_amtfrap_c out
/*---asrb_cvs---*/	if @status != 0 goto finano
/*---asrb_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@asrb_amtfrej, @sortiech=@asrb_amtfrej_c out
/*---asrb_cvs---*/	if @status != 0 goto finano
/*---asrb_cvs---*/	if @asrb_xdtcre != '19000101'
/*---asrb_cvs---*/	select @asrb_xdtcre_c=convert(char(10),@asrb_xdtcre,@stdt)
/*---asrb_cvs---*/	else select @asrb_xdtcre_c=null
/*---asrb_cvs---*/	if @asrb_xdtmaj != '19000101'
/*---asrb_cvs---*/	select @asrb_xdtmaj_c=convert(char(10),@asrb_xdtmaj,@stdt)
/*---asrb_cvs---*/	else select @asrb_xdtmaj_c=null
/*---asrdm_cvs---*/	if @asrdm_xdtcre != '19000101'
/*---asrdm_cvs---*/	select @asrdm_xdtcre_c=convert(char(10),@asrdm_xdtcre,@stdt)
/*---asrdm_cvs---*/	else select @asrdm_xdtcre_c=null
/*---asrdm_cvs---*/	if @asrdm_xdtmaj != '19000101'
/*---asrdm_cvs---*/	select @asrdm_xdtmaj_c=convert(char(10),@asrdm_xdtmaj,@stdt)
/*---asrdm_cvs---*/	else select @asrdm_xdtmaj_c=null
/*---asrd_cvs---*/	if @asrd_xdtcre != '19000101'
/*---asrd_cvs---*/	select @asrd_xdtcre_c=convert(char(10),@asrd_xdtcre,@stdt)
/*---asrd_cvs---*/	else select @asrd_xdtcre_c=null
/*---asrd_cvs---*/	if @asrd_xdtmaj != '19000101'
/*---asrd_cvs---*/	select @asrd_xdtmaj_c=convert(char(10),@asrd_xdtmaj,@stdt)
/*---asrd_cvs---*/	else select @asrd_xdtmaj_c=null
/*---asrt_cvs---*/	select @asrt_anupar_c = convert(varchar(15),@asrt_anupar)
/*---asrt_cvs---*/	select @asrt_aidpar_c = convert(varchar(15),@asrt_aidpar)
/*---asrt_cvs---*/	if @asrt_xdtcre != '19000101'
/*---asrt_cvs---*/	select @asrt_xdtcre_c=convert(char(10),@asrt_xdtcre,@stdt)
/*---asrt_cvs---*/	else select @asrt_xdtcre_c=null
/*---asrt_cvs---*/	if @asrt_xdtmaj != '19000101'
/*---asrt_cvs---*/	select @asrt_xdtmaj_c=convert(char(10),@asrt_xdtmaj,@stdt)
/*---asrt_cvs---*/	else select @asrt_xdtmaj_c=null
/*---astam_cvs---*/	if @astam_xdtcre != '19000101'
/*---astam_cvs---*/	select @astam_xdtcre_c=convert(char(10),@astam_xdtcre,@stdt)
/*---astam_cvs---*/	else select @astam_xdtcre_c=null
/*---astam_cvs---*/	if @astam_xdtmaj != '19000101'
/*---astam_cvs---*/	select @astam_xdtmaj_c=convert(char(10),@astam_xdtmaj,@stdt)
/*---astam_cvs---*/	else select @astam_xdtmaj_c=null
/*---asta_cvs---*/	if @asta_xdtcre != '19000101'
/*---asta_cvs---*/	select @asta_xdtcre_c=convert(char(10),@asta_xdtcre,@stdt)
/*---asta_cvs---*/	else select @asta_xdtcre_c=null
/*---asta_cvs---*/	if @asta_xdtmaj != '19000101'
/*---asta_cvs---*/	select @asta_xdtmaj_c=convert(char(10),@asta_xdtmaj,@stdt)
/*---asta_cvs---*/	else select @asta_xdtmaj_c=null
/*---asutm_cvs---*/	if @asutm_xdtcre != '19000101'
/*---asutm_cvs---*/	select @asutm_xdtcre_c=convert(char(10),@asutm_xdtcre,@stdt)
/*---asutm_cvs---*/	else select @asutm_xdtcre_c=null
/*---asutm_cvs---*/	if @asutm_xdtmaj != '19000101'
/*---asutm_cvs---*/	select @asutm_xdtmaj_c=convert(char(10),@asutm_xdtmaj,@stdt)
/*---asutm_cvs---*/	else select @asutm_xdtmaj_c=null
/*---asut_cvs---*/	if @asut_xdtcre != '19000101'
/*---asut_cvs---*/	select @asut_xdtcre_c=convert(char(10),@asut_xdtcre,@stdt)
/*---asut_cvs---*/	else select @asut_xdtcre_c=null
/*---asut_cvs---*/	if @asut_xdtmaj != '19000101'
/*---asut_cvs---*/	select @asut_xdtmaj_c=convert(char(10),@asut_xdtmaj,@stdt)
/*---asut_cvs---*/	else select @asut_xdtmaj_c=null
/*---atafm_cvs---*/	if @atafm_xdtcre != '19000101'
/*---atafm_cvs---*/	select @atafm_xdtcre_c=convert(char(10),@atafm_xdtcre,@stdt)
/*---atafm_cvs---*/	else select @atafm_xdtcre_c=null
/*---atafm_cvs---*/	if @atafm_xdtmaj != '19000101'
/*---atafm_cvs---*/	select @atafm_xdtmaj_c=convert(char(10),@atafm_xdtmaj,@stdt)
/*---atafm_cvs---*/	else select @atafm_xdtmaj_c=null
/*---ataf_cvs---*/	if @ataf_xdtcre != '19000101'
/*---ataf_cvs---*/	select @ataf_xdtcre_c=convert(char(10),@ataf_xdtcre,@stdt)
/*---ataf_cvs---*/	else select @ataf_xdtcre_c=null
/*---ataf_cvs---*/	if @ataf_xdtmaj != '19000101'
/*---ataf_cvs---*/	select @ataf_xdtmaj_c=convert(char(10),@ataf_xdtmaj,@stdt)
/*---ataf_cvs---*/	else select @ataf_xdtmaj_c=null
/*---atapm_cvs---*/	if @atapm_xdtcre != '19000101'
/*---atapm_cvs---*/	select @atapm_xdtcre_c=convert(char(10),@atapm_xdtcre,@stdt)
/*---atapm_cvs---*/	else select @atapm_xdtcre_c=null
/*---atapm_cvs---*/	if @atapm_xdtmaj != '19000101'
/*---atapm_cvs---*/	select @atapm_xdtmaj_c=convert(char(10),@atapm_xdtmaj,@stdt)
/*---atapm_cvs---*/	else select @atapm_xdtmaj_c=null
/*---atap_cvs---*/	if @atap_xdtcre != '19000101'
/*---atap_cvs---*/	select @atap_xdtcre_c=convert(char(10),@atap_xdtcre,@stdt)
/*---atap_cvs---*/	else select @atap_xdtcre_c=null
/*---atap_cvs---*/	if @atap_xdtmaj != '19000101'
/*---atap_cvs---*/	select @atap_xdtmaj_c=convert(char(10),@atap_xdtmaj,@stdt)
/*---atap_cvs---*/	else select @atap_xdtmaj_c=null
/*---atbdm_cvs---*/	if @atbdm_xdtcre != '19000101'
/*---atbdm_cvs---*/	select @atbdm_xdtcre_c=convert(char(10),@atbdm_xdtcre,@stdt)
/*---atbdm_cvs---*/	else select @atbdm_xdtcre_c=null
/*---atbdm_cvs---*/	if @atbdm_xdtmaj != '19000101'
/*---atbdm_cvs---*/	select @atbdm_xdtmaj_c=convert(char(10),@atbdm_xdtmaj,@stdt)
/*---atbdm_cvs---*/	else select @atbdm_xdtmaj_c=null
/*---atbd_cvs---*/	if @atbd_xdtcre != '19000101'
/*---atbd_cvs---*/	select @atbd_xdtcre_c=convert(char(10),@atbd_xdtcre,@stdt)
/*---atbd_cvs---*/	else select @atbd_xdtcre_c=null
/*---atbd_cvs---*/	if @atbd_xdtmaj != '19000101'
/*---atbd_cvs---*/	select @atbd_xdtmaj_c=convert(char(10),@atbd_xdtmaj,@stdt)
/*---atbd_cvs---*/	else select @atbd_xdtmaj_c=null
/*---atbi_cvs---*/	if @atbi_adteff != '19000101'
/*---atbi_cvs---*/	select @atbi_adteff_c=convert(char(10),@atbi_adteff,@stdt)
/*---atbi_cvs---*/	else select @atbi_adteff_c=null
/*---atbi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atbi_atxpbe, @sortiech=@atbi_atxpbe_c out
/*---atbi_cvs---*/	if @status != 0 goto finano
/*---atbi_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atbi_atxisg, @sortiech=@atbi_atxisg_c out
/*---atbi_cvs---*/	if @status != 0 goto finano
/*---atbi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atbi_amtpbe, @sortiech=@atbi_amtpbe_c out
/*---atbi_cvs---*/	if @status != 0 goto finano
/*---atbi_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atbi_amtcisg, @sortiech=@atbi_amtcisg_c out
/*---atbi_cvs---*/	if @status != 0 goto finano
/*---atbi_cvs---*/	if @atbi_xdtcre != '19000101'
/*---atbi_cvs---*/	select @atbi_xdtcre_c=convert(char(10),@atbi_xdtcre,@stdt)
/*---atbi_cvs---*/	else select @atbi_xdtcre_c=null
/*---atbi_cvs---*/	if @atbi_xdtmaj != '19000101'
/*---atbi_cvs---*/	select @atbi_xdtmaj_c=convert(char(10),@atbi_xdtmaj,@stdt)
/*---atbi_cvs---*/	else select @atbi_xdtmaj_c=null
/*---atcam_cvs---*/	if @atcam_xdtcre != '19000101'
/*---atcam_cvs---*/	select @atcam_xdtcre_c=convert(char(10),@atcam_xdtcre,@stdt)
/*---atcam_cvs---*/	else select @atcam_xdtcre_c=null
/*---atcam_cvs---*/	if @atcam_xdtmaj != '19000101'
/*---atcam_cvs---*/	select @atcam_xdtmaj_c=convert(char(10),@atcam_xdtmaj,@stdt)
/*---atcam_cvs---*/	else select @atcam_xdtmaj_c=null
/*---atca_cvs---*/	if @atca_xdtcre != '19000101'
/*---atca_cvs---*/	select @atca_xdtcre_c=convert(char(10),@atca_xdtcre,@stdt)
/*---atca_cvs---*/	else select @atca_xdtcre_c=null
/*---atca_cvs---*/	if @atca_xdtmaj != '19000101'
/*---atca_cvs---*/	select @atca_xdtmaj_c=convert(char(10),@atca_xdtmaj,@stdt)
/*---atca_cvs---*/	else select @atca_xdtmaj_c=null
/*---atcgm_cvs---*/	if @atcgm_xdtcre != '19000101'
/*---atcgm_cvs---*/	select @atcgm_xdtcre_c=convert(char(10),@atcgm_xdtcre,@stdt)
/*---atcgm_cvs---*/	else select @atcgm_xdtcre_c=null
/*---atcgm_cvs---*/	if @atcgm_xdtmaj != '19000101'
/*---atcgm_cvs---*/	select @atcgm_xdtmaj_c=convert(char(10),@atcgm_xdtmaj,@stdt)
/*---atcgm_cvs---*/	else select @atcgm_xdtmaj_c=null
/*---atcg_cvs---*/	if @atcg_xdtcre != '19000101'
/*---atcg_cvs---*/	select @atcg_xdtcre_c=convert(char(10),@atcg_xdtcre,@stdt)
/*---atcg_cvs---*/	else select @atcg_xdtcre_c=null
/*---atcg_cvs---*/	if @atcg_xdtmaj != '19000101'
/*---atcg_cvs---*/	select @atcg_xdtmaj_c=convert(char(10),@atcg_xdtmaj,@stdt)
/*---atcg_cvs---*/	else select @atcg_xdtmaj_c=null
/*---atcim_cvs---*/	if @atcim_xdtcre != '19000101'
/*---atcim_cvs---*/	select @atcim_xdtcre_c=convert(char(10),@atcim_xdtcre,@stdt)
/*---atcim_cvs---*/	else select @atcim_xdtcre_c=null
/*---atcim_cvs---*/	if @atcim_xdtmaj != '19000101'
/*---atcim_cvs---*/	select @atcim_xdtmaj_c=convert(char(10),@atcim_xdtmaj,@stdt)
/*---atcim_cvs---*/	else select @atcim_xdtmaj_c=null
/*---atci_cvs---*/	if @atci_xdtcre != '19000101'
/*---atci_cvs---*/	select @atci_xdtcre_c=convert(char(10),@atci_xdtcre,@stdt)
/*---atci_cvs---*/	else select @atci_xdtcre_c=null
/*---atci_cvs---*/	if @atci_xdtmaj != '19000101'
/*---atci_cvs---*/	select @atci_xdtmaj_c=convert(char(10),@atci_xdtmaj,@stdt)
/*---atci_cvs---*/	else select @atci_xdtmaj_c=null
/*---atcnm_cvs---*/	if @atcnm_xdtcre != '19000101'
/*---atcnm_cvs---*/	select @atcnm_xdtcre_c=convert(char(10),@atcnm_xdtcre,@stdt)
/*---atcnm_cvs---*/	else select @atcnm_xdtcre_c=null
/*---atcnm_cvs---*/	if @atcnm_xdtmaj != '19000101'
/*---atcnm_cvs---*/	select @atcnm_xdtmaj_c=convert(char(10),@atcnm_xdtmaj,@stdt)
/*---atcnm_cvs---*/	else select @atcnm_xdtmaj_c=null
/*---atcn_cvs---*/	if @atcn_xdtcre != '19000101'
/*---atcn_cvs---*/	select @atcn_xdtcre_c=convert(char(10),@atcn_xdtcre,@stdt)
/*---atcn_cvs---*/	else select @atcn_xdtcre_c=null
/*---atcn_cvs---*/	if @atcn_xdtmaj != '19000101'
/*---atcn_cvs---*/	select @atcn_xdtmaj_c=convert(char(10),@atcn_xdtmaj,@stdt)
/*---atcn_cvs---*/	else select @atcn_xdtmaj_c=null
/*---atcpm_cvs---*/	if @atcpm_xdtcre != '19000101'
/*---atcpm_cvs---*/	select @atcpm_xdtcre_c=convert(char(10),@atcpm_xdtcre,@stdt)
/*---atcpm_cvs---*/	else select @atcpm_xdtcre_c=null
/*---atcpm_cvs---*/	if @atcpm_xdtmaj != '19000101'
/*---atcpm_cvs---*/	select @atcpm_xdtmaj_c=convert(char(10),@atcpm_xdtmaj,@stdt)
/*---atcpm_cvs---*/	else select @atcpm_xdtmaj_c=null
/*---atcp_cvs---*/	if @atcp_xdtcre != '19000101'
/*---atcp_cvs---*/	select @atcp_xdtcre_c=convert(char(10),@atcp_xdtcre,@stdt)
/*---atcp_cvs---*/	else select @atcp_xdtcre_c=null
/*---atcp_cvs---*/	if @atcp_xdtmaj != '19000101'
/*---atcp_cvs---*/	select @atcp_xdtmaj_c=convert(char(10),@atcp_xdtmaj,@stdt)
/*---atcp_cvs---*/	else select @atcp_xdtmaj_c=null
/*---atcrm_cvs---*/	if @atcrm_xdtcre != '19000101'
/*---atcrm_cvs---*/	select @atcrm_xdtcre_c=convert(char(10),@atcrm_xdtcre,@stdt)
/*---atcrm_cvs---*/	else select @atcrm_xdtcre_c=null
/*---atcrm_cvs---*/	if @atcrm_xdtmaj != '19000101'
/*---atcrm_cvs---*/	select @atcrm_xdtmaj_c=convert(char(10),@atcrm_xdtmaj,@stdt)
/*---atcrm_cvs---*/	else select @atcrm_xdtmaj_c=null
/*---atcr_cvs---*/	if @atcr_xdtcre != '19000101'
/*---atcr_cvs---*/	select @atcr_xdtcre_c=convert(char(10),@atcr_xdtcre,@stdt)
/*---atcr_cvs---*/	else select @atcr_xdtcre_c=null
/*---atcr_cvs---*/	if @atcr_xdtmaj != '19000101'
/*---atcr_cvs---*/	select @atcr_xdtmaj_c=convert(char(10),@atcr_xdtmaj,@stdt)
/*---atcr_cvs---*/	else select @atcr_xdtmaj_c=null
/*---atcum_cvs---*/	select @atcum_aidtcu_c = convert(varchar(15),@atcum_aidtcu)
/*---atcum_cvs---*/	if @atcum_xdtcre != '19000101'
/*---atcum_cvs---*/	select @atcum_xdtcre_c=convert(char(10),@atcum_xdtcre,@stdt)
/*---atcum_cvs---*/	else select @atcum_xdtcre_c=null
/*---atcum_cvs---*/	if @atcum_xdtmaj != '19000101'
/*---atcum_cvs---*/	select @atcum_xdtmaj_c=convert(char(10),@atcum_xdtmaj,@stdt)
/*---atcum_cvs---*/	else select @atcum_xdtmaj_c=null
/*---atcu_cvs---*/	select @atcu_aidtcu_c = convert(varchar(15),@atcu_aidtcu)
/*---atcu_cvs---*/	if @atcu_xdtcre != '19000101'
/*---atcu_cvs---*/	select @atcu_xdtcre_c=convert(char(10),@atcu_xdtcre,@stdt)
/*---atcu_cvs---*/	else select @atcu_xdtcre_c=null
/*---atcu_cvs---*/	if @atcu_xdtmaj != '19000101'
/*---atcu_cvs---*/	select @atcu_xdtmaj_c=convert(char(10),@atcu_xdtmaj,@stdt)
/*---atcu_cvs---*/	else select @atcu_xdtmaj_c=null
/*---atepm_cvs---*/	if @atepm_xdtcre != '19000101'
/*---atepm_cvs---*/	select @atepm_xdtcre_c=convert(char(10),@atepm_xdtcre,@stdt)
/*---atepm_cvs---*/	else select @atepm_xdtcre_c=null
/*---atepm_cvs---*/	if @atepm_xdtmaj != '19000101'
/*---atepm_cvs---*/	select @atepm_xdtmaj_c=convert(char(10),@atepm_xdtmaj,@stdt)
/*---atepm_cvs---*/	else select @atepm_xdtmaj_c=null
/*---atep_cvs---*/	if @atep_xdtcre != '19000101'
/*---atep_cvs---*/	select @atep_xdtcre_c=convert(char(10),@atep_xdtcre,@stdt)
/*---atep_cvs---*/	else select @atep_xdtcre_c=null
/*---atep_cvs---*/	if @atep_xdtmaj != '19000101'
/*---atep_cvs---*/	select @atep_xdtmaj_c=convert(char(10),@atep_xdtmaj,@stdt)
/*---atep_cvs---*/	else select @atep_xdtmaj_c=null
/*---atev_cvs---*/	if @atev_xdtcre != '19000101'
/*---atev_cvs---*/	select @atev_xdtcre_c=convert(char(10),@atev_xdtcre,@stdt)
/*---atev_cvs---*/	else select @atev_xdtcre_c=null
/*---atev_cvs---*/	if @atev_xdtmaj != '19000101'
/*---atev_cvs---*/	select @atev_xdtmaj_c=convert(char(10),@atev_xdtmaj,@stdt)
/*---atev_cvs---*/	else select @atev_xdtmaj_c=null
/*---atfgm_cvs---*/	if @atfgm_xdtcre != '19000101'
/*---atfgm_cvs---*/	select @atfgm_xdtcre_c=convert(char(10),@atfgm_xdtcre,@stdt)
/*---atfgm_cvs---*/	else select @atfgm_xdtcre_c=null
/*---atfgm_cvs---*/	if @atfgm_xdtmaj != '19000101'
/*---atfgm_cvs---*/	select @atfgm_xdtmaj_c=convert(char(10),@atfgm_xdtmaj,@stdt)
/*---atfgm_cvs---*/	else select @atfgm_xdtmaj_c=null
/*---atfg_cvs---*/	if @atfg_xdtcre != '19000101'
/*---atfg_cvs---*/	select @atfg_xdtcre_c=convert(char(10),@atfg_xdtcre,@stdt)
/*---atfg_cvs---*/	else select @atfg_xdtcre_c=null
/*---atfg_cvs---*/	if @atfg_xdtmaj != '19000101'
/*---atfg_cvs---*/	select @atfg_xdtmaj_c=convert(char(10),@atfg_xdtmaj,@stdt)
/*---atfg_cvs---*/	else select @atfg_xdtmaj_c=null
/*---atfvm_cvs---*/	if @atfvm_xdtcre != '19000101'
/*---atfvm_cvs---*/	select @atfvm_xdtcre_c=convert(char(10),@atfvm_xdtcre,@stdt)
/*---atfvm_cvs---*/	else select @atfvm_xdtcre_c=null
/*---atfvm_cvs---*/	if @atfvm_xdtmaj != '19000101'
/*---atfvm_cvs---*/	select @atfvm_xdtmaj_c=convert(char(10),@atfvm_xdtmaj,@stdt)
/*---atfvm_cvs---*/	else select @atfvm_xdtmaj_c=null
/*---atfv_cvs---*/	if @atfv_xdtcre != '19000101'
/*---atfv_cvs---*/	select @atfv_xdtcre_c=convert(char(10),@atfv_xdtcre,@stdt)
/*---atfv_cvs---*/	else select @atfv_xdtcre_c=null
/*---atfv_cvs---*/	if @atfv_xdtmaj != '19000101'
/*---atfv_cvs---*/	select @atfv_xdtmaj_c=convert(char(10),@atfv_xdtmaj,@stdt)
/*---atfv_cvs---*/	else select @atfv_xdtmaj_c=null
/*---atgpm_cvs---*/	if @atgpm_xdtcre != '19000101'
/*---atgpm_cvs---*/	select @atgpm_xdtcre_c=convert(char(10),@atgpm_xdtcre,@stdt)
/*---atgpm_cvs---*/	else select @atgpm_xdtcre_c=null
/*---atgpm_cvs---*/	if @atgpm_xdtmaj != '19000101'
/*---atgpm_cvs---*/	select @atgpm_xdtmaj_c=convert(char(10),@atgpm_xdtmaj,@stdt)
/*---atgpm_cvs---*/	else select @atgpm_xdtmaj_c=null
/*---atgp_cvs---*/	if @atgp_xdtcre != '19000101'
/*---atgp_cvs---*/	select @atgp_xdtcre_c=convert(char(10),@atgp_xdtcre,@stdt)
/*---atgp_cvs---*/	else select @atgp_xdtcre_c=null
/*---atgp_cvs---*/	if @atgp_xdtmaj != '19000101'
/*---atgp_cvs---*/	select @atgp_xdtmaj_c=convert(char(10),@atgp_xdtmaj,@stdt)
/*---atgp_cvs---*/	else select @atgp_xdtmaj_c=null
/*---atpam_cvs---*/	if @atpam_xdtcre != '19000101'
/*---atpam_cvs---*/	select @atpam_xdtcre_c=convert(char(10),@atpam_xdtcre,@stdt)
/*---atpam_cvs---*/	else select @atpam_xdtcre_c=null
/*---atpam_cvs---*/	if @atpam_xdtmaj != '19000101'
/*---atpam_cvs---*/	select @atpam_xdtmaj_c=convert(char(10),@atpam_xdtmaj,@stdt)
/*---atpam_cvs---*/	else select @atpam_xdtmaj_c=null
/*---atpa_cvs---*/	if @atpa_xdtcre != '19000101'
/*---atpa_cvs---*/	select @atpa_xdtcre_c=convert(char(10),@atpa_xdtcre,@stdt)
/*---atpa_cvs---*/	else select @atpa_xdtcre_c=null
/*---atpa_cvs---*/	if @atpa_xdtmaj != '19000101'
/*---atpa_cvs---*/	select @atpa_xdtmaj_c=convert(char(10),@atpa_xdtmaj,@stdt)
/*---atpa_cvs---*/	else select @atpa_xdtmaj_c=null
/*---atpcm_cvs---*/	if @atpcm_xdtcre != '19000101'
/*---atpcm_cvs---*/	select @atpcm_xdtcre_c=convert(char(10),@atpcm_xdtcre,@stdt)
/*---atpcm_cvs---*/	else select @atpcm_xdtcre_c=null
/*---atpcm_cvs---*/	if @atpcm_xdtmaj != '19000101'
/*---atpcm_cvs---*/	select @atpcm_xdtmaj_c=convert(char(10),@atpcm_xdtmaj,@stdt)
/*---atpcm_cvs---*/	else select @atpcm_xdtmaj_c=null
/*---atpc_cvs---*/	if @atpc_xdtcre != '19000101'
/*---atpc_cvs---*/	select @atpc_xdtcre_c=convert(char(10),@atpc_xdtcre,@stdt)
/*---atpc_cvs---*/	else select @atpc_xdtcre_c=null
/*---atpc_cvs---*/	if @atpc_xdtmaj != '19000101'
/*---atpc_cvs---*/	select @atpc_xdtmaj_c=convert(char(10),@atpc_xdtmaj,@stdt)
/*---atpc_cvs---*/	else select @atpc_xdtmaj_c=null
/*---atpfm_cvs---*/	if @atpfm_xdtcre != '19000101'
/*---atpfm_cvs---*/	select @atpfm_xdtcre_c=convert(char(10),@atpfm_xdtcre,@stdt)
/*---atpfm_cvs---*/	else select @atpfm_xdtcre_c=null
/*---atpfm_cvs---*/	if @atpfm_xdtmaj != '19000101'
/*---atpfm_cvs---*/	select @atpfm_xdtmaj_c=convert(char(10),@atpfm_xdtmaj,@stdt)
/*---atpfm_cvs---*/	else select @atpfm_xdtmaj_c=null
/*---atpf_cvs---*/	if @atpf_xdtcre != '19000101'
/*---atpf_cvs---*/	select @atpf_xdtcre_c=convert(char(10),@atpf_xdtcre,@stdt)
/*---atpf_cvs---*/	else select @atpf_xdtcre_c=null
/*---atpf_cvs---*/	if @atpf_xdtmaj != '19000101'
/*---atpf_cvs---*/	select @atpf_xdtmaj_c=convert(char(10),@atpf_xdtmaj,@stdt)
/*---atpf_cvs---*/	else select @atpf_xdtmaj_c=null
/*---atpom_cvs---*/	if @atpom_xdtcre != '19000101'
/*---atpom_cvs---*/	select @atpom_xdtcre_c=convert(char(10),@atpom_xdtcre,@stdt)
/*---atpom_cvs---*/	else select @atpom_xdtcre_c=null
/*---atpom_cvs---*/	if @atpom_xdtmaj != '19000101'
/*---atpom_cvs---*/	select @atpom_xdtmaj_c=convert(char(10),@atpom_xdtmaj,@stdt)
/*---atpom_cvs---*/	else select @atpom_xdtmaj_c=null
/*---atpo_cvs---*/	if @atpo_xdtcre != '19000101'
/*---atpo_cvs---*/	select @atpo_xdtcre_c=convert(char(10),@atpo_xdtcre,@stdt)
/*---atpo_cvs---*/	else select @atpo_xdtcre_c=null
/*---atpo_cvs---*/	if @atpo_xdtmaj != '19000101'
/*---atpo_cvs---*/	select @atpo_xdtmaj_c=convert(char(10),@atpo_xdtmaj,@stdt)
/*---atpo_cvs---*/	else select @atpo_xdtmaj_c=null
/*---atprm_cvs---*/	if @atprm_xdtcre != '19000101'
/*---atprm_cvs---*/	select @atprm_xdtcre_c=convert(char(10),@atprm_xdtcre,@stdt)
/*---atprm_cvs---*/	else select @atprm_xdtcre_c=null
/*---atprm_cvs---*/	if @atprm_xdtmaj != '19000101'
/*---atprm_cvs---*/	select @atprm_xdtmaj_c=convert(char(10),@atprm_xdtmaj,@stdt)
/*---atprm_cvs---*/	else select @atprm_xdtmaj_c=null
/*---atpr_cvs---*/	if @atpr_xdtcre != '19000101'
/*---atpr_cvs---*/	select @atpr_xdtcre_c=convert(char(10),@atpr_xdtcre,@stdt)
/*---atpr_cvs---*/	else select @atpr_xdtcre_c=null
/*---atpr_cvs---*/	if @atpr_xdtmaj != '19000101'
/*---atpr_cvs---*/	select @atpr_xdtmaj_c=convert(char(10),@atpr_xdtmaj,@stdt)
/*---atpr_cvs---*/	else select @atpr_xdtmaj_c=null
/*---atqpm_cvs---*/	if @atqpm_xdtcre != '19000101'
/*---atqpm_cvs---*/	select @atqpm_xdtcre_c=convert(char(10),@atqpm_xdtcre,@stdt)
/*---atqpm_cvs---*/	else select @atqpm_xdtcre_c=null
/*---atqpm_cvs---*/	if @atqpm_xdtmaj != '19000101'
/*---atqpm_cvs---*/	select @atqpm_xdtmaj_c=convert(char(10),@atqpm_xdtmaj,@stdt)
/*---atqpm_cvs---*/	else select @atqpm_xdtmaj_c=null
/*---atqp_cvs---*/	if @atqp_xdtcre != '19000101'
/*---atqp_cvs---*/	select @atqp_xdtcre_c=convert(char(10),@atqp_xdtcre,@stdt)
/*---atqp_cvs---*/	else select @atqp_xdtcre_c=null
/*---atqp_cvs---*/	if @atqp_xdtmaj != '19000101'
/*---atqp_cvs---*/	select @atqp_xdtmaj_c=convert(char(10),@atqp_xdtmaj,@stdt)
/*---atqp_cvs---*/	else select @atqp_xdtmaj_c=null
/*---atrcm_cvs---*/	if @atrcm_xdtcre != '19000101'
/*---atrcm_cvs---*/	select @atrcm_xdtcre_c=convert(char(10),@atrcm_xdtcre,@stdt)
/*---atrcm_cvs---*/	else select @atrcm_xdtcre_c=null
/*---atrcm_cvs---*/	if @atrcm_xdtmaj != '19000101'
/*---atrcm_cvs---*/	select @atrcm_xdtmaj_c=convert(char(10),@atrcm_xdtmaj,@stdt)
/*---atrcm_cvs---*/	else select @atrcm_xdtmaj_c=null
/*---atrc_cvs---*/	if @atrc_xdtcre != '19000101'
/*---atrc_cvs---*/	select @atrc_xdtcre_c=convert(char(10),@atrc_xdtcre,@stdt)
/*---atrc_cvs---*/	else select @atrc_xdtcre_c=null
/*---atrc_cvs---*/	if @atrc_xdtmaj != '19000101'
/*---atrc_cvs---*/	select @atrc_xdtmaj_c=convert(char(10),@atrc_xdtmaj,@stdt)
/*---atrc_cvs---*/	else select @atrc_xdtmaj_c=null
/*---atrem_cvs---*/	if @atrem_xdtcre != '19000101'
/*---atrem_cvs---*/	select @atrem_xdtcre_c=convert(char(10),@atrem_xdtcre,@stdt)
/*---atrem_cvs---*/	else select @atrem_xdtcre_c=null
/*---atrem_cvs---*/	if @atrem_xdtmaj != '19000101'
/*---atrem_cvs---*/	select @atrem_xdtmaj_c=convert(char(10),@atrem_xdtmaj,@stdt)
/*---atrem_cvs---*/	else select @atrem_xdtmaj_c=null
/*---atre_cvs---*/	if @atre_xdtcre != '19000101'
/*---atre_cvs---*/	select @atre_xdtcre_c=convert(char(10),@atre_xdtcre,@stdt)
/*---atre_cvs---*/	else select @atre_xdtcre_c=null
/*---atre_cvs---*/	if @atre_xdtmaj != '19000101'
/*---atre_cvs---*/	select @atre_xdtmaj_c=convert(char(10),@atre_xdtmaj,@stdt)
/*---atre_cvs---*/	else select @atre_xdtmaj_c=null
/*---atrgm_cvs---*/	if @atrgm_xdtcre != '19000101'
/*---atrgm_cvs---*/	select @atrgm_xdtcre_c=convert(char(10),@atrgm_xdtcre,@stdt)
/*---atrgm_cvs---*/	else select @atrgm_xdtcre_c=null
/*---atrgm_cvs---*/	if @atrgm_xdtmaj != '19000101'
/*---atrgm_cvs---*/	select @atrgm_xdtmaj_c=convert(char(10),@atrgm_xdtmaj,@stdt)
/*---atrgm_cvs---*/	else select @atrgm_xdtmaj_c=null
/*---atrg_cvs---*/	if @atrg_xdtcre != '19000101'
/*---atrg_cvs---*/	select @atrg_xdtcre_c=convert(char(10),@atrg_xdtcre,@stdt)
/*---atrg_cvs---*/	else select @atrg_xdtcre_c=null
/*---atrg_cvs---*/	if @atrg_xdtmaj != '19000101'
/*---atrg_cvs---*/	select @atrg_xdtmaj_c=convert(char(10),@atrg_xdtmaj,@stdt)
/*---atrg_cvs---*/	else select @atrg_xdtmaj_c=null
/*---atri_cvs---*/	if @atri_adtclo != '19000101'
/*---atri_cvs---*/	select @atri_adtclo_c=convert(char(10),@atri_adtclo,@stdt)
/*---atri_cvs---*/	else select @atri_adtclo_c=null
/*---atri_cvs---*/	select @atri_ridval_c = convert(varchar(15),@atri_ridval)
/*---atri_cvs---*/	select @atri_anultri_c = convert(varchar(15),@atri_anultri)
/*---atri_cvs---*/	if @atri_adtng != '19000101'
/*---atri_cvs---*/	select @atri_adtng_c=convert(char(10),@atri_adtng,@stdt)
/*---atri_cvs---*/	else select @atri_adtng_c=null
/*---atri_cvs---*/	select @atri_acecma = acecma 
/*---atri_cvs---*/	from ADMIN..acmam
/*---atri_cvs---*/	where aidcmam = @xidclg + @atri_aidcma
/*---atri_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@atri_aqtc, @nbdec=9, @sortiedc=@atri_aqtc_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_acc, @sortiech=@atri_acc_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_asu, @sortiech=@atri_asu_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adfin, @sortiech=@atri_adfin_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_asucr, @sortiech=@atri_asucr_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_ade, @sortiech=@atri_ade_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adfi, @sortiech=@atri_adfi_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adecr, @sortiech=@atri_adecr_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_acach, @sortiech=@atri_acach_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_acven, @sortiech=@atri_acven_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_acper, @sortiech=@atri_acper_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtied, @sortiech=@atri_amtied_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_asuce, @sortiech=@atri_asuce_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_asucecr, @sortiech=@atri_asucecr_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adece, @sortiech=@atri_adece_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adececr, @sortiech=@atri_adececr_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtswip, @sortiech=@atri_amtswip_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtswir, @sortiech=@atri_amtswir_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtswas, @sortiech=@atri_amtswas_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtswre, @sortiech=@atri_amtswre_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtswrd, @sortiech=@atri_amtswrd_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtswcp, @sortiech=@atri_amtswcp_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_accn1, @sortiech=@atri_accn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_asun1, @sortiech=@atri_asun1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adfinn1, @sortiech=@atri_adfinn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_asucrn1, @sortiech=@atri_asucrn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_aden1, @sortiech=@atri_aden1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adfin1, @sortiech=@atri_adfin1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_adecrn1, @sortiech=@atri_adecrn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtidn1, @sortiech=@atri_amtidn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtipn1, @sortiech=@atri_amtipn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtirn1, @sortiech=@atri_amtirn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtasn1, @sortiech=@atri_amtasn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtcpn1, @sortiech=@atri_amtcpn1_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_amtres, @sortiech=@atri_amtres_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_aprxact, @sortiech=@atri_aprxact_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_atxtrc, @sortiech=@atri_atxtrc_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_atxtri, @sortiech=@atri_atxtri_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_btxvarv, @sortiech=@atri_btxvarv_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_btxsw, @sortiech=@atri_btxsw_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_atxsem, @sortiech=@atri_atxsem_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_atxsei, @sortiech=@atri_atxsei_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_atxecar, @sortiech=@atri_atxecar_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@atri_btxvar, @sortiech=@atri_btxvar_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	if @atri_adtfic != '19000101'
/*---atri_cvs---*/	select @atri_adtfic_c=convert(char(10),@atri_adtfic,@stdt)
/*---atri_cvs---*/	else select @atri_adtfic_c=null
/*---atri_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@atri_aprxr, @sortiech=@atri_aprxr_c out
/*---atri_cvs---*/	if @status != 0 goto finano
/*---atri_cvs---*/	if @atri_xdtcre != '19000101'
/*---atri_cvs---*/	select @atri_xdtcre_c=convert(char(10),@atri_xdtcre,@stdt)
/*---atri_cvs---*/	else select @atri_xdtcre_c=null
/*---atri_cvs---*/	if @atri_xdtmaj != '19000101'
/*---atri_cvs---*/	select @atri_xdtmaj_c=convert(char(10),@atri_xdtmaj,@stdt)
/*---atri_cvs---*/	else select @atri_xdtmaj_c=null
/*---atrpm_cvs---*/	if @atrpm_xdtcre != '19000101'
/*---atrpm_cvs---*/	select @atrpm_xdtcre_c=convert(char(10),@atrpm_xdtcre,@stdt)
/*---atrpm_cvs---*/	else select @atrpm_xdtcre_c=null
/*---atrpm_cvs---*/	if @atrpm_xdtmaj != '19000101'
/*---atrpm_cvs---*/	select @atrpm_xdtmaj_c=convert(char(10),@atrpm_xdtmaj,@stdt)
/*---atrpm_cvs---*/	else select @atrpm_xdtmaj_c=null
/*---atrp_cvs---*/	if @atrp_xdtcre != '19000101'
/*---atrp_cvs---*/	select @atrp_xdtcre_c=convert(char(10),@atrp_xdtcre,@stdt)
/*---atrp_cvs---*/	else select @atrp_xdtcre_c=null
/*---atrp_cvs---*/	if @atrp_xdtmaj != '19000101'
/*---atrp_cvs---*/	select @atrp_xdtmaj_c=convert(char(10),@atrp_xdtmaj,@stdt)
/*---atrp_cvs---*/	else select @atrp_xdtmaj_c=null
/*---atrsm_cvs---*/	if @atrsm_xdtcre != '19000101'
/*---atrsm_cvs---*/	select @atrsm_xdtcre_c=convert(char(10),@atrsm_xdtcre,@stdt)
/*---atrsm_cvs---*/	else select @atrsm_xdtcre_c=null
/*---atrsm_cvs---*/	if @atrsm_xdtmaj != '19000101'
/*---atrsm_cvs---*/	select @atrsm_xdtmaj_c=convert(char(10),@atrsm_xdtmaj,@stdt)
/*---atrsm_cvs---*/	else select @atrsm_xdtmaj_c=null
/*---atrs_cvs---*/	select @atrs_azlgch_c = convert(varchar(15),@atrs_azlgch)
/*---atrs_cvs---*/	if @atrs_xdtcre != '19000101'
/*---atrs_cvs---*/	select @atrs_xdtcre_c=convert(char(10),@atrs_xdtcre,@stdt)
/*---atrs_cvs---*/	else select @atrs_xdtcre_c=null
/*---atrs_cvs---*/	if @atrs_xdtmaj != '19000101'
/*---atrs_cvs---*/	select @atrs_xdtmaj_c=convert(char(10),@atrs_xdtmaj,@stdt)
/*---atrs_cvs---*/	else select @atrs_xdtmaj_c=null
/*---atrtm_cvs---*/	if @atrtm_xdtcre != '19000101'
/*---atrtm_cvs---*/	select @atrtm_xdtcre_c=convert(char(10),@atrtm_xdtcre,@stdt)
/*---atrtm_cvs---*/	else select @atrtm_xdtcre_c=null
/*---atrtm_cvs---*/	if @atrtm_xdtmaj != '19000101'
/*---atrtm_cvs---*/	select @atrtm_xdtmaj_c=convert(char(10),@atrtm_xdtmaj,@stdt)
/*---atrtm_cvs---*/	else select @atrtm_xdtmaj_c=null
/*---atrt_cvs---*/	select @atrt_ace01ct = xce01
/*---atrt_cvs---*/	from UTILS..x01m
/*---atrt_cvs---*/	where xid01m = @xidclg + @atrt_aid01ct
/*---atrt_cvs---*/	if @atrt_xdtcre != '19000101'
/*---atrt_cvs---*/	select @atrt_xdtcre_c=convert(char(10),@atrt_xdtcre,@stdt)
/*---atrt_cvs---*/	else select @atrt_xdtcre_c=null
/*---atrt_cvs---*/	if @atrt_xdtmaj != '19000101'
/*---atrt_cvs---*/	select @atrt_xdtmaj_c=convert(char(10),@atrt_xdtmaj,@stdt)
/*---atrt_cvs---*/	else select @atrt_xdtmaj_c=null
/*---atsrm_cvs---*/	if @atsrm_xdtcre != '19000101'
/*---atsrm_cvs---*/	select @atsrm_xdtcre_c=convert(char(10),@atsrm_xdtcre,@stdt)
/*---atsrm_cvs---*/	else select @atsrm_xdtcre_c=null
/*---atsrm_cvs---*/	if @atsrm_xdtmaj != '19000101'
/*---atsrm_cvs---*/	select @atsrm_xdtmaj_c=convert(char(10),@atsrm_xdtmaj,@stdt)
/*---atsrm_cvs---*/	else select @atsrm_xdtmaj_c=null
/*---atsr_cvs---*/	if @atsr_xdtcre != '19000101'
/*---atsr_cvs---*/	select @atsr_xdtcre_c=convert(char(10),@atsr_xdtcre,@stdt)
/*---atsr_cvs---*/	else select @atsr_xdtcre_c=null
/*---atsr_cvs---*/	if @atsr_xdtmaj != '19000101'
/*---atsr_cvs---*/	select @atsr_xdtmaj_c=convert(char(10),@atsr_xdtmaj,@stdt)
/*---atsr_cvs---*/	else select @atsr_xdtmaj_c=null
/*---atstm_cvs---*/	if @atstm_xdtcre != '19000101'
/*---atstm_cvs---*/	select @atstm_xdtcre_c=convert(char(10),@atstm_xdtcre,@stdt)
/*---atstm_cvs---*/	else select @atstm_xdtcre_c=null
/*---atstm_cvs---*/	if @atstm_xdtmaj != '19000101'
/*---atstm_cvs---*/	select @atstm_xdtmaj_c=convert(char(10),@atstm_xdtmaj,@stdt)
/*---atstm_cvs---*/	else select @atstm_xdtmaj_c=null
/*---atst_cvs---*/	if @atst_xdtcre != '19000101'
/*---atst_cvs---*/	select @atst_xdtcre_c=convert(char(10),@atst_xdtcre,@stdt)
/*---atst_cvs---*/	else select @atst_xdtcre_c=null
/*---atst_cvs---*/	if @atst_xdtmaj != '19000101'
/*---atst_cvs---*/	select @atst_xdtmaj_c=convert(char(10),@atst_xdtmaj,@stdt)
/*---atst_cvs---*/	else select @atst_xdtmaj_c=null
/*---atta_cvs---*/	if @atta_xdtcre != '19000101'
/*---atta_cvs---*/	select @atta_xdtcre_c=convert(char(10),@atta_xdtcre,@stdt)
/*---atta_cvs---*/	else select @atta_xdtcre_c=null
/*---atta_cvs---*/	if @atta_xdtmaj != '19000101'
/*---atta_cvs---*/	select @atta_xdtmaj_c=convert(char(10),@atta_xdtmaj,@stdt)
/*---atta_cvs---*/	else select @atta_xdtmaj_c=null
/*---attxm_cvs---*/	if @attxm_xdtcre != '19000101'
/*---attxm_cvs---*/	select @attxm_xdtcre_c=convert(char(10),@attxm_xdtcre,@stdt)
/*---attxm_cvs---*/	else select @attxm_xdtcre_c=null
/*---attxm_cvs---*/	if @attxm_xdtmaj != '19000101'
/*---attxm_cvs---*/	select @attxm_xdtmaj_c=convert(char(10),@attxm_xdtmaj,@stdt)
/*---attxm_cvs---*/	else select @attxm_xdtmaj_c=null
/*---attx_cvs---*/	if @attx_xdtcre != '19000101'
/*---attx_cvs---*/	select @attx_xdtcre_c=convert(char(10),@attx_xdtcre,@stdt)
/*---attx_cvs---*/	else select @attx_xdtcre_c=null
/*---attx_cvs---*/	if @attx_xdtmaj != '19000101'
/*---attx_cvs---*/	select @attx_xdtmaj_c=convert(char(10),@attx_xdtmaj,@stdt)
/*---attx_cvs---*/	else select @attx_xdtmaj_c=null
/*---atwf_cvs---*/	select @atwf_aidtwf_c = convert(varchar(15),@atwf_aidtwf)
/*---atwf_cvs---*/	if @atwf_xdtcre != '19000101'
/*---atwf_cvs---*/	select @atwf_xdtcre_c=convert(char(10),@atwf_xdtcre,@stdt)
/*---atwf_cvs---*/	else select @atwf_xdtcre_c=null
/*---atwf_cvs---*/	if @atwf_xdtmaj != '19000101'
/*---atwf_cvs---*/	select @atwf_xdtmaj_c=convert(char(10),@atwf_xdtmaj,@stdt)
/*---atwf_cvs---*/	else select @atwf_xdtmaj_c=null
/*---atyp_cvs---*/	if @atyp_xdtcre != '19000101'
/*---atyp_cvs---*/	select @atyp_xdtcre_c=convert(char(10),@atyp_xdtcre,@stdt)
/*---atyp_cvs---*/	else select @atyp_xdtcre_c=null
/*---atyp_cvs---*/	if @atyp_xdtmaj != '19000101'
/*---atyp_cvs---*/	select @atyp_xdtmaj_c=convert(char(10),@atyp_xdtmaj,@stdt)
/*---atyp_cvs---*/	else select @atyp_xdtmaj_c=null
/*---aunc_cvs---*/	if @aunc_adtclo != '19000101'
/*---aunc_cvs---*/	select @aunc_adtclo_c=convert(char(10),@aunc_adtclo,@stdt)
/*---aunc_cvs---*/	else select @aunc_adtclo_c=null
/*---aunc_cvs---*/	select @aunc_ridval_c = convert(varchar(15),@aunc_ridval)
/*---aunc_cvs---*/	if @aunc_rdtorov != '19000101'
/*---aunc_cvs---*/	select @aunc_rdtorov_c=convert(char(10),@aunc_rdtorov,@stdt)
/*---aunc_cvs---*/	else select @aunc_rdtorov_c=null
/*---aunc_cvs---*/	select @aunc_aceoco = aceoco 
/*---aunc_cvs---*/	from ADMIN..aocom
/*---aunc_cvs---*/	where aidocom = @xidclg + @aunc_aidoco
/*---aunc_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@aunc_rmtcouv, @sortiech=@aunc_rmtcouv_c out
/*---aunc_cvs---*/	if @status != 0 goto finano
/*---aunc_cvs---*/	select @aunc_ridtcu_c = convert(varchar(15),@aunc_ridtcu)
/*---aunc_cvs---*/	select @aunc_ridmexv_c = convert(varchar(15),@aunc_ridmexv)
/*---aunc_cvs---*/	if @aunc_xdtcre != '19000101'
/*---aunc_cvs---*/	select @aunc_xdtcre_c=convert(char(10),@aunc_xdtcre,@stdt)
/*---aunc_cvs---*/	else select @aunc_xdtcre_c=null
/*---aunc_cvs---*/	if @aunc_xdtmaj != '19000101'
/*---aunc_cvs---*/	select @aunc_xdtmaj_c=convert(char(10),@aunc_xdtmaj,@stdt)
/*---aunc_cvs---*/	else select @aunc_xdtmaj_c=null
/*---aupl_cvs---*/	if @aupl_adtclo != '19000101'
/*---aupl_cvs---*/	select @aupl_adtclo_c=convert(char(10),@aupl_adtclo,@stdt)
/*---aupl_cvs---*/	else select @aupl_adtclo_c=null
/*---aupl_cvs---*/	select @aupl_ridval_c = convert(varchar(15),@aupl_ridval)
/*---aupl_cvs---*/	if @aupl_xdtcre != '19000101'
/*---aupl_cvs---*/	select @aupl_xdtcre_c=convert(char(10),@aupl_xdtcre,@stdt)
/*---aupl_cvs---*/	else select @aupl_xdtcre_c=null
/*---aupl_cvs---*/	if @aupl_xdtmaj != '19000101'
/*---aupl_cvs---*/	select @aupl_xdtmaj_c=convert(char(10),@aupl_xdtmaj,@stdt)
/*---aupl_cvs---*/	else select @aupl_xdtmaj_c=null
/*---ava1m_cvs---*/	if @ava1m_xdtcre != '19000101'
/*---ava1m_cvs---*/	select @ava1m_xdtcre_c=convert(char(10),@ava1m_xdtcre,@stdt)
/*---ava1m_cvs---*/	else select @ava1m_xdtcre_c=null
/*---ava1m_cvs---*/	if @ava1m_xdtmaj != '19000101'
/*---ava1m_cvs---*/	select @ava1m_xdtmaj_c=convert(char(10),@ava1m_xdtmaj,@stdt)
/*---ava1m_cvs---*/	else select @ava1m_xdtmaj_c=null
/*---ava1_cvs---*/	if @ava1_xdtcre != '19000101'
/*---ava1_cvs---*/	select @ava1_xdtcre_c=convert(char(10),@ava1_xdtcre,@stdt)
/*---ava1_cvs---*/	else select @ava1_xdtcre_c=null
/*---ava1_cvs---*/	if @ava1_xdtmaj != '19000101'
/*---ava1_cvs---*/	select @ava1_xdtmaj_c=convert(char(10),@ava1_xdtmaj,@stdt)
/*---ava1_cvs---*/	else select @ava1_xdtmaj_c=null
/*---ava2m_cvs---*/	if @ava2m_xdtcre != '19000101'
/*---ava2m_cvs---*/	select @ava2m_xdtcre_c=convert(char(10),@ava2m_xdtcre,@stdt)
/*---ava2m_cvs---*/	else select @ava2m_xdtcre_c=null
/*---ava2m_cvs---*/	if @ava2m_xdtmaj != '19000101'
/*---ava2m_cvs---*/	select @ava2m_xdtmaj_c=convert(char(10),@ava2m_xdtmaj,@stdt)
/*---ava2m_cvs---*/	else select @ava2m_xdtmaj_c=null
/*---ava2_cvs---*/	if @ava2_xdtcre != '19000101'
/*---ava2_cvs---*/	select @ava2_xdtcre_c=convert(char(10),@ava2_xdtcre,@stdt)
/*---ava2_cvs---*/	else select @ava2_xdtcre_c=null
/*---ava2_cvs---*/	if @ava2_xdtmaj != '19000101'
/*---ava2_cvs---*/	select @ava2_xdtmaj_c=convert(char(10),@ava2_xdtmaj,@stdt)
/*---ava2_cvs---*/	else select @ava2_xdtmaj_c=null
/*---ava3m_cvs---*/	if @ava3m_xdtcre != '19000101'
/*---ava3m_cvs---*/	select @ava3m_xdtcre_c=convert(char(10),@ava3m_xdtcre,@stdt)
/*---ava3m_cvs---*/	else select @ava3m_xdtcre_c=null
/*---ava3m_cvs---*/	if @ava3m_xdtmaj != '19000101'
/*---ava3m_cvs---*/	select @ava3m_xdtmaj_c=convert(char(10),@ava3m_xdtmaj,@stdt)
/*---ava3m_cvs---*/	else select @ava3m_xdtmaj_c=null
/*---ava3_cvs---*/	if @ava3_xdtcre != '19000101'
/*---ava3_cvs---*/	select @ava3_xdtcre_c=convert(char(10),@ava3_xdtcre,@stdt)
/*---ava3_cvs---*/	else select @ava3_xdtcre_c=null
/*---ava3_cvs---*/	if @ava3_xdtmaj != '19000101'
/*---ava3_cvs---*/	select @ava3_xdtmaj_c=convert(char(10),@ava3_xdtmaj,@stdt)
/*---ava3_cvs---*/	else select @ava3_xdtmaj_c=null
/*---avar_cvs---*/	select @avar_ridpay_c = convert(varchar(15),@avar_ridpay)
/*---avar_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avar_btxpct, @sortiech=@avar_btxpct_c out
/*---avar_cvs---*/	if @status != 0 goto finano
/*---avar_cvs---*/	select @avar_anbjrs_c = convert(varchar(15),@avar_anbjrs)
/*---avar_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avar_btxpmv, @sortiech=@avar_btxpmv_c out
/*---avar_cvs---*/	if @status != 0 goto finano
/*---avar_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avar_bmaxvb, @sortiech=@avar_bmaxvb_c out
/*---avar_cvs---*/	if @status != 0 goto finano
/*---avar_cvs---*/	if @avar_xdtcre != '19000101'
/*---avar_cvs---*/	select @avar_xdtcre_c=convert(char(10),@avar_xdtcre,@stdt)
/*---avar_cvs---*/	else select @avar_xdtcre_c=null
/*---avar_cvs---*/	if @avar_xdtmaj != '19000101'
/*---avar_cvs---*/	select @avar_xdtmaj_c=convert(char(10),@avar_xdtmaj,@stdt)
/*---avar_cvs---*/	else select @avar_xdtmaj_c=null
/*---avnvm_cvs---*/	if @avnvm_xdtcre != '19000101'
/*---avnvm_cvs---*/	select @avnvm_xdtcre_c=convert(char(10),@avnvm_xdtcre,@stdt)
/*---avnvm_cvs---*/	else select @avnvm_xdtcre_c=null
/*---avnvm_cvs---*/	if @avnvm_xdtmaj != '19000101'
/*---avnvm_cvs---*/	select @avnvm_xdtmaj_c=convert(char(10),@avnvm_xdtmaj,@stdt)
/*---avnvm_cvs---*/	else select @avnvm_xdtmaj_c=null
/*---avnv_cvs---*/	if @avnv_xdtcre != '19000101'
/*---avnv_cvs---*/	select @avnv_xdtcre_c=convert(char(10),@avnv_xdtcre,@stdt)
/*---avnv_cvs---*/	else select @avnv_xdtcre_c=null
/*---avnv_cvs---*/	if @avnv_xdtmaj != '19000101'
/*---avnv_cvs---*/	select @avnv_xdtmaj_c=convert(char(10),@avnv_xdtmaj,@stdt)
/*---avnv_cvs---*/	else select @avnv_xdtmaj_c=null
/*---avot_cvs---*/	if @avot_adteff != '19000101'
/*---avot_cvs---*/	select @avot_adteff_c=convert(char(10),@avot_adteff,@stdt)
/*---avot_cvs---*/	else select @avot_adteff_c=null
/*---avot_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avot_aqtc, @nbdec=9, @sortiedc=@avot_aqtc_c out
/*---avot_cvs---*/	if @status != 0 goto finano
/*---avot_cvs---*/	exec @status = UTILS..xnum_cv1 @num0=@avot_rnbvota, @nbdec=0, @sortiedc=@avot_rnbvota_c out
/*---avot_cvs---*/	if @status != 0 goto finano
/*---avot_cvs---*/	if @avot_xdtcre != '19000101'
/*---avot_cvs---*/	select @avot_xdtcre_c=convert(char(10),@avot_xdtcre,@stdt)
/*---avot_cvs---*/	else select @avot_xdtcre_c=null
/*---avot_cvs---*/	if @avot_xdtmaj != '19000101'
/*---avot_cvs---*/	select @avot_xdtmaj_c=convert(char(10),@avot_xdtmaj,@stdt)
/*---avot_cvs---*/	else select @avot_xdtmaj_c=null
/*---avrd_cvs---*/	if @avrd_adtvlo != '19000101'
/*---avrd_cvs---*/	select @avrd_adtvlo_c=convert(char(10),@avrd_adtvlo,@stdt)
/*---avrd_cvs---*/	else select @avrd_adtvlo_c=null
/*---avrd_cvs---*/	select @avrd_riddev1_c = convert(varchar(15),@avrd_riddev1)
/*---avrd_cvs---*/	select @avrd_riddev2_c = convert(varchar(15),@avrd_riddev2)
/*---avrd_cvs---*/	select @avrd_ridplat_c = convert(varchar(15),@avrd_ridplat)
/*---avrd_cvs---*/	select @avrd_ridtcu_c = convert(varchar(15),@avrd_ridtcu)
/*---avrd_cvs---*/	if @avrd_adtcha != '19000101'
/*---avrd_cvs---*/	select @avrd_adtcha_c=convert(char(10),@avrd_adtcha,@stdt)
/*---avrd_cvs---*/	else select @avrd_adtcha_c=null
/*---avrd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrd_rmtcou, @sortiech=@avrd_rmtcou_c out
/*---avrd_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	if @avrl_adtvlo != '19000101'
/*---avrl_cvs---*/	select @avrl_adtvlo_c=convert(char(10),@avrl_adtvlo,@stdt)
/*---avrl_cvs---*/	else select @avrl_adtvlo_c=null
/*---avrl_cvs---*/	select @avrl_ridgvl_c = convert(varchar(15),@avrl_ridgvl)
/*---avrl_cvs---*/	select @avrl_ridvalv_c = convert(varchar(15),@avrl_ridvalv)
/*---avrl_cvs---*/	select @avrl_ridgvlv_c = convert(varchar(15),@avrl_ridgvlv)
/*---avrl_cvs---*/	select @avrl_ridtcuv_c = convert(varchar(15),@avrl_ridtcuv)
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_atxmacv, @sortiech=@avrl_atxmacv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_azmpcv, @sortiech=@avrl_azmpcv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	if @avrl_rdtorov != '19000101'
/*---avrl_cvs---*/	select @avrl_rdtorov_c=convert(char(10),@avrl_rdtorov,@stdt)
/*---avrl_cvs---*/	else select @avrl_rdtorov_c=null
/*---avrl_cvs---*/	select @avrl_ridflu_c = convert(varchar(15),@avrl_ridflu)
/*---avrl_cvs---*/	select @avrl_ridgso_c = convert(varchar(15),@avrl_ridgso)
/*---avrl_cvs---*/	select @avrl_ridmexv_c = convert(varchar(15),@avrl_ridmexv)
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_rmtcouv, @sortiech=@avrl_rmtcouv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_rtxccnv, @sortiech=@avrl_rtxccnv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_rtxicnv, @sortiech=@avrl_rtxicnv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	select @avrl_aceocp = aceocp 
/*---avrl_cvs---*/	from ADMIN..aocpm
/*---avrl_cvs---*/	where aidocpm = @xidclg + @avrl_aidocp
/*---avrl_cvs---*/	if @avrl_adtvald != '19000101'
/*---avrl_cvs---*/	select @avrl_adtvald_c=convert(char(10),@avrl_adtvald,@stdt)
/*---avrl_cvs---*/	else select @avrl_adtvald_c=null
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_rmtcoud, @sortiech=@avrl_rmtcoud_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avrl_aqtcvvd, @nbdec=9, @sortiedc=@avrl_aqtcvvd_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avrl_aqtcavd, @nbdec=9, @sortiedc=@avrl_aqtcavd_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvcvd, @sortiech=@avrl_amtvcvd_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvcad, @sortiech=@avrl_amtvcad_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprxar, @sortiech=@avrl_aprxar_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprxac, @sortiech=@avrl_aprxac_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprxvr, @sortiech=@avrl_aprxvr_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprxvc, @sortiech=@avrl_aprxvc_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avrl_aqtcavb, @nbdec=9, @sortiedc=@avrl_aqtcavb_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avrl_aqtcvvb, @nbdec=9, @sortiedc=@avrl_aqtcvvb_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvbra, @sortiech=@avrl_amtvbra_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_acpvbra, @sortiech=@avrl_acpvbra_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtpmra, @sortiech=@avrl_amtpmra_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvbrv, @sortiech=@avrl_amtvbrv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_acpvbrv, @sortiech=@avrl_acpvbrv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvbca, @sortiech=@avrl_amtvbca_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_acpvbca, @sortiech=@avrl_acpvbca_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtpmca, @sortiech=@avrl_amtpmca_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvbcv, @sortiech=@avrl_amtvbcv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_acpvbcv, @sortiech=@avrl_acpvbcv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	select @avrl_ridvals_c = convert(varchar(15),@avrl_ridvals)
/*---avrl_cvs---*/	select @avrl_ridgvls_c = convert(varchar(15),@avrl_ridgvls)
/*---avrl_cvs---*/	select @avrl_ridmexs_c = convert(varchar(15),@avrl_ridmexs)
/*---avrl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avrl_rmtcous, @sortiech=@avrl_rmtcous_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	if @avrl_rdtoros != '19000101'
/*---avrl_cvs---*/	select @avrl_rdtoros_c=convert(char(10),@avrl_rdtoros,@stdt)
/*---avrl_cvs---*/	else select @avrl_rdtoros_c=null
/*---avrl_cvs---*/	select @avrl_ridtcus_c = convert(varchar(15),@avrl_ridtcus)
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amteccv, @sortiech=@avrl_amteccv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtecrv, @sortiech=@avrl_amtecrv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_abrresr, @sortiech=@avrl_abrresr_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_abrresc, @sortiech=@avrl_abrresc_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avrl_aqtfa, @nbdec=9, @sortiedc=@avrl_aqtfa_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avrl_aqtfv, @nbdec=9, @sortiedc=@avrl_aqtfv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprfca, @sortiech=@avrl_aprfca_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprfra, @sortiech=@avrl_aprfra_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprfcv, @sortiech=@avrl_aprfcv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_aprfrv, @sortiech=@avrl_aprfrv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtincc, @sortiech=@avrl_amtincc_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtincr, @sortiech=@avrl_amtincr_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_acpproc, @sortiech=@avrl_acpproc_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_acppror, @sortiech=@avrl_acppror_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvber, @sortiech=@avrl_amtvber_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtvbec, @sortiech=@avrl_amtvbec_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtdeca, @sortiech=@avrl_amtdeca_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtdera, @sortiech=@avrl_amtdera_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtdecv, @sortiech=@avrl_amtdecv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avrl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avrl_amtderv, @sortiech=@avrl_amtderv_c out
/*---avrl_cvs---*/	if @status != 0 goto finano
/*---avsd_cvs---*/	if @avsd_adtvlo != '19000101'
/*---avsd_cvs---*/	select @avsd_adtvlo_c=convert(char(10),@avsd_adtvlo,@stdt)
/*---avsd_cvs---*/	else select @avsd_adtvlo_c=null
/*---avsd_cvs---*/	select @avsd_riddev1_c = convert(varchar(15),@avsd_riddev1)
/*---avsd_cvs---*/	select @avsd_riddev2_c = convert(varchar(15),@avsd_riddev2)
/*---avsd_cvs---*/	select @avsd_ridplat_c = convert(varchar(15),@avsd_ridplat)
/*---avsd_cvs---*/	select @avsd_ridtcu_c = convert(varchar(15),@avsd_ridtcu)
/*---avsd_cvs---*/	if @avsd_adtcha != '19000101'
/*---avsd_cvs---*/	select @avsd_adtcha_c=convert(char(10),@avsd_adtcha,@stdt)
/*---avsd_cvs---*/	else select @avsd_adtcha_c=null
/*---avsd_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsd_rmtcou, @sortiech=@avsd_rmtcou_c out
/*---avsd_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	if @avsl_adtvlo != '19000101'
/*---avsl_cvs---*/	select @avsl_adtvlo_c=convert(char(10),@avsl_adtvlo,@stdt)
/*---avsl_cvs---*/	else select @avsl_adtvlo_c=null
/*---avsl_cvs---*/	select @avsl_riddevv_c = convert(varchar(15),@avsl_riddevv)
/*---avsl_cvs---*/	select @avsl_ridvalv_c = convert(varchar(15),@avsl_ridvalv)
/*---avsl_cvs---*/	select @avsl_ridtcuv_c = convert(varchar(15),@avsl_ridtcuv)
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_atxmacv, @sortiech=@avsl_atxmacv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_azmpcv, @sortiech=@avsl_azmpcv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	if @avsl_rdtorov != '19000101'
/*---avsl_cvs---*/	select @avsl_rdtorov_c=convert(char(10),@avsl_rdtorov,@stdt)
/*---avsl_cvs---*/	else select @avsl_rdtorov_c=null
/*---avsl_cvs---*/	select @avsl_ridmexv_c = convert(varchar(15),@avsl_ridmexv)
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_rmtcouv, @sortiech=@avsl_rmtcouv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_rtxccnv, @sortiech=@avsl_rtxccnv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_rtxicnv, @sortiech=@avsl_rtxicnv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	select @avsl_aceocp = aceocp 
/*---avsl_cvs---*/	from ADMIN..aocpm
/*---avsl_cvs---*/	where aidocpm = @xidclg + @avsl_aidocp
/*---avsl_cvs---*/	if @avsl_adtvald != '19000101'
/*---avsl_cvs---*/	select @avsl_adtvald_c=convert(char(10),@avsl_adtvald,@stdt)
/*---avsl_cvs---*/	else select @avsl_adtvald_c=null
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_rmtcoud, @sortiech=@avsl_rmtcoud_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avsl_aqtcvvd, @nbdec=9, @sortiedc=@avsl_aqtcvvd_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avsl_aqtcavd, @nbdec=9, @sortiedc=@avsl_aqtcavd_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtvcvd, @sortiech=@avsl_amtvcvd_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtvcad, @sortiech=@avsl_amtvcad_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprxar, @sortiech=@avsl_aprxar_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprxac, @sortiech=@avsl_aprxac_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprxvr, @sortiech=@avsl_aprxvr_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprxvc, @sortiech=@avsl_aprxvc_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avsl_aqtcavb, @nbdec=9, @sortiedc=@avsl_aqtcavb_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avsl_aqtcvvb, @nbdec=9, @sortiedc=@avsl_aqtcvvb_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtvbra, @sortiech=@avsl_amtvbra_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_acpvbra, @sortiech=@avsl_acpvbra_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtpmra, @sortiech=@avsl_amtpmra_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtvbrv, @sortiech=@avsl_amtvbrv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_acpvbrv, @sortiech=@avsl_acpvbrv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtvbca, @sortiech=@avsl_amtvbca_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_acpvbca, @sortiech=@avsl_acpvbca_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtpmca, @sortiech=@avsl_amtpmca_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtvbcv, @sortiech=@avsl_amtvbcv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_acpvbcv, @sortiech=@avsl_acpvbcv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	select @avsl_ridvals_c = convert(varchar(15),@avsl_ridvals)
/*---avsl_cvs---*/	select @avsl_ridgvls_c = convert(varchar(15),@avsl_ridgvls)
/*---avsl_cvs---*/	select @avsl_ridmexs_c = convert(varchar(15),@avsl_ridmexs)
/*---avsl_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@avsl_rmtcous, @sortiech=@avsl_rmtcous_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	if @avsl_rdtoros != '19000101'
/*---avsl_cvs---*/	select @avsl_rdtoros_c=convert(char(10),@avsl_rdtoros,@stdt)
/*---avsl_cvs---*/	else select @avsl_rdtoros_c=null
/*---avsl_cvs---*/	select @avsl_ridtcus_c = convert(varchar(15),@avsl_ridtcus)
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amteccv, @sortiech=@avsl_amteccv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtecrv, @sortiech=@avsl_amtecrv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_abrresr, @sortiech=@avsl_abrresr_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_abrresc, @sortiech=@avsl_abrresc_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avsl_aqtfa, @nbdec=9, @sortiedc=@avsl_aqtfa_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@avsl_aqtfv, @nbdec=9, @sortiedc=@avsl_aqtfv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprfca, @sortiech=@avsl_aprfca_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprfra, @sortiech=@avsl_aprfra_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprfcv, @sortiech=@avsl_aprfcv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_aprfrv, @sortiech=@avsl_aprfrv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtincc, @sortiech=@avsl_amtincc_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtincr, @sortiech=@avsl_amtincr_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtdeca, @sortiech=@avsl_amtdeca_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtdera, @sortiech=@avsl_amtdera_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtdecv, @sortiech=@avsl_amtdecv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@avsl_amtderv, @sortiech=@avsl_amtderv_c out
/*---avsl_cvs---*/	if @status != 0 goto finano
/*---avvlm_cvs---*/	if @avvlm_xdtcre != '19000101'
/*---avvlm_cvs---*/	select @avvlm_xdtcre_c=convert(char(10),@avvlm_xdtcre,@stdt)
/*---avvlm_cvs---*/	else select @avvlm_xdtcre_c=null
/*---avvlm_cvs---*/	if @avvlm_xdtmaj != '19000101'
/*---avvlm_cvs---*/	select @avvlm_xdtmaj_c=convert(char(10),@avvlm_xdtmaj,@stdt)
/*---avvlm_cvs---*/	else select @avvlm_xdtmaj_c=null
/*---avvl_cvs---*/	if @avvl_xdtcre != '19000101'
/*---avvl_cvs---*/	select @avvl_xdtcre_c=convert(char(10),@avvl_xdtcre,@stdt)
/*---avvl_cvs---*/	else select @avvl_xdtcre_c=null
/*---avvl_cvs---*/	if @avvl_xdtmaj != '19000101'
/*---avvl_cvs---*/	select @avvl_xdtmaj_c=convert(char(10),@avvl_xdtmaj,@stdt)
/*---avvl_cvs---*/	else select @avvl_xdtmaj_c=null
/*---awa2_cvs---*/	select @awa2_acetrp = acetrp 
/*---awa2_cvs---*/	from ADMIN..atrpm
/*---awa2_cvs---*/	where aidtrpm = @xidclg + @awa2_aidtrp
/*---awa2_cvs---*/	select @awa2_ridgvl_c = convert(varchar(15),@awa2_ridgvl)
/*---awa2_cvs---*/	select @awa2_ridval_c = convert(varchar(15),@awa2_ridval)
/*---awa2_cvs---*/	select @awa2_ridvall_c = convert(varchar(15),@awa2_ridvall)
/*---awa2_cvs---*/	select @awa2_ridgvll_c = convert(varchar(15),@awa2_ridgvll)
/*---awa2_cvs---*/	select @awa2_ridtcuv_c = convert(varchar(15),@awa2_ridtcuv)
/*---awa2_cvs---*/	if @awa2_rdtorov != '19000101'
/*---awa2_cvs---*/	select @awa2_rdtorov_c=convert(char(10),@awa2_rdtorov,@stdt)
/*---awa2_cvs---*/	else select @awa2_rdtorov_c=null
/*---awa2_cvs---*/	if @awa2_adtech != '19000101'
/*---awa2_cvs---*/	select @awa2_adtech_c=convert(char(10),@awa2_adtech,@stdt)
/*---awa2_cvs---*/	else select @awa2_adtech_c=null
/*---awa2_cvs---*/	select @awa2_ridmexv_c = convert(varchar(15),@awa2_ridmexv)
/*---awa2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awa2_rmtcouv, @sortiech=@awa2_rmtcouv_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	select @awa2_riddevc_c = convert(varchar(15),@awa2_riddevc)
/*---awa2_cvs---*/	select @awa2_riddevz_c = convert(varchar(15),@awa2_riddevz)
/*---awa2_cvs---*/	select @awa2_rnbdic_c = convert(varchar(15),@awa2_rnbdic)
/*---awa2_cvs---*/	select @awa2_rnbdin_c = convert(varchar(15),@awa2_rnbdin)
/*---awa2_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@awa2_rmtnom, @nbdec=16, @sortiedc=@awa2_rmtnom_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awa2_rnbcfm, @sortiech=@awa2_rnbcfm_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	select @awa2_ridvals_c = convert(varchar(15),@awa2_ridvals)
/*---awa2_cvs---*/	select @awa2_ridgvls_c = convert(varchar(15),@awa2_ridgvls)
/*---awa2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awa2_aqtcavb, @nbdec=9, @sortiedc=@awa2_aqtcavb_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awa2_aqtcvvb, @nbdec=9, @sortiedc=@awa2_aqtcvvb_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_aprxar, @sortiech=@awa2_aprxar_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_aprxvr, @sortiech=@awa2_aprxvr_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_aprxac, @sortiech=@awa2_aprxac_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_aprxvc, @sortiech=@awa2_aprxvc_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtvbra, @sortiech=@awa2_amtvbra_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtvbrv, @sortiech=@awa2_amtvbrv_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtvbca, @sortiech=@awa2_amtvbca_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtvbcv, @sortiech=@awa2_amtvbcv_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtmaca, @sortiech=@awa2_amtmaca_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtmacv, @sortiech=@awa2_amtmacv_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtmara, @sortiech=@awa2_amtmara_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awa2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awa2_amtmarv, @sortiech=@awa2_amtmarv_c out
/*---awa2_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awcr_aqtca, @nbdec=9, @sortiedc=@awcr_aqtca_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awcr_aqtcv, @nbdec=9, @sortiedc=@awcr_aqtcv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprc, @sortiech=@awcr_aprc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcc, @sortiech=@awcr_apvcc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcl, @sortiech=@awcr_apvcl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcc, @sortiech=@awcr_amvcc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcl, @sortiech=@awcr_amvcl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvccti, @sortiech=@awcr_apvccti_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvclti, @sortiech=@awcr_apvclti_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvccti, @sortiech=@awcr_amvccti_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvclti, @sortiech=@awcr_amvclti_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprxa, @sortiech=@awcr_aprxa_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprxv, @sortiech=@awcr_aprxv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apreca, @sortiech=@awcr_apreca_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprecv, @sortiech=@awcr_aprecv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_asuc, @sortiech=@awcr_asuc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_adec, @sortiech=@awcr_adec_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_accc92, @sortiech=@awcr_accc92_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_arcdotc, @sortiech=@awcr_arcdotc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_arcprec, @sortiech=@awcr_arcprec_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_adfic, @sortiech=@awcr_adfic_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_adfinc, @sortiech=@awcr_adfinc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvccla, @sortiech=@awcr_apvccla_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvclla, @sortiech=@awcr_apvclla_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvccla, @sortiech=@awcr_amvccla_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvclla, @sortiech=@awcr_amvclla_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcla, @sortiech=@awcr_apvcla_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcla, @sortiech=@awcr_amvcla_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcrsv, @sortiech=@awcr_amvcrsv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcrsv, @sortiech=@awcr_apvcrsv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcprv, @sortiech=@awcr_apvcprv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcprv, @sortiech=@awcr_amvcprv_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcpr1, @sortiech=@awcr_apvcpr1_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcpr1, @sortiech=@awcr_amvcpr1_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcpr2, @sortiech=@awcr_apvcpr2_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcpr2, @sortiech=@awcr_amvcpr2_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apvcpr3, @sortiech=@awcr_apvcpr3_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_amvcpr3, @sortiech=@awcr_amvcpr3_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apifc, @sortiech=@awcr_apifc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apexvcc, @sortiech=@awcr_apexvcc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apexvcl, @sortiech=@awcr_apexvcl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_anexvcc, @sortiech=@awcr_anexvcc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_anexvcl, @sortiech=@awcr_anexvcl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apexacc, @sortiech=@awcr_apexacc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apexacl, @sortiech=@awcr_apexacl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_anexacc, @sortiech=@awcr_anexacc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_anexacl, @sortiech=@awcr_anexacl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_apeoc, @sortiech=@awcr_apeoc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aneoc, @sortiech=@awcr_aneoc_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awcr_aqtcal, @nbdec=9, @sortiedc=@awcr_aqtcal_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awcr_aqtcvl, @nbdec=9, @sortiedc=@awcr_aqtcvl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprcl, @sortiech=@awcr_aprcl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprxal, @sortiech=@awcr_aprxal_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awcr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awcr_aprxvl, @sortiech=@awcr_aprxvl_c out
/*---awcr_cvs---*/	if @status != 0 goto finano
/*---awdi_cvs---*/	select @awdi_riddevz_c = convert(varchar(15),@awdi_riddevz)
/*---awds_cvs---*/	select @awds_riddevy_c = convert(varchar(15),@awds_riddevy)
/*---awds_cvs---*/	if @awds_adtvaly != '19000101'
/*---awds_cvs---*/	select @awds_adtvaly_c=convert(char(10),@awds_adtvaly,@stdt)
/*---awds_cvs---*/	else select @awds_adtvaly_c=null
/*---awfcm_cvs---*/	if @awfcm_xdtcre != '19000101'
/*---awfcm_cvs---*/	select @awfcm_xdtcre_c=convert(char(10),@awfcm_xdtcre,@stdt)
/*---awfcm_cvs---*/	else select @awfcm_xdtcre_c=null
/*---awfcm_cvs---*/	if @awfcm_xdtmaj != '19000101'
/*---awfcm_cvs---*/	select @awfcm_xdtmaj_c=convert(char(10),@awfcm_xdtmaj,@stdt)
/*---awfcm_cvs---*/	else select @awfcm_xdtmaj_c=null
/*---awfc_cvs---*/	select @awfc_anuwfc_c = convert(varchar(15),@awfc_anuwfc)
/*---awfc_cvs---*/	if @awfc_adttrt != '19000101'
/*---awfc_cvs---*/	select @awfc_adttrt_c=convert(char(10),@awfc_adttrt,@stdt)
/*---awfc_cvs---*/	else select @awfc_adttrt_c=null
/*---awfc_cvs---*/	select @awfc_unopro_c = convert(varchar(15),@awfc_unopro)
/*---awfc_cvs---*/	select @awfc_aidflap_c = convert(varchar(15),@awfc_aidflap)
/*---awfc_cvs---*/	select @awfc_ace01ac = xce01
/*---awfc_cvs---*/	from UTILS..x01m
/*---awfc_cvs---*/	where xid01m = @xidclg + @awfc_aid01ac
/*---awfc_cvs---*/	if @awfc_xdtcre != '19000101'
/*---awfc_cvs---*/	select @awfc_xdtcre_c=convert(char(10),@awfc_xdtcre,@stdt)
/*---awfc_cvs---*/	else select @awfc_xdtcre_c=null
/*---awfc_cvs---*/	if @awfc_xdtmaj != '19000101'
/*---awfc_cvs---*/	select @awfc_xdtmaj_c=convert(char(10),@awfc_xdtmaj,@stdt)
/*---awfc_cvs---*/	else select @awfc_xdtmaj_c=null
/*---awma_cvs---*/	select @awma_anoprtc_c = convert(varchar(15),@awma_anoprtc)
/*---awma_cvs---*/	select @awma_azflagr_c = convert(varchar(15),@awma_azflagr)
/*---awme_cvs---*/	select @awme_aidwme_c = convert(varchar(15),@awme_aidwme)
/*---awme_cvs---*/	select @awme_azdurct_c = convert(varchar(15),@awme_azdurct)
/*---awme_cvs---*/	select @awme_acecma = acecma 
/*---awme_cvs---*/	from ADMIN..acmam
/*---awme_cvs---*/	where aidcmam = @xidclg + @awme_aidcma
/*---awme_cvs---*/	if @awme_adtng != '19000101'
/*---awme_cvs---*/	select @awme_adtng_c=convert(char(10),@awme_adtng,@stdt)
/*---awme_cvs---*/	else select @awme_adtng_c=null
/*---awme_cvs---*/	select @awme_anong_c = convert(varchar(15),@awme_anong)
/*---awme_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awme_aqti1, @nbdec=9, @sortiedc=@awme_aqti1_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_apri, @sortiech=@awme_apri_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awme_acr1, @sortiech=@awme_acr1_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_amtu1, @sortiech=@awme_amtu1_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awme_aqtu1, @nbdec=9, @sortiedc=@awme_aqtu1_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	select @awme_anoves_c = convert(varchar(15),@awme_anoves)
/*---awme_cvs---*/	select @awme_anoved_c = convert(varchar(15),@awme_anoved)
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_aprh, @sortiech=@awme_aprh_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_abr, @sortiech=@awme_abr_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	select @awme_ace01bi = xce01
/*---awme_cvs---*/	from UTILS..x01m
/*---awme_cvs---*/	where xid01m = @xidclg + @awme_aid01bi
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_apre, @sortiech=@awme_apre_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awme_aqtve, @nbdec=9, @sortiedc=@awme_aqtve_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	select @awme_anove1_c = convert(varchar(15),@awme_anove1)
/*---awme_cvs---*/	select @awme_anove2_c = convert(varchar(15),@awme_anove2)
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_atxsbsd, @sortiech=@awme_atxsbsd_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_atxsbrc, @sortiech=@awme_atxsbrc_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	if @awme_adtcpn != '19000101'
/*---awme_cvs---*/	select @awme_adtcpn_c=convert(char(10),@awme_adtcpn,@stdt)
/*---awme_cvs---*/	else select @awme_adtcpn_c=null
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_acc, @sortiech=@awme_acc_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	if @awme_adtngp != '19000101'
/*---awme_cvs---*/	select @awme_adtngp_c=convert(char(10),@awme_adtngp,@stdt)
/*---awme_cvs---*/	else select @awme_adtngp_c=null
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_amtsl1, @sortiech=@awme_amtsl1_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_amtsl2, @sortiech=@awme_amtsl2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awme_acr2, @sortiech=@awme_acr2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	select @awme_anbpar1_c = convert(varchar(15),@awme_anbpar1)
/*---awme_cvs---*/	select @awme_anbpar2_c = convert(varchar(15),@awme_anbpar2)
/*---awme_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awme_aqti2, @nbdec=9, @sortiedc=@awme_aqti2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_amtu2, @sortiech=@awme_amtu2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	select @awme_anoves2_c = convert(varchar(15),@awme_anoves2)
/*---awme_cvs---*/	select @awme_anoved2_c = convert(varchar(15),@awme_anoved2)
/*---awme_cvs---*/	select @awme_azdurc2_c = convert(varchar(15),@awme_azdurc2)
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_aprho2, @sortiech=@awme_aprho2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_apre2, @sortiech=@awme_apre2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_apri2, @sortiech=@awme_apri2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_apri2f, @sortiech=@awme_apri2f_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_abr2, @sortiech=@awme_abr2_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	select @awme_anovent_c = convert(varchar(15),@awme_anovent)
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_asu, @sortiech=@awme_asu_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_ade, @sortiech=@awme_ade_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_apif, @sortiech=@awme_apif_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_amtpsn, @sortiech=@awme_amtpsn_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_amtprn, @sortiech=@awme_amtprn_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_aeprv, @sortiech=@awme_aeprv_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_aepra, @sortiech=@awme_aepra_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awme_aepo, @sortiech=@awme_aepo_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awme_aqtres, @nbdec=9, @sortiedc=@awme_aqtres_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awme_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awme_aqtaf, @nbdec=9, @sortiedc=@awme_aqtaf_c out
/*---awme_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awqr_aqtres, @nbdec=9, @sortiedc=@awqr_aqtres_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awqr_aprres, @sortiech=@awqr_aprres_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awqr_aprhres, @sortiech=@awqr_aprhres_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awqr_abrres, @sortiech=@awqr_abrres_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awqr_apreres, @sortiech=@awqr_apreres_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awqr_aqtresp, @nbdec=9, @sortiedc=@awqr_aqtresp_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqr_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awqr_aprfipr, @sortiech=@awqr_aprfipr_c out
/*---awqr_cvs---*/	if @status != 0 goto finano
/*---awqt_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awqt_aqtres, @nbdec=9, @sortiedc=@awqt_aqtres_c out
/*---awqt_cvs---*/	if @status != 0 goto finano
/*---awqt_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awqt_aqtaf, @nbdec=9, @sortiedc=@awqt_aqtaf_c out
/*---awqt_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsd_aqtres, @nbdec=9, @sortiedc=@awsd_aqtres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	if @awsd_adtng != '19000101'
/*---awsd_cvs---*/	select @awsd_adtng_c=convert(char(10),@awsd_adtng,@stdt)
/*---awsd_cvs---*/	else select @awsd_adtng_c=null
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_atxsbsd, @sortiech=@awsd_atxsbsd_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_aprres, @sortiech=@awsd_aprres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_aprhres, @sortiech=@awsd_aprhres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_accres, @sortiech=@awsd_accres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_acccres, @sortiech=@awsd_acccres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_avares, @sortiech=@awsd_avares_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_asdcres, @sortiech=@awsd_asdcres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_arbres, @sortiech=@awsd_arbres_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsd_aqtresp, @nbdec=9, @sortiedc=@awsd_aqtresp_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_adfires, @sortiech=@awsd_adfires_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_asdires, @sortiech=@awsd_asdires_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsd_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsd_aprfipr, @sortiech=@awsd_aprfipr_c out
/*---awsd_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	if @awsl_adtchro != '19000101'
/*---awsl_cvs---*/	select @awsl_adtchro_c=convert(char(10),@awsl_adtchro,@stdt)
/*---awsl_cvs---*/	else select @awsl_adtchro_c=null
/*---awsl_cvs---*/	select @awsl_anochro_c = convert(varchar(15),@awsl_anochro)
/*---awsl_cvs---*/	if @awsl_adtchrd != '19000101'
/*---awsl_cvs---*/	select @awsl_adtchrd_c=convert(char(10),@awsl_adtchrd,@stdt)
/*---awsl_cvs---*/	else select @awsl_adtchrd_c=null
/*---awsl_cvs---*/	select @awsl_anochrd_c = convert(varchar(15),@awsl_anochrd)
/*---awsl_cvs---*/	select @awsl_anbdpr_c = convert(varchar(15),@awsl_anbdpr)
/*---awsl_cvs---*/	select @awsl_anbdqt_c = convert(varchar(15),@awsl_anbdqt)
/*---awsl_cvs---*/	select @awsl_anbdpre_c = convert(varchar(15),@awsl_anbdpre)
/*---awsl_cvs---*/	select @awsl_ace01db = xce01
/*---awsl_cvs---*/	from UTILS..x01m
/*---awsl_cvs---*/	where xid01m = @xidclg + @awsl_aid01db
/*---awsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsl_aqtcb92, @nbdec=9, @sortiedc=@awsl_aqtcb92_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_acccb92, @sortiech=@awsl_acccb92_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsl_aqtca, @nbdec=9, @sortiedc=@awsl_aqtca_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsl_aqtcv, @nbdec=9, @sortiedc=@awsl_aqtcv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprc, @sortiech=@awsl_aprc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcc, @sortiech=@awsl_apvcc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcl, @sortiech=@awsl_apvcl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcc, @sortiech=@awsl_amvcc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcl, @sortiech=@awsl_amvcl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvccti, @sortiech=@awsl_apvccti_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvclti, @sortiech=@awsl_apvclti_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvccti, @sortiech=@awsl_amvccti_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvclti, @sortiech=@awsl_amvclti_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprxa, @sortiech=@awsl_aprxa_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprxv, @sortiech=@awsl_aprxv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apreca, @sortiech=@awsl_apreca_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprecv, @sortiech=@awsl_aprecv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_asuc, @sortiech=@awsl_asuc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_adec, @sortiech=@awsl_adec_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_accc92, @sortiech=@awsl_accc92_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_arcdotc, @sortiech=@awsl_arcdotc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_arcprec, @sortiech=@awsl_arcprec_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_adfic, @sortiech=@awsl_adfic_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_adfinc, @sortiech=@awsl_adfinc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvccla, @sortiech=@awsl_apvccla_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvclla, @sortiech=@awsl_apvclla_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvccla, @sortiech=@awsl_amvccla_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvclla, @sortiech=@awsl_amvclla_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apmc1la, @sortiech=@awsl_apmc1la_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apmc1lv, @sortiech=@awsl_apmc1lv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcla, @sortiech=@awsl_apvcla_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcla, @sortiech=@awsl_amvcla_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apmc1oa, @sortiech=@awsl_apmc1oa_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apmc1ov, @sortiech=@awsl_apmc1ov_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcrsv, @sortiech=@awsl_amvcrsv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcrsv, @sortiech=@awsl_apvcrsv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcprv, @sortiech=@awsl_apvcprv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcprv, @sortiech=@awsl_amvcprv_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcpr1, @sortiech=@awsl_apvcpr1_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcpr1, @sortiech=@awsl_amvcpr1_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcpr2, @sortiech=@awsl_apvcpr2_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcpr2, @sortiech=@awsl_amvcpr2_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apvcpr3, @sortiech=@awsl_apvcpr3_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_amvcpr3, @sortiech=@awsl_amvcpr3_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apifc, @sortiech=@awsl_apifc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apexvcc, @sortiech=@awsl_apexvcc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apexvcl, @sortiech=@awsl_apexvcl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_anexvcc, @sortiech=@awsl_anexvcc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_anexvcl, @sortiech=@awsl_anexvcl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apexacc, @sortiech=@awsl_apexacc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apexacl, @sortiech=@awsl_apexacl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_anexacc, @sortiech=@awsl_anexacc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_anexacl, @sortiech=@awsl_anexacl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_apeoc, @sortiech=@awsl_apeoc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aneoc, @sortiech=@awsl_aneoc_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsl_aqtcal, @nbdec=9, @sortiedc=@awsl_aqtcal_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awsl_aqtcvl, @nbdec=9, @sortiedc=@awsl_aqtcvl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprcl, @sortiech=@awsl_aprcl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprxal, @sortiech=@awsl_aprxal_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awsl_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awsl_aprxvl, @sortiech=@awsl_aprxvl_c out
/*---awsl_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	select @awv1_riddevp_c = convert(varchar(15),@awv1_riddevp)
/*---awv1_cvs---*/	select @awv1_ridplap_c = convert(varchar(15),@awv1_ridplap)
/*---awv1_cvs---*/	if @awv1_adtdval != '19000101'
/*---awv1_cvs---*/	select @awv1_adtdval_c=convert(char(10),@awv1_adtdval,@stdt)
/*---awv1_cvs---*/	else select @awv1_adtdval_c=null
/*---awv1_cvs---*/	if @awv1_adtges != '19000101'
/*---awv1_cvs---*/	select @awv1_adtges_c=convert(char(10),@awv1_adtges,@stdt)
/*---awv1_cvs---*/	else select @awv1_adtges_c=null
/*---awv1_cvs---*/	select @awv1_acecla = acecla 
/*---awv1_cvs---*/	from ADMIN..aclam
/*---awv1_cvs---*/	where aidclam = @xidclg + @awv1_aidcla
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_anbpara, @sortiech=@awv1_anbpara_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_anbpare, @sortiech=@awv1_anbpare_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_amtvbp, @sortiech=@awv1_amtvbp_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	select @awv1_anbdecp_c = convert(varchar(15),@awv1_anbdecp)
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_atxsou, @sortiech=@awv1_atxsou_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_atxrac, @sortiech=@awv1_atxrac_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_atxsoud, @sortiech=@awv1_atxsoud_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv1_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv1_atxracd, @sortiech=@awv1_atxracd_c out
/*---awv1_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_ridgvl_c = convert(varchar(15),@awv2_ridgvl)
/*---awv2_cvs---*/	select @awv2_ridval_c = convert(varchar(15),@awv2_ridval)
/*---awv2_cvs---*/	select @awv2_acetrp = acetrp 
/*---awv2_cvs---*/	from ADMIN..atrpm
/*---awv2_cvs---*/	where aidtrpm = @xidclg + @awv2_aidtrp
/*---awv2_cvs---*/	if @awv2_adtvald != '19000101'
/*---awv2_cvs---*/	select @awv2_adtvald_c=convert(char(10),@awv2_adtvald,@stdt)
/*---awv2_cvs---*/	else select @awv2_adtvald_c=null
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_rmtcoud, @sortiech=@awv2_rmtcoud_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_aqtcvvd, @nbdec=9, @sortiedc=@awv2_aqtcvvd_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_aqtcavd, @nbdec=9, @sortiedc=@awv2_aqtcavd_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtvcvd, @sortiech=@awv2_amtvcvd_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtvcad, @sortiech=@awv2_amtvcad_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_ridvall_c = convert(varchar(15),@awv2_ridvall)
/*---awv2_cvs---*/	select @awv2_ridgvll_c = convert(varchar(15),@awv2_ridgvll)
/*---awv2_cvs---*/	select @awv2_ridvaln_c = convert(varchar(15),@awv2_ridvaln)
/*---awv2_cvs---*/	select @awv2_ridgvln_c = convert(varchar(15),@awv2_ridgvln)
/*---awv2_cvs---*/	select @awv2_ridtcuv_c = convert(varchar(15),@awv2_ridtcuv)
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_atxmacv, @sortiech=@awv2_atxmacv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_azmpcv, @sortiech=@awv2_azmpcv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	if @awv2_rdtorov != '19000101'
/*---awv2_cvs---*/	select @awv2_rdtorov_c=convert(char(10),@awv2_rdtorov,@stdt)
/*---awv2_cvs---*/	else select @awv2_rdtorov_c=null
/*---awv2_cvs---*/	select @awv2_anbjant_c = convert(varchar(15),@awv2_anbjant)
/*---awv2_cvs---*/	if @awv2_adtech != '19000101'
/*---awv2_cvs---*/	select @awv2_adtech_c=convert(char(10),@awv2_adtech,@stdt)
/*---awv2_cvs---*/	else select @awv2_adtech_c=null
/*---awv2_cvs---*/	select @awv2_ace01db = xce01
/*---awv2_cvs---*/	from UTILS..x01m
/*---awv2_cvs---*/	where xid01m = @xidclg + @awv2_aid01db
/*---awv2_cvs---*/	if @awv2_adtech1 != '19000101'
/*---awv2_cvs---*/	select @awv2_adtech1_c=convert(char(10),@awv2_adtech1,@stdt)
/*---awv2_cvs---*/	else select @awv2_adtech1_c=null
/*---awv2_cvs---*/	if @awv2_adtech2 != '19000101'
/*---awv2_cvs---*/	select @awv2_adtech2_c=convert(char(10),@awv2_adtech2,@stdt)
/*---awv2_cvs---*/	else select @awv2_adtech2_c=null
/*---awv2_cvs---*/	select @awv2_ridmexv_c = convert(varchar(15),@awv2_ridmexv)
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_rmtcouv, @sortiech=@awv2_rmtcouv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_rtxccnv, @sortiech=@awv2_rtxccnv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_rtxicnv, @sortiech=@awv2_rtxicnv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_aceocp = aceocp 
/*---awv2_cvs---*/	from ADMIN..aocpm
/*---awv2_cvs---*/	where aidocpm = @xidclg + @awv2_aidocp
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_rnbbca, @sortiech=@awv2_rnbbca_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_bce011b = xce01
/*---awv2_cvs---*/	from UTILS..x01m
/*---awv2_cvs---*/	where xid01m = @xidclg + @awv2_bid011b
/*---awv2_cvs---*/	select @awv2_bce01db = xce01
/*---awv2_cvs---*/	from UTILS..x01m
/*---awv2_cvs---*/	where xid01m = @xidclg + @awv2_bid01db
/*---awv2_cvs---*/	select @awv2_ridmca_c = convert(varchar(15),@awv2_ridmca)
/*---awv2_cvs---*/	select @awv2_ridcnv_c = convert(varchar(15),@awv2_ridcnv)
/*---awv2_cvs---*/	if @awv2_bdt1tmb != '19000101'
/*---awv2_cvs---*/	select @awv2_bdt1tmb_c=convert(char(10),@awv2_bdt1tmb,@stdt)
/*---awv2_cvs---*/	else select @awv2_bdt1tmb_c=null
/*---awv2_cvs---*/	select @awv2_rce01ia = xce01
/*---awv2_cvs---*/	from UTILS..x01m
/*---awv2_cvs---*/	where xid01m = @xidclg + @awv2_rid01ia
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtrbt, @sortiech=@awv2_amtrbt_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_ace01li = xce01
/*---awv2_cvs---*/	from UTILS..x01m
/*---awv2_cvs---*/	where xid01m = @xidclg + @awv2_aid01li
/*---awv2_cvs---*/	select @awv2_riddevc_c = convert(varchar(15),@awv2_riddevc)
/*---awv2_cvs---*/	select @awv2_riddevz_c = convert(varchar(15),@awv2_riddevz)
/*---awv2_cvs---*/	select @awv2_anojou1_c = convert(varchar(15),@awv2_anojou1)
/*---awv2_cvs---*/	select @awv2_anojou2_c = convert(varchar(15),@awv2_anojou2)
/*---awv2_cvs---*/	select @awv2_anove_c = convert(varchar(15),@awv2_anove)
/*---awv2_cvs---*/	select @awv2_rnbdic_c = convert(varchar(15),@awv2_rnbdic)
/*---awv2_cvs---*/	select @awv2_rnbdin_c = convert(varchar(15),@awv2_rnbdin)
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num16=@awv2_rmtnom, @nbdec=16, @sortiedc=@awv2_rmtnom_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprxar, @sortiech=@awv2_aprxar_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprxvr, @sortiech=@awv2_aprxvr_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprxac, @sortiech=@awv2_aprxac_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprxvc, @sortiech=@awv2_aprxvc_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_aqtcavb, @nbdec=9, @sortiedc=@awv2_aqtcavb_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_aqtcvvb, @nbdec=9, @sortiedc=@awv2_aqtcvvb_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtvbra, @sortiech=@awv2_amtvbra_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_acpvbra, @sortiech=@awv2_acpvbra_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtpmra, @sortiech=@awv2_amtpmra_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtvbrv, @sortiech=@awv2_amtvbrv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_acpvbrv, @sortiech=@awv2_acpvbrv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtvbca, @sortiech=@awv2_amtvbca_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_acpvbca, @sortiech=@awv2_acpvbca_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtpmca, @sortiech=@awv2_amtpmca_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtvbcv, @sortiech=@awv2_amtvbcv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_acpvbcv, @sortiech=@awv2_acpvbcv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_rnbcfm, @sortiech=@awv2_rnbcfm_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_rnbqoj, @nbdec=9, @sortiedc=@awv2_rnbqoj_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_rmtpxx, @sortiech=@awv2_rmtpxx_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_ridvals_c = convert(varchar(15),@awv2_ridvals)
/*---awv2_cvs---*/	select @awv2_ridgvls_c = convert(varchar(15),@awv2_ridgvls)
/*---awv2_cvs---*/	select @awv2_ridmexs_c = convert(varchar(15),@awv2_ridmexs)
/*---awv2_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv2_rmtcous, @sortiech=@awv2_rmtcous_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	if @awv2_rdtoros != '19000101'
/*---awv2_cvs---*/	select @awv2_rdtoros_c=convert(char(10),@awv2_rdtoros,@stdt)
/*---awv2_cvs---*/	else select @awv2_rdtoros_c=null
/*---awv2_cvs---*/	select @awv2_ridtcus_c = convert(varchar(15),@awv2_ridtcus)
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amteccv, @sortiech=@awv2_amteccv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtecrv, @sortiech=@awv2_amtecrv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_abrresr, @sortiech=@awv2_abrresr_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_abrresc, @sortiech=@awv2_abrresc_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_aqtfa, @nbdec=9, @sortiedc=@awv2_aqtfa_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv2_aqtfv, @nbdec=9, @sortiedc=@awv2_aqtfv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprfca, @sortiech=@awv2_aprfca_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprfra, @sortiech=@awv2_aprfra_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprfcv, @sortiech=@awv2_aprfcv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_aprfrv, @sortiech=@awv2_aprfrv_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtincc, @sortiech=@awv2_amtincc_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv2_amtincr, @sortiech=@awv2_amtincr_c out
/*---awv2_cvs---*/	if @status != 0 goto finano
/*---awv2_cvs---*/	select @awv2_ridvalj_c = convert(varchar(15),@awv2_ridvalj)
/*---awv2_cvs---*/	select @awv2_ridtbo_c = convert(varchar(15),@awv2_ridtbo)
/*---awv2_cvs---*/	select @awv2_rnbcris_c = convert(varchar(15),@awv2_rnbcris)
/*---awv3_cvs---*/	select @awv3_anowv3_c = convert(varchar(15),@awv3_anowv3)
/*---awv3_cvs---*/	if @awv3_adtvlo != '19000101'
/*---awv3_cvs---*/	select @awv3_adtvlo_c=convert(char(10),@awv3_adtvlo,@stdt)
/*---awv3_cvs---*/	else select @awv3_adtvlo_c=null
/*---awv4_cvs---*/	select @awv4_anowv3_c = convert(varchar(15),@awv4_anowv3)
/*---awv4_cvs---*/	if @awv4_adtvlo != '19000101'
/*---awv4_cvs---*/	select @awv4_adtvlo_c=convert(char(10),@awv4_adtvlo,@stdt)
/*---awv4_cvs---*/	else select @awv4_adtvlo_c=null
/*---awv5_cvs---*/	if @awv5_adtchro != '19000101'
/*---awv5_cvs---*/	select @awv5_adtchro_c=convert(char(10),@awv5_adtchro,@stdt)
/*---awv5_cvs---*/	else select @awv5_adtchro_c=null
/*---awv5_cvs---*/	select @awv5_anochro_c = convert(varchar(15),@awv5_anochro)
/*---awv5_cvs---*/	exec @status = UTILS..xnum_cv1 @num9=@awv5_aqtres, @nbdec=9, @sortiedc=@awv5_aqtres_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv5_aprrres, @sortiech=@awv5_aprrres_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv5_aprcres, @sortiech=@awv5_aprcres_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv5_abrrres, @sortiech=@awv5_abrrres_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv5_abrcres, @sortiech=@awv5_abrcres_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	if @awv5_adtng != '19000101'
/*---awv5_cvs---*/	select @awv5_adtng_c=convert(char(10),@awv5_adtng,@stdt)
/*---awv5_cvs---*/	else select @awv5_adtng_c=null
/*---awv5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv5_aprhres, @sortiech=@awv5_aprhres_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awv5_aprhces, @sortiech=@awv5_aprhces_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv5_rtxccnv, @sortiech=@awv5_rtxccnv_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv5_atxtcn, @sortiech=@awv5_atxtcn_c out
/*---awv5_cvs---*/	if @status != 0 goto finano
/*---awv5_cvs---*/	if @awv5_adtcpn != '19000101'
/*---awv5_cvs---*/	select @awv5_adtcpn_c=convert(char(10),@awv5_adtcpn,@stdt)
/*---awv5_cvs---*/	else select @awv5_adtcpn_c=null
/*---awv5_cvs---*/	select @awv5_ace01bi = xce01
/*---awv5_cvs---*/	from UTILS..x01m
/*---awv5_cvs---*/	where xid01m = @xidclg + @awv5_aid01bi
/*---awv5_cvs---*/	select @awv5_anonv_c = convert(varchar(15),@awv5_anonv)
/*---awv5_cvs---*/	select @awv5_anone_c = convert(varchar(15),@awv5_anone)
/*---awv6_cvs---*/	select @awv6_ridgvl_c = convert(varchar(15),@awv6_ridgvl)
/*---awv6_cvs---*/	if @awv6_rdtech != '19000101'
/*---awv6_cvs---*/	select @awv6_rdtech_c=convert(char(10),@awv6_rdtech,@stdt)
/*---awv6_cvs---*/	else select @awv6_rdtech_c=null
/*---awv6_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv6_accpl, @sortiech=@awv6_accpl_c out
/*---awv6_cvs---*/	if @status != 0 goto finano
/*---awv6_cvs---*/	select @awv6_anovd_c = convert(varchar(15),@awv6_anovd)
/*---awv6_cvs---*/	select @awv6_anoflu_c = convert(varchar(15),@awv6_anoflu)
/*---awv6_cvs---*/	select @awv6_ridtch_c = convert(varchar(15),@awv6_ridtch)
/*---awv6_cvs---*/	select @awv6_ridffi_c = convert(varchar(15),@awv6_ridffi)
/*---awv6_cvs---*/	select @awv6_rcdsff_c = convert(varchar(15),@awv6_rcdsff)
/*---awv6_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@awv6_atx0cp, @sortiech=@awv6_atx0cp_c out
/*---awv6_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	select @awva_acecla = acecla 
/*---awva_cvs---*/	from ADMIN..aclam
/*---awva_cvs---*/	where aidclam = @xidclg + @awva_aidcla
/*---awva_cvs---*/	select @awva_anbdecp_c = convert(varchar(15),@awva_anbdecp)
/*---awva_cvs---*/	select @awva_anbdecv_c = convert(varchar(15),@awva_anbdecv)
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_anbpara, @sortiech=@awva_anbpara_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_anbpare, @sortiech=@awva_anbpare_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_atxsou, @sortiech=@awva_atxsou_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_atxrac, @sortiech=@awva_atxrac_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_amtarec, @sortiech=@awva_amtarec_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_amtarrc, @sortiech=@awva_amtarrc_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	select @awva_ace01tr = xce01
/*---awva_cvs---*/	from UTILS..x01m
/*---awva_cvs---*/	where xid01m = @xidclg + @awva_aid01tr
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_atxsoud, @sortiech=@awva_atxsoud_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_atxracd, @sortiech=@awva_atxracd_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_amtared, @sortiech=@awva_amtared_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---awva_cvs---*/	exec @status = UTILS..xmon_cv1 @entreemo=@awva_amtarrd, @sortiech=@awva_amtarrd_c out
/*---awva_cvs---*/	if @status != 0 goto finano
/*---axpp_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@axpp_btxpmv, @sortiech=@axpp_btxpmv_c out
/*---axpp_cvs---*/	if @status != 0 goto finano
/*---axpp_cvs---*/	if @axpp_xdtcre != '19000101'
/*---axpp_cvs---*/	select @axpp_xdtcre_c=convert(char(10),@axpp_xdtcre,@stdt)
/*---axpp_cvs---*/	else select @axpp_xdtcre_c=null
/*---axpp_cvs---*/	if @axpp_xdtmaj != '19000101'
/*---axpp_cvs---*/	select @axpp_xdtmaj_c=convert(char(10),@axpp_xdtmaj,@stdt)
/*---axpp_cvs---*/	else select @axpp_xdtmaj_c=null
/*---axpv_cvs---*/	select @axpv_ridval_c = convert(varchar(15),@axpv_ridval)
/*---axpv_cvs---*/	select @axpv_ace01ex = xce01
/*---axpv_cvs---*/	from UTILS..x01m
/*---axpv_cvs---*/	where xid01m = @xidclg + @axpv_aid01ex
/*---axpv_cvs---*/	select @axpv_ace01tp = xce01
/*---axpv_cvs---*/	from UTILS..x01m
/*---axpv_cvs---*/	where xid01m = @xidclg + @axpv_aid01tp
/*---axpv_cvs---*/	if @axpv_adtfclu != '19000101'
/*---axpv_cvs---*/	select @axpv_adtfclu_c=convert(char(10),@axpv_adtfclu,@stdt)
/*---axpv_cvs---*/	else select @axpv_adtfclu_c=null
/*---axpv_cvs---*/	exec @status = UTILS..xflo_cv1 @entreefl=@axpv_btxpmv, @sortiech=@axpv_btxpmv_c out
/*---axpv_cvs---*/	if @status != 0 goto finano
/*---axpv_cvs---*/	if @axpv_xdtcre != '19000101'
/*---axpv_cvs---*/	select @axpv_xdtcre_c=convert(char(10),@axpv_xdtcre,@stdt)
/*---axpv_cvs---*/	else select @axpv_xdtcre_c=null
/*---axpv_cvs---*/	if @axpv_xdtmaj != '19000101'
/*---axpv_cvs---*/	select @axpv_xdtmaj_c=convert(char(10),@axpv_xdtmaj,@stdt)
/*---axpv_cvs---*/	else select @axpv_xdtmaj_c=null
/*---azou_cvs---*/	if @azou_xdtcre != '19000101'
/*---azou_cvs---*/	select @azou_xdtcre_c=convert(char(10),@azou_xdtcre,@stdt)
/*---azou_cvs---*/	else select @azou_xdtcre_c=null
/*---azou_cvs---*/	if @azou_xdtmaj != '19000101'
/*---azou_cvs---*/	select @azou_xdtmaj_c=convert(char(10),@azou_xdtmaj,@stdt)
/*---azou_cvs---*/	else select @azou_xdtmaj_c=null
