<?php

/**
 * @file
 * carers_config.field_group.inc
 */

/**
 * Implements hook_field_group_info().
 */
function carers_config_field_group_info() {
  $field_groups = array();

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_accordion|profile2|carer|form';
  $field_group->group_name = 'group_accordion';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'form';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Accordion Group',
    'weight' => '2',
    'children' => array(
      0 => 'group_work',
      1 => 'group_personal',
      2 => 'group_experience',
      3 => 'group_carer_work',
    ),
    'format_type' => 'accordion',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'effect' => 'none',
        'classes' => 'group-accordion field-group-accordion',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_accordion|profile2|carer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_agency_details|profile2|agency|agency';
  $field_group->group_name = 'group_agency_details';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'agency';
  $field_group->mode = 'agency';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Agency Details',
    'weight' => '1',
    'children' => array(
      0 => 'field_first_name_em',
      1 => 'field_last_name_em',
      2 => 'field_telephone_em',
      3 => 'field_address',
      4 => 'field_description',
      5 => 'field_location',
      6 => 'field_agency_contact_link',
      7 => 'field_company',
      8 => 'field_agency_contact_email',
      9 => 'field_image',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Agency Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-agency-details field-group-html-element',
        'element' => 'div',
        'show_label' => '1',
        'label_element' => 'h4',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_agency_details|profile2|agency|agency'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_agency|node|job|form';
  $field_group->group_name = 'group_agency';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'form';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Agency Details',
    'weight' => '19',
    'children' => array(
      0 => 'field_agency_contact',
      1 => 'field_agency_contact_phone',
      2 => 'field_agency_contact_email',
      3 => 'field_agency_contact_link',
      4 => 'field_ni_number',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-agency field-group-fieldset',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_agency|node|job|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_agency|node|job|job_details_agency_';
  $field_group->group_name = 'group_agency';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Agency Details',
    'weight' => '2',
    'children' => array(
      0 => 'field_agency_contact',
      1 => 'field_agency_contact_phone',
      2 => 'field_agency_contact_link',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Agency Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-agency field-group-html-element',
        'element' => 'div',
        'show_label' => '1',
        'label_element' => 'div',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_agency|node|job|job_details_agency_'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_agency|node|job|job_details_agency_view';
  $field_group->group_name = 'group_agency';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_view';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Agency Details',
    'weight' => '2',
    'children' => array(
      0 => 'field_agency_contact',
      1 => 'field_agency_contact_phone',
      2 => 'field_agency_contact_link',
      3 => 'field_ni_number',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Agency Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-agency field-group-html-element',
        'element' => 'div',
        'show_label' => '1',
        'label_element' => 'div',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_agency|node|job|job_details_agency_view'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_carer_personal_details|profile2|carer|default';
  $field_group->group_name = 'group_carer_personal_details';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'default';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Personal Details',
    'weight' => '3',
    'children' => array(
      0 => 'field_title_em',
      1 => 'field_last_name_em',
      2 => 'field_nationality',
      3 => 'field_spoken_english_level',
      4 => 'field_driver_licence_required',
      5 => 'field_age',
      6 => 'field_gender_cr',
      7 => 'field_smoker',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'label' => 'Personal Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-carer-personal-details field-group-fieldset',
        'description' => '',
      ),
      'formatter' => 'collapsible',
    ),
  );
  $field_groups['group_carer_personal_details|profile2|carer|default'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_carer_work_preferences|profile2|carer|default';
  $field_group->group_name = 'group_carer_work_preferences';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'default';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Work Preferences',
    'weight' => '4',
    'children' => array(
      0 => 'field_description',
      1 => 'field_availablity',
      2 => 'field_job_status',
      3 => 'field_job_type',
      4 => 'field_care_category',
      5 => 'field_dbs_certificate',
      6 => 'field_extended_dbs_certificate',
      7 => 'field_dbs_number',
      8 => 'field_ni_number',
      9 => 'field_work_permit',
      10 => 'field_lgbt_care',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-carer-work-preferences field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_carer_work_preferences|profile2|carer|default'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_carer_work|profile2|carer|form';
  $field_group->group_name = 'group_carer_work';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'form';
  $field_group->parent_name = 'group_accordion';
  $field_group->data = array(
    'label' => 'Past Work Experience',
    'weight' => '4',
    'children' => array(
      0 => 'field_work_experience',
    ),
    'format_type' => 'accordion-item',
    'format_settings' => array(
      'label' => 'Past Work Experience',
      'instance_settings' => array(
        'required_fields' => 1,
        'classes' => 'group-carer-work field-group-accordion-item',
        'description' => '',
      ),
      'formatter' => 'closed',
    ),
  );
  $field_groups['group_carer_work|profile2|carer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_cr_details|profile2|carer_employer|default';
  $field_group->group_name = 'group_cr_details';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'employer';
  $field_group->mode = 'default';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Carer Receiver Details ',
    'weight' => '1',
    'children' => array(
      0 => 'field_first_name_cr',
      1 => 'field_last_name_cr',
      2 => 'field_title_cr',
      3 => 'field_gender_cr',
      4 => 'field_living_arrangements',
      5 => 'field_wheelchair_user',
      6 => 'field_alcohol',
      7 => 'field_pets',
      8 => 'field_smoker',
      9 => 'field_diet',
      10 => 'field_allergies',
      11 => 'field_cr_intro',
      12 => 'field_age',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => '',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_cr_details|profile2|carer_employer|default'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_cr_details|profile2|carer_employer|employer_details_carer_';
  $field_group->group_name = 'group_cr_details';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'employer';
  $field_group->mode = 'employer_details_carer_';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Care Receiver Details',
    'weight' => '0',
    'children' => array(
      0 => 'field_gender_cr',
      1 => 'field_living_arrangements',
      2 => 'field_wheelchair_user',
      3 => 'field_alcohol',
      4 => 'field_pets',
      5 => 'field_smoker',
      6 => 'field_diet',
      7 => 'field_allergies',
      8 => 'field_age',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-cr-details field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_cr_details|profile2|carer_employer|employer_details_carer_'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_cr_details|profile2|carer_employer|form';
  $field_group->group_name = 'group_cr_details';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'employer';
  $field_group->mode = 'form';
  $field_group->parent_name = 'group_account_details';
  $field_group->data = array(
    'label' => 'Care Receiver Details ',
    'weight' => '14',
    'children' => array(
      0 => 'field_first_name_cr',
      1 => 'field_last_name_cr',
      2 => 'field_title_cr',
      3 => 'field_gender_cr',
      4 => 'field_living_arrangements',
      5 => 'field_wheelchair_user',
      6 => 'field_alcohol',
      7 => 'field_pets',
      8 => 'field_smoker',
      9 => 'field_diet',
      10 => 'field_allergies',
      11 => 'field_cr_intro',
      12 => 'field_age',
    ),
    'format_type' => 'accordion-item',
    'format_settings' => array(
      'label' => 'Care Receiver Details ',
      'instance_settings' => array(
        'required_fields' => 1,
        'classes' => 'group-cr-details field-group-accordion-item',
        'description' => '',
      ),
      'formatter' => 'closed',
    ),
  );
  $field_groups['group_cr_details|profile2|carer_employer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_details|profile2|agency|page';
  $field_group->group_name = 'group_details';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'agency';
  $field_group->mode = 'page';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Agency Details',
    'weight' => '0',
    'children' => array(
      0 => 'field_telephone_em',
      1 => 'field_address',
      2 => 'field_description',
      3 => 'field_care_category',
      4 => 'field_location',
      5 => 'field_agency_contact_link',
      6 => 'field_company',
      7 => 'field_agency_contact_email',
      8 => 'field_image',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Agency Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-details field-group-html-element group-agency-details',
        'element' => 'div',
        'show_label' => '1',
        'label_element' => 'h4',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_details|profile2|agency|page'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_employment_history|profile2|carer|default';
  $field_group->group_name = 'group_employment_history';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'default';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Employment History',
    'weight' => '6',
    'children' => array(
      0 => 'field_qualifications',
      1 => 'field_work_experience',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-employment-history field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_employment_history|profile2|carer|default'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_experience|profile2|carer|carer_details_employer';
  $field_group->group_name = 'group_experience';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'carer_details_employer';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Work Experience',
    'weight' => '15',
    'children' => array(
      0 => 'field_work_experience',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-experience field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_experience|profile2|carer|carer_details_employer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_experience|profile2|carer|form';
  $field_group->group_name = 'group_experience';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'form';
  $field_group->parent_name = 'group_accordion';
  $field_group->data = array(
    'label' => 'Qualifications',
    'weight' => '3',
    'children' => array(
      0 => 'field_qualifications',
      1 => 'field_qualifications_intro',
    ),
    'format_type' => 'accordion-item',
    'format_settings' => array(
      'label' => 'Qualifications',
      'instance_settings' => array(
        'required_fields' => 1,
        'classes' => 'group-experience field-group-accordion-item',
        'description' => '',
      ),
      'formatter' => 'closed',
    ),
  );
  $field_groups['group_experience|profile2|carer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_job|node|job|full';
  $field_group->group_name = 'group_job';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'full';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Job Details',
    'weight' => '0',
    'children' => array(
      0 => 'field_description',
      1 => 'title',
      2 => 'group_left',
      3 => 'group_right',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Job Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-job field-group-html-element',
        'element' => 'div',
        'show_label' => '1',
        'label_element' => 'div',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_job|node|job|full'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_job|node|job|job_details_agency_';
  $field_group->group_name = 'group_job';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Job Details',
    'weight' => '1',
    'children' => array(
      0 => 'field_description',
      1 => 'group_left',
      2 => 'group_right',
      3 => 'group_top',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Job Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-job field-group-html-element',
        'element' => 'div',
        'show_label' => '0',
        'label_element' => 'div',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_job|node|job|job_details_agency_'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_job|node|job|job_details_agency_view';
  $field_group->group_name = 'group_job';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_view';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Job Details',
    'weight' => '1',
    'children' => array(
      0 => 'field_description',
      1 => 'title',
      2 => 'group_left',
      3 => 'group_right',
      4 => 'group_top',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Job Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-job field-group-html-element',
        'element' => 'div',
        'show_label' => '0',
        'label_element' => 'div',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_job|node|job|job_details_agency_view'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_job|node|job|job_details_carer';
  $field_group->group_name = 'group_job';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_carer';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Job Details',
    'weight' => '1',
    'children' => array(
      0 => 'field_description',
      1 => 'group_left',
      2 => 'group_right',
      3 => 'group_top',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Job Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-job field-group-html-element',
        'element' => 'div',
        'show_label' => '0',
        'label_element' => 'div',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_job|node|job|job_details_carer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_left|node|job|full';
  $field_group->group_name = 'group_left';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'full';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Left',
    'weight' => '5',
    'children' => array(
      0 => 'field_job_type',
      1 => 'field_job_status',
      2 => 'field_care_category',
      3 => 'field_job_hours',
      4 => 'field_pay_basis',
      5 => 'field_preferred_carer_gender',
      6 => 'pay',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-left field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_left|node|job|full'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_left|node|job|job_details_agency_';
  $field_group->group_name = 'group_left';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Left',
    'weight' => '56',
    'children' => array(
      0 => 'field_job_type',
      1 => 'field_job_status',
      2 => 'field_care_category',
      3 => 'field_job_hours',
      4 => 'field_pay_basis',
      5 => 'field_preferred_carer_gender',
      6 => 'pay',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-left field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_left|node|job|job_details_agency_'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_left|node|job|job_details_agency_view';
  $field_group->group_name = 'group_left';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_view';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Left',
    'weight' => '46',
    'children' => array(
      0 => 'field_job_type',
      1 => 'field_job_status',
      2 => 'field_care_category',
      3 => 'field_job_hours',
      4 => 'field_pay_basis',
      5 => 'field_preferred_carer_gender',
      6 => 'pay',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-left field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_left|node|job|job_details_agency_view'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_left|node|job|job_details_carer';
  $field_group->group_name = 'group_left';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_carer';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Left',
    'weight' => '51',
    'children' => array(
      0 => 'field_job_type',
      1 => 'field_job_status',
      2 => 'field_care_category',
      3 => 'field_job_hours',
      4 => 'field_pay_basis',
      5 => 'field_preferred_carer_gender',
      6 => 'contact_name',
      7 => 'pay',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-left field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_left|node|job|job_details_carer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_message|node|message|full';
  $field_group->group_name = 'group_message';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'message';
  $field_group->mode = 'full';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => '',
    'weight' => '0',
    'children' => array(
      0 => 'field_description',
      1 => 'field_attachment',
      2 => 'test_find_job_entity_view_1',
      3 => 'carer_profile_link_entity_view_1',
      4 => 'from',
      5 => 'profile_name',
      6 => 'sent_date',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-message field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_message|node|message|full'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_personal|profile2|carer|carer_details_employer';
  $field_group->group_name = 'group_personal';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'carer_details_employer';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Personal Details',
    'weight' => '3',
    'children' => array(
      0 => 'field_title_em',
      1 => 'field_description',
      2 => 'field_nationality',
      3 => 'field_spoken_english_level',
      4 => 'field_driver_licence_required',
      5 => 'field_age',
      6 => 'field_gender_cr',
      7 => 'field_smoker',
      8 => 'field_other_spoken_languages',
      9 => 'field_first_name_em',
      10 => 'field_district',
      11 => 'field_image',
      12 => 'field_agency_contact_phone',
      13 => 'group_top',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'label' => 'Personal Details',
      'instance_settings' => array(
        'id' => '',
        'classes' => 'group-personal field-group-html-element',
        'element' => 'div',
        'show_label' => '0',
        'label_element' => 'h4',
        'attributes' => '',
      ),
    ),
  );
  $field_groups['group_personal|profile2|carer|carer_details_employer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_personal|profile2|carer|form';
  $field_group->group_name = 'group_personal';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'form';
  $field_group->parent_name = 'group_accordion';
  $field_group->data = array(
    'label' => 'Personal Details',
    'weight' => '1',
    'children' => array(
      0 => 'field_title_em',
      1 => 'field_last_name_em',
      2 => 'field_address',
      3 => 'field_nationality',
      4 => 'field_spoken_english_level',
      5 => 'field_driver_licence_required',
      6 => 'field_age',
      7 => 'field_gender_cr',
      8 => 'field_smoker',
      9 => 'field_other_spoken_languages',
      10 => 'field_first_name_em',
      11 => 'field_image',
      12 => 'field_agency_contact_phone',
    ),
    'format_type' => 'accordion-item',
    'format_settings' => array(
      'formatter' => 'closed',
      'instance_settings' => array(
        'description' => '',
        'classes' => '',
        'required_fields' => 1,
      ),
    ),
  );
  $field_groups['group_personal|profile2|carer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_personal|profile2|carer|page';
  $field_group->group_name = 'group_personal';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'page';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Personal Details',
    'weight' => '2',
    'children' => array(
      0 => 'field_title_em',
      1 => 'field_last_name_em',
      2 => 'field_address',
      3 => 'field_description',
      4 => 'field_nationality',
      5 => 'field_spoken_english_level',
      6 => 'field_driver_licence_required',
      7 => 'field_age',
      8 => 'field_gender_cr',
      9 => 'field_smoker',
      10 => 'field_other_spoken_languages',
      11 => 'field_first_name_em',
      12 => 'field_district',
      13 => 'field_image',
      14 => 'field_agency_contact_phone',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-personal field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_personal|profile2|carer|page'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_qualifications|profile2|carer|carer_details_employer';
  $field_group->group_name = 'group_qualifications';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'carer_details_employer';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Qualifications',
    'weight' => '16',
    'children' => array(
      0 => 'field_qualifications',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-qualifications field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_qualifications|profile2|carer|carer_details_employer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_qualifications|profile2|carer|page';
  $field_group->group_name = 'group_qualifications';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'page';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Qualifications',
    'weight' => '4',
    'children' => array(
      0 => 'field_qualifications',
      1 => 'field_qualifications_intro',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-qualifications field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_qualifications|profile2|carer|page'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_representative|profile2|carer_employer|default';
  $field_group->group_name = 'group_representative';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'employer';
  $field_group->mode = 'default';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Representative Details',
    'weight' => '0',
    'children' => array(
      0 => 'field_title_em',
      1 => 'field_first_name_em',
      2 => 'field_last_name_em',
      3 => 'field_relationship_em',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => '',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_representative|profile2|carer_employer|default'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_representative|profile2|carer_employer|form';
  $field_group->group_name = 'group_representative';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'employer';
  $field_group->mode = 'form';
  $field_group->parent_name = 'group_account_details';
  $field_group->data = array(
    'label' => 'Your Details',
    'weight' => '12',
    'children' => array(
      0 => 'field_title_em',
      1 => 'field_first_name_em',
      2 => 'field_last_name_em',
      3 => 'field_relationship_em',
    ),
    'format_type' => 'accordion-item',
    'format_settings' => array(
      'label' => 'Your Details',
      'instance_settings' => array(
        'required_fields' => 1,
        'classes' => 'group-representative field-group-accordion-item',
        'description' => 'The details of the representative for the person receiving care, eg son or daughter if care receiver is mother or father',
      ),
      'formatter' => 'open',
    ),
  );
  $field_groups['group_representative|profile2|carer_employer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_right|node|job|full';
  $field_group->group_name = 'group_right';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'full';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Right',
    'weight' => '12',
    'children' => array(
      0 => 'field_driver_licence_required',
      1 => 'field_lgbt_care',
      2 => 'field_job_duties',
      3 => 'field_night_time_assistance',
      4 => 'field_address',
      5 => 'field_language',
      6 => 'field_lgbt_care_job',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-right field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_right|node|job|full'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_right|node|job|job_details_agency_';
  $field_group->group_name = 'group_right';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Right',
    'weight' => '57',
    'children' => array(
      0 => 'field_driver_licence_required',
      1 => 'field_lgbt_care',
      2 => 'field_job_duties',
      3 => 'field_night_time_assistance',
      4 => 'field_language',
      5 => 'field_lgbt_care_job',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-right field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_right|node|job|job_details_agency_'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_right|node|job|job_details_agency_view';
  $field_group->group_name = 'group_right';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_agency_view';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Right',
    'weight' => '47',
    'children' => array(
      0 => 'field_driver_licence_required',
      1 => 'field_lgbt_care',
      2 => 'field_job_duties',
      3 => 'field_night_time_assistance',
      4 => 'field_address',
      5 => 'field_language',
      6 => 'field_lgbt_care_job',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-right field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_right|node|job|job_details_agency_view'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_right|node|job|job_details_carer';
  $field_group->group_name = 'group_right';
  $field_group->entity_type = 'node';
  $field_group->bundle = 'job';
  $field_group->mode = 'job_details_carer';
  $field_group->parent_name = 'group_job';
  $field_group->data = array(
    'label' => 'Right',
    'weight' => '52',
    'children' => array(
      0 => 'field_driver_licence_required',
      1 => 'field_lgbt_care',
      2 => 'field_job_duties',
      3 => 'field_night_time_assistance',
      4 => 'field_district',
      5 => 'field_language',
      6 => 'field_lgbt_care_job',
    ),
    'format_type' => 'html-element',
    'format_settings' => array(
      'formatter' => '',
      'instance_settings' => array(
        'element' => 'div',
        'show_label' => 0,
        'label_element' => 'div',
        'classes' => 'group-right field-group-html-element',
        'attributes' => '',
        'required_fields' => 1,
        'id' => '',
      ),
    ),
  );
  $field_groups['group_right|node|job|job_details_carer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_work_experience|profile2|carer|page';
  $field_group->group_name = 'group_work_experience';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'page';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Work Experience',
    'weight' => '5',
    'children' => array(
      0 => 'field_work_experience',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-work-experience field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_work_experience|profile2|carer|page'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_work|profile2|carer|carer_details_employer';
  $field_group->group_name = 'group_work';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'carer_details_employer';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Work Details',
    'weight' => '14',
    'children' => array(
      0 => 'field_job_status',
      1 => 'field_job_type',
      2 => 'field_dbs_certificate',
      3 => 'field_extended_dbs_certificate',
      4 => 'field_dbs_number',
      5 => 'field_ni_number',
      6 => 'field_work_permit',
      7 => 'field_lgbt_care',
      8 => 'field_care_qualifications',
      9 => 'field_references',
      10 => 'field_availability',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-work field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_work|profile2|carer|carer_details_employer'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_work|profile2|carer|form';
  $field_group->group_name = 'group_work';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'form';
  $field_group->parent_name = 'group_accordion';
  $field_group->data = array(
    'label' => 'Work Details',
    'weight' => '2',
    'children' => array(
      0 => 'field_description',
      1 => 'field_job_status',
      2 => 'field_job_type',
      3 => 'field_dbs_certificate',
      4 => 'field_extended_dbs_certificate',
      5 => 'field_dbs_number',
      6 => 'field_ni_number',
      7 => 'field_work_permit',
      8 => 'field_lgbt_care',
      9 => 'field_care_qualifications',
      10 => 'field_references',
      11 => 'field_availability',
      12 => 'field_experience',
    ),
    'format_type' => 'accordion-item',
    'format_settings' => array(
      'formatter' => 'closed',
      'instance_settings' => array(
        'description' => '',
        'classes' => '',
        'required_fields' => 1,
      ),
    ),
  );
  $field_groups['group_work|profile2|carer|form'] = $field_group;

  $field_group = new stdClass();
  $field_group->disabled = FALSE; /* Edit this to true to make a default field_group disabled initially */
  $field_group->api_version = 1;
  $field_group->identifier = 'group_work|profile2|carer|page';
  $field_group->group_name = 'group_work';
  $field_group->entity_type = 'profile2';
  $field_group->bundle = 'carer';
  $field_group->mode = 'page';
  $field_group->parent_name = '';
  $field_group->data = array(
    'label' => 'Work Details',
    'weight' => '3',
    'children' => array(
      0 => 'field_job_status',
      1 => 'field_job_type',
      2 => 'field_dbs_certificate',
      3 => 'field_extended_dbs_certificate',
      4 => 'field_dbs_number',
      5 => 'field_ni_number',
      6 => 'field_work_permit',
      7 => 'field_lgbt_care',
      8 => 'field_care_qualifications',
      9 => 'field_references',
      10 => 'field_availability',
      11 => 'field_experience',
    ),
    'format_type' => 'fieldset',
    'format_settings' => array(
      'formatter' => 'collapsible',
      'instance_settings' => array(
        'description' => '',
        'classes' => 'group-work field-group-fieldset',
        'id' => '',
      ),
    ),
  );
  $field_groups['group_work|profile2|carer|page'] = $field_group;

  // Translatables
  // Included for use with string extractors like potx.
  t('Accordion Group');
  t('Agency Details');
  t('Care Receiver Details');
  t('Care Receiver Details ');
  t('Carer Receiver Details ');
  t('Employment History');
  t('Job Details');
  t('Left');
  t('Past Work Experience');
  t('Personal Details');
  t('Qualifications');
  t('Representative Details');
  t('Right');
  t('Work Details');
  t('Work Experience');
  t('Work Preferences');
  t('Your Details');

  return $field_groups;
}
