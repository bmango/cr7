<?php

/**
 * @file
 * carers_config.views_default.inc
 */

/**
 * Implements hook_views_default_views().
 */
function carers_config_views_default_views() {
  $export = array();

  $view = new view();
  $view->name = 'Messages';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Messages';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Messages';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '15';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['quantity'] = '9';
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_table_plugin_style';
  $handler->display->display_options['style_options']['columns'] = array(
    'title' => 'title',
    'field_first_name_em' => 'field_first_name_em',
    'field_first_name_em_1' => 'field_first_name_em_1',
    'field_surname_initial_1' => 'field_surname_initial_1',
    'field_company' => 'field_company',
    'field_surname_initial' => 'field_surname_initial',
    'view_node' => 'view_node',
    'new_comments' => 'new_comments',
    'timestamp' => 'timestamp',
    'created' => 'created',
    'title_1' => 'title_1',
    'uid_1' => 'uid_1',
  );
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'title' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_first_name_em' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_first_name_em_1' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_surname_initial_1' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_company' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_surname_initial' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'view_node' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'new_comments' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'timestamp' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'created' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'title_1' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'uid_1' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  $handler->display->display_options['style_options']['bootstrap_styles'] = array(
    'striped' => 0,
    'bordered' => 0,
    'hover' => 0,
    'condensed' => 0,
  );
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  $handler->display->display_options['empty']['area']['empty'] = TRUE;
  $handler->display->display_options['empty']['area']['content'] = 'You have no messages.';
  $handler->display->display_options['empty']['area']['format'] = 'full_html';
  /* Relationship: Users */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['ui_name'] = 'Users';
  $handler->display->display_options['relationships']['uid']['label'] = 'users';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  /* Relationship: Job */
  $handler->display->display_options['relationships']['uid_representative']['id'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['table'] = 'users';
  $handler->display->display_options['relationships']['uid_representative']['field'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['uid_representative']['ui_name'] = 'Job';
  $handler->display->display_options['relationships']['uid_representative']['subquery_sort'] = 'node.nid';
  $handler->display->display_options['relationships']['uid_representative']['subquery_regenerate'] = TRUE;
  $handler->display->display_options['relationships']['uid_representative']['subquery_view'] = 'messages_subquery';
  $handler->display->display_options['relationships']['uid_representative']['subquery_namespace'] = '';
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  /* Field: Content: Has new content */
  $handler->display->display_options['fields']['timestamp']['id'] = 'timestamp';
  $handler->display->display_options['fields']['timestamp']['table'] = 'history';
  $handler->display->display_options['fields']['timestamp']['field'] = 'timestamp';
  $handler->display->display_options['fields']['timestamp']['label'] = '';
  $handler->display->display_options['fields']['timestamp']['element_label_colon'] = FALSE;
  /* Field: Content: Post date */
  $handler->display->display_options['fields']['created']['id'] = 'created';
  $handler->display->display_options['fields']['created']['table'] = 'node';
  $handler->display->display_options['fields']['created']['field'] = 'created';
  $handler->display->display_options['fields']['created']['label'] = 'Sent';
  $handler->display->display_options['fields']['created']['date_format'] = 'medium';
  $handler->display->display_options['fields']['created']['second_date_format'] = 'long';
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em']['label'] = '';
  $handler->display->display_options['fields']['field_first_name_em']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Surname Initial */
  $handler->display->display_options['fields']['field_surname_initial']['id'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_surname_initial']['label'] = 'From';
  $handler->display->display_options['fields']['field_surname_initial']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial']['alter']['text'] = '[field_first_name_em] [field_surname_initial]';
  $handler->display->display_options['fields']['field_surname_initial']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Sort criterion: Content: Updated/commented date */
  $handler->display->display_options['sorts']['last_updated']['id'] = 'last_updated';
  $handler->display->display_options['sorts']['last_updated']['table'] = 'node_comment_statistics';
  $handler->display->display_options['sorts']['last_updated']['field'] = 'last_updated';
  $handler->display->display_options['sorts']['last_updated']['order'] = 'DESC';
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Contextual filter: Content: To (field_to) */
  $handler->display->display_options['arguments']['field_to_target_id']['id'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['table'] = 'field_data_field_to';
  $handler->display->display_options['arguments']['field_to_target_id']['field'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['default_action'] = 'default';
  $handler->display->display_options['arguments']['field_to_target_id']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['field_to_target_id']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'message' => 'message',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;

  /* Display: Messages */
  $handler = $view->new_display('page', 'Messages', 'page_4');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'My Messages';
  $handler->display->display_options['defaults']['query'] = FALSE;
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['query']['options']['distinct'] = TRUE;
  $handler->display->display_options['query']['options']['contextual_filters_or'] = TRUE;
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: Users */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['ui_name'] = 'Users';
  $handler->display->display_options['relationships']['uid']['label'] = 'users';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  /* Relationship: Job */
  $handler->display->display_options['relationships']['uid_representative']['id'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['table'] = 'users';
  $handler->display->display_options['relationships']['uid_representative']['field'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['uid_representative']['ui_name'] = 'Job';
  $handler->display->display_options['relationships']['uid_representative']['subquery_sort'] = 'node.nid';
  $handler->display->display_options['relationships']['uid_representative']['subquery_regenerate'] = TRUE;
  $handler->display->display_options['relationships']['uid_representative']['subquery_view'] = 'messages_subquery';
  $handler->display->display_options['relationships']['uid_representative']['subquery_namespace'] = '';
  /* Relationship: user_to */
  $handler->display->display_options['relationships']['field_to_target_id']['id'] = 'field_to_target_id';
  $handler->display->display_options['relationships']['field_to_target_id']['table'] = 'field_data_field_to';
  $handler->display->display_options['relationships']['field_to_target_id']['field'] = 'field_to_target_id';
  $handler->display->display_options['relationships']['field_to_target_id']['ui_name'] = 'user_to';
  $handler->display->display_options['relationships']['field_to_target_id']['label'] = 'user_to';
  $handler->display->display_options['relationships']['field_to_target_id']['required'] = TRUE;
  /* Relationship: Profile_to */
  $handler->display->display_options['relationships']['profile_1']['id'] = 'profile_1';
  $handler->display->display_options['relationships']['profile_1']['table'] = 'users';
  $handler->display->display_options['relationships']['profile_1']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile_1']['relationship'] = 'field_to_target_id';
  $handler->display->display_options['relationships']['profile_1']['ui_name'] = 'Profile_to';
  $handler->display->display_options['relationships']['profile_1']['label'] = 'Profile_to';
  $handler->display->display_options['relationships']['profile_1']['required'] = TRUE;
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em']['label'] = '';
  $handler->display->display_options['fields']['field_first_name_em']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em_1']['id'] = 'field_first_name_em_1';
  $handler->display->display_options['fields']['field_first_name_em_1']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em_1']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em_1']['relationship'] = 'profile_1';
  $handler->display->display_options['fields']['field_first_name_em_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em_1']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: To */
  $handler->display->display_options['fields']['field_surname_initial_1']['id'] = 'field_surname_initial_1';
  $handler->display->display_options['fields']['field_surname_initial_1']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial_1']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial_1']['relationship'] = 'profile_1';
  $handler->display->display_options['fields']['field_surname_initial_1']['ui_name'] = 'To';
  $handler->display->display_options['fields']['field_surname_initial_1']['label'] = 'To';
  $handler->display->display_options['fields']['field_surname_initial_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial_1']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial_1']['alter']['text'] = '[field_first_name_em_1] [field_surname_initial_1]';
  $handler->display->display_options['fields']['field_surname_initial_1']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_surname_initial_1']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial_1']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Company */
  $handler->display->display_options['fields']['field_company']['id'] = 'field_company';
  $handler->display->display_options['fields']['field_company']['table'] = 'field_data_field_company';
  $handler->display->display_options['fields']['field_company']['field'] = 'field_company';
  $handler->display->display_options['fields']['field_company']['relationship'] = 'profile_1';
  $handler->display->display_options['fields']['field_company']['label'] = 'To';
  $handler->display->display_options['fields']['field_company']['empty'] = '[field_surname_initial_1]';
  $handler->display->display_options['fields']['field_company']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Surname Initial */
  $handler->display->display_options['fields']['field_surname_initial']['id'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_surname_initial']['label'] = 'From';
  $handler->display->display_options['fields']['field_surname_initial']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial']['alter']['text'] = '[field_first_name_em] [field_surname_initial]';
  $handler->display->display_options['fields']['field_surname_initial']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Content: Link to content */
  $handler->display->display_options['fields']['view_node']['id'] = 'view_node';
  $handler->display->display_options['fields']['view_node']['table'] = 'views_entity_node';
  $handler->display->display_options['fields']['view_node']['field'] = 'view_node';
  $handler->display->display_options['fields']['view_node']['label'] = '';
  $handler->display->display_options['fields']['view_node']['exclude'] = TRUE;
  $handler->display->display_options['fields']['view_node']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['view_node']['text'] = 'View message';
  /* Field: Content: New comments */
  $handler->display->display_options['fields']['new_comments']['id'] = 'new_comments';
  $handler->display->display_options['fields']['new_comments']['table'] = 'node';
  $handler->display->display_options['fields']['new_comments']['field'] = 'new_comments';
  $handler->display->display_options['fields']['new_comments']['label'] = '';
  $handler->display->display_options['fields']['new_comments']['exclude'] = TRUE;
  $handler->display->display_options['fields']['new_comments']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['new_comments']['alter']['text'] = '<span class="marker label label-primary">new</span>';
  $handler->display->display_options['fields']['new_comments']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['new_comments']['hide_empty'] = TRUE;
  /* Field: Content: Has new content */
  $handler->display->display_options['fields']['timestamp']['id'] = 'timestamp';
  $handler->display->display_options['fields']['timestamp']['table'] = 'history';
  $handler->display->display_options['fields']['timestamp']['field'] = 'timestamp';
  $handler->display->display_options['fields']['timestamp']['label'] = '';
  $handler->display->display_options['fields']['timestamp']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['timestamp']['empty'] = '[new_comments]';
  /* Field: Content: Post date */
  $handler->display->display_options['fields']['created']['id'] = 'created';
  $handler->display->display_options['fields']['created']['table'] = 'node';
  $handler->display->display_options['fields']['created']['field'] = 'created';
  $handler->display->display_options['fields']['created']['label'] = 'Sent';
  $handler->display->display_options['fields']['created']['date_format'] = 'medium';
  $handler->display->display_options['fields']['created']['second_date_format'] = 'long';
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title_1']['id'] = 'title_1';
  $handler->display->display_options['fields']['title_1']['table'] = 'node';
  $handler->display->display_options['fields']['title_1']['field'] = 'title';
  $handler->display->display_options['fields']['title_1']['relationship'] = 'uid_representative';
  $handler->display->display_options['fields']['title_1']['label'] = '';
  $handler->display->display_options['fields']['title_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['title_1']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['title_1']['alter']['text'] = 'View job details';
  $handler->display->display_options['fields']['title_1']['element_label_colon'] = FALSE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid_1']['id'] = 'uid_1';
  $handler->display->display_options['fields']['uid_1']['table'] = 'node';
  $handler->display->display_options['fields']['uid_1']['field'] = 'uid';
  $handler->display->display_options['fields']['uid_1']['exclude'] = TRUE;
  $handler->display->display_options['defaults']['arguments'] = FALSE;
  /* Contextual filter: Content: To (field_to) */
  $handler->display->display_options['arguments']['field_to_target_id']['id'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['table'] = 'field_data_field_to';
  $handler->display->display_options['arguments']['field_to_target_id']['field'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['default_action'] = 'default';
  $handler->display->display_options['arguments']['field_to_target_id']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['field_to_target_id']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['arguments']['field_to_target_id']['specify_validation'] = TRUE;
  $handler->display->display_options['arguments']['field_to_target_id']['validate']['fail'] = 'access denied';
  /* Contextual filter: Content: Author uid */
  $handler->display->display_options['arguments']['uid']['id'] = 'uid';
  $handler->display->display_options['arguments']['uid']['table'] = 'node';
  $handler->display->display_options['arguments']['uid']['field'] = 'uid';
  $handler->display->display_options['arguments']['uid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['uid']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['uid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['uid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['uid']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['arguments']['uid']['specify_validation'] = TRUE;
  $handler->display->display_options['arguments']['uid']['validate']['fail'] = 'access denied';
  $handler->display->display_options['path'] = 'messages';

  /* Display: Messages-test */
  $handler = $view->new_display('page', 'Messages-test', 'page_1');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'My Messages';
  $handler->display->display_options['defaults']['query'] = FALSE;
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['query']['options']['distinct'] = TRUE;
  $handler->display->display_options['query']['options']['contextual_filters_or'] = TRUE;
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: Users */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['ui_name'] = 'Users';
  $handler->display->display_options['relationships']['uid']['label'] = 'users';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  /* Relationship: Job */
  $handler->display->display_options['relationships']['uid_representative']['id'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['table'] = 'users';
  $handler->display->display_options['relationships']['uid_representative']['field'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['uid_representative']['ui_name'] = 'Job';
  $handler->display->display_options['relationships']['uid_representative']['subquery_sort'] = 'node.nid';
  $handler->display->display_options['relationships']['uid_representative']['subquery_regenerate'] = TRUE;
  $handler->display->display_options['relationships']['uid_representative']['subquery_view'] = 'messages_subquery';
  $handler->display->display_options['relationships']['uid_representative']['subquery_namespace'] = '';
  /* Relationship: user_to */
  $handler->display->display_options['relationships']['field_to_target_id']['id'] = 'field_to_target_id';
  $handler->display->display_options['relationships']['field_to_target_id']['table'] = 'field_data_field_to';
  $handler->display->display_options['relationships']['field_to_target_id']['field'] = 'field_to_target_id';
  $handler->display->display_options['relationships']['field_to_target_id']['ui_name'] = 'user_to';
  $handler->display->display_options['relationships']['field_to_target_id']['label'] = 'user_to';
  $handler->display->display_options['relationships']['field_to_target_id']['required'] = TRUE;
  /* Relationship: Profile_to */
  $handler->display->display_options['relationships']['profile_1']['id'] = 'profile_1';
  $handler->display->display_options['relationships']['profile_1']['table'] = 'users';
  $handler->display->display_options['relationships']['profile_1']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile_1']['relationship'] = 'field_to_target_id';
  $handler->display->display_options['relationships']['profile_1']['ui_name'] = 'Profile_to';
  $handler->display->display_options['relationships']['profile_1']['label'] = 'Profile_to';
  $handler->display->display_options['relationships']['profile_1']['required'] = TRUE;
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em']['label'] = '';
  $handler->display->display_options['fields']['field_first_name_em']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em_1']['id'] = 'field_first_name_em_1';
  $handler->display->display_options['fields']['field_first_name_em_1']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em_1']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em_1']['relationship'] = 'profile_1';
  $handler->display->display_options['fields']['field_first_name_em_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em_1']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: To */
  $handler->display->display_options['fields']['field_surname_initial_1']['id'] = 'field_surname_initial_1';
  $handler->display->display_options['fields']['field_surname_initial_1']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial_1']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial_1']['relationship'] = 'profile_1';
  $handler->display->display_options['fields']['field_surname_initial_1']['ui_name'] = 'To';
  $handler->display->display_options['fields']['field_surname_initial_1']['label'] = 'To';
  $handler->display->display_options['fields']['field_surname_initial_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial_1']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial_1']['alter']['text'] = '[field_first_name_em_1] [field_surname_initial_1]';
  $handler->display->display_options['fields']['field_surname_initial_1']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_surname_initial_1']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial_1']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Company */
  $handler->display->display_options['fields']['field_company']['id'] = 'field_company';
  $handler->display->display_options['fields']['field_company']['table'] = 'field_data_field_company';
  $handler->display->display_options['fields']['field_company']['field'] = 'field_company';
  $handler->display->display_options['fields']['field_company']['relationship'] = 'profile_1';
  $handler->display->display_options['fields']['field_company']['label'] = 'To';
  $handler->display->display_options['fields']['field_company']['empty'] = '[field_surname_initial_1]';
  $handler->display->display_options['fields']['field_company']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Surname Initial */
  $handler->display->display_options['fields']['field_surname_initial']['id'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_surname_initial']['label'] = 'From';
  $handler->display->display_options['fields']['field_surname_initial']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial']['alter']['text'] = '[field_first_name_em] [field_surname_initial]';
  $handler->display->display_options['fields']['field_surname_initial']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Content: Link to content */
  $handler->display->display_options['fields']['view_node']['id'] = 'view_node';
  $handler->display->display_options['fields']['view_node']['table'] = 'views_entity_node';
  $handler->display->display_options['fields']['view_node']['field'] = 'view_node';
  $handler->display->display_options['fields']['view_node']['label'] = '';
  $handler->display->display_options['fields']['view_node']['exclude'] = TRUE;
  $handler->display->display_options['fields']['view_node']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['view_node']['text'] = 'View message';
  /* Field: Content: New comments */
  $handler->display->display_options['fields']['new_comments']['id'] = 'new_comments';
  $handler->display->display_options['fields']['new_comments']['table'] = 'node';
  $handler->display->display_options['fields']['new_comments']['field'] = 'new_comments';
  $handler->display->display_options['fields']['new_comments']['label'] = '';
  $handler->display->display_options['fields']['new_comments']['exclude'] = TRUE;
  $handler->display->display_options['fields']['new_comments']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['new_comments']['alter']['text'] = '<span class="marker label label-primary">new</span>';
  $handler->display->display_options['fields']['new_comments']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['new_comments']['hide_empty'] = TRUE;
  /* Field: Content: Has new content */
  $handler->display->display_options['fields']['timestamp']['id'] = 'timestamp';
  $handler->display->display_options['fields']['timestamp']['table'] = 'history';
  $handler->display->display_options['fields']['timestamp']['field'] = 'timestamp';
  $handler->display->display_options['fields']['timestamp']['label'] = '';
  $handler->display->display_options['fields']['timestamp']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['timestamp']['empty'] = '[new_comments]';
  /* Field: Content: Post date */
  $handler->display->display_options['fields']['created']['id'] = 'created';
  $handler->display->display_options['fields']['created']['table'] = 'node';
  $handler->display->display_options['fields']['created']['field'] = 'created';
  $handler->display->display_options['fields']['created']['label'] = 'Sent';
  $handler->display->display_options['fields']['created']['date_format'] = 'medium';
  $handler->display->display_options['fields']['created']['second_date_format'] = 'long';
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title_1']['id'] = 'title_1';
  $handler->display->display_options['fields']['title_1']['table'] = 'node';
  $handler->display->display_options['fields']['title_1']['field'] = 'title';
  $handler->display->display_options['fields']['title_1']['relationship'] = 'uid_representative';
  $handler->display->display_options['fields']['title_1']['label'] = '';
  $handler->display->display_options['fields']['title_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['title_1']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['title_1']['alter']['text'] = 'View job details';
  $handler->display->display_options['fields']['title_1']['element_label_colon'] = FALSE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid_1']['id'] = 'uid_1';
  $handler->display->display_options['fields']['uid_1']['table'] = 'node';
  $handler->display->display_options['fields']['uid_1']['field'] = 'uid';
  $handler->display->display_options['fields']['uid_1']['exclude'] = TRUE;
  $handler->display->display_options['defaults']['arguments'] = FALSE;
  /* Contextual filter: Content: To (field_to) */
  $handler->display->display_options['arguments']['field_to_target_id']['id'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['table'] = 'field_data_field_to';
  $handler->display->display_options['arguments']['field_to_target_id']['field'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['default_action'] = 'default';
  $handler->display->display_options['arguments']['field_to_target_id']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['field_to_target_id']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['arguments']['field_to_target_id']['specify_validation'] = TRUE;
  $handler->display->display_options['arguments']['field_to_target_id']['validate']['fail'] = 'access denied';
  /* Contextual filter: Content: Author uid */
  $handler->display->display_options['arguments']['uid']['id'] = 'uid';
  $handler->display->display_options['arguments']['uid']['table'] = 'node';
  $handler->display->display_options['arguments']['uid']['field'] = 'uid';
  $handler->display->display_options['arguments']['uid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['uid']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['uid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['uid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['uid']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['arguments']['uid']['specify_validation'] = TRUE;
  $handler->display->display_options['arguments']['uid']['validate']['fail'] = 'access denied';
  $handler->display->display_options['path'] = 'messages-test';
  $export['Messages'] = $view;

  $view = new view();
  $view->name = 'admin_carer_map';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'profile';
  $view->human_name = 'Carer Map';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Carer Map';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'bypass node access';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'some';
  $handler->display->display_options['pager']['options']['items_per_page'] = '100';
  $handler->display->display_options['style_plugin'] = 'ip_geoloc_map';
  $handler->display->display_options['style_options']['grouping'] = array(
    0 => array(
      'field' => '',
      'rendered' => 1,
      'rendered_strip' => 0,
    ),
  );
  $handler->display->display_options['style_options']['ip_geoloc_views_plugin_latitude'] = array(
    'field_geofield' => 'field_geofield',
  );
  $handler->display->display_options['style_options']['ip_geoloc_views_plugin_longitude'] = 'field_geofield_1';
  $handler->display->display_options['style_options']['center_option'] = '1';
  $handler->display->display_options['style_options']['gps_roles'] = array(
    1 => '1',
    2 => '2',
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  /* Field: Latitude */
  $handler->display->display_options['fields']['field_geofield']['id'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield']['field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['ui_name'] = 'Latitude';
  $handler->display->display_options['fields']['field_geofield']['click_sort_column'] = 'geom';
  $handler->display->display_options['fields']['field_geofield']['type'] = 'geofield_lat';
  $handler->display->display_options['fields']['field_geofield']['settings'] = array(
    'data' => 'full',
    'format' => 'decimal_degrees',
    'field_formatter_label' => '',
  );
  /* Field: Longitude */
  $handler->display->display_options['fields']['field_geofield_1']['id'] = 'field_geofield_1';
  $handler->display->display_options['fields']['field_geofield_1']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_1']['field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_1']['ui_name'] = 'Longitude';
  $handler->display->display_options['fields']['field_geofield_1']['label'] = 'Longitude';
  $handler->display->display_options['fields']['field_geofield_1']['click_sort_column'] = 'geom';
  $handler->display->display_options['fields']['field_geofield_1']['type'] = 'geofield_lon';
  $handler->display->display_options['fields']['field_geofield_1']['settings'] = array(
    'data' => 'full',
    'format' => 'decimal_degrees',
    'field_formatter_label' => '',
  );
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'carer' => 'carer',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'admin/carer-map';
  $export['admin_carer_map'] = $view;

  $view = new view();
  $view->name = 'admin_carers';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Admin Carers';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Admin Carers';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '50';
  $handler->display->display_options['style_plugin'] = 'table';
  $handler->display->display_options['style_options']['columns'] = array(
    'name' => 'name',
    'field_first_name_em' => 'field_first_name_em',
    'field_last_name_em' => 'field_last_name_em',
    'field_profile_active' => 'field_profile_active',
    'status' => 'status',
    'created' => 'created',
  );
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'name' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_first_name_em' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_last_name_em' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_profile_active' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'status' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'created' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Field: Profile: User uid */
  $handler->display->display_options['fields']['user']['id'] = 'user';
  $handler->display->display_options['fields']['user']['table'] = 'profile';
  $handler->display->display_options['fields']['user']['field'] = 'user';
  $handler->display->display_options['fields']['user']['relationship'] = 'profile';
  $handler->display->display_options['fields']['user']['exclude'] = TRUE;
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['label'] = 'User';
  $handler->display->display_options['fields']['name']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['name']['alter']['ellipsis'] = FALSE;
  /* Field: Global: Custom text */
  $handler->display->display_options['fields']['nothing']['id'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['table'] = 'views';
  $handler->display->display_options['fields']['nothing']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['label'] = 'Link';
  $handler->display->display_options['fields']['nothing']['alter']['text'] = 'View';
  $handler->display->display_options['fields']['nothing']['alter']['make_link'] = TRUE;
  $handler->display->display_options['fields']['nothing']['alter']['path'] = 'profile-carer/[user]';
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Last Name */
  $handler->display->display_options['fields']['field_last_name_em']['id'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['table'] = 'field_data_field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['field'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_last_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Profile */
  $handler->display->display_options['fields']['field_profile_active']['id'] = 'field_profile_active';
  $handler->display->display_options['fields']['field_profile_active']['table'] = 'field_data_field_profile_active';
  $handler->display->display_options['fields']['field_profile_active']['field'] = 'field_profile_active';
  $handler->display->display_options['fields']['field_profile_active']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_profile_active']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: User: Link to edit user */
  $handler->display->display_options['fields']['edit_node']['id'] = 'edit_node';
  $handler->display->display_options['fields']['edit_node']['table'] = 'users';
  $handler->display->display_options['fields']['edit_node']['field'] = 'edit_node';
  $handler->display->display_options['fields']['edit_node']['label'] = 'Edit';
  $handler->display->display_options['fields']['edit_node']['exclude'] = TRUE;
  /* Field: User: Created date */
  $handler->display->display_options['fields']['created']['id'] = 'created';
  $handler->display->display_options['fields']['created']['table'] = 'users';
  $handler->display->display_options['fields']['created']['field'] = 'created';
  $handler->display->display_options['fields']['created']['label'] = 'Created';
  $handler->display->display_options['fields']['created']['date_format'] = 'custom';
  $handler->display->display_options['fields']['created']['custom_date_format'] = 'd.m.Y';
  $handler->display->display_options['fields']['created']['second_date_format'] = 'long';
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  $handler->display->display_options['fields']['pid']['relationship'] = 'profile';
  $handler->display->display_options['fields']['pid']['exclude'] = TRUE;
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['relationship'] = 'profile';
  $handler->display->display_options['filters']['type']['value'] = array(
    'carer' => 'carer',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'admin/carers';

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page_1');
  $handler->display->display_options['path'] = 'test-carers-admin';
  $export['admin_carers'] = $view;

  $view = new view();
  $view->name = 'agency_jobs_list';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Agency Jobs List';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Jobs List';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'role';
  $handler->display->display_options['access']['role'] = array(
    3 => '3',
    6 => '6',
    8 => '8',
  );
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '25';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['quantity'] = '9';
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_table_plugin_style';
  $handler->display->display_options['style_options']['columns'] = array(
    'title' => 'title',
    'created' => 'created',
    'status' => 'status',
    'publish_button' => 'publish_button',
    'edit_node' => 'edit_node',
    'delete_node' => 'delete_node',
  );
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'title' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'created' => array(
      'sortable' => 1,
      'default_sort_order' => 'desc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'status' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'publish_button' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'edit_node' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'delete_node' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  $handler->display->display_options['style_options']['bootstrap_styles'] = array(
    'striped' => 0,
    'bordered' => 0,
    'hover' => 0,
    'condensed' => 0,
  );
  /* Header: Global: Text area */
  $handler->display->display_options['header']['area']['id'] = 'area';
  $handler->display->display_options['header']['area']['table'] = 'views';
  $handler->display->display_options['header']['area']['field'] = 'area';
  $handler->display->display_options['header']['area']['empty'] = TRUE;
  $handler->display->display_options['header']['area']['content'] = '<a href="/node/add/job?destination=agency/jobs-list" class="btn btn-success" role="button">Add job</a>';
  $handler->display->display_options['header']['area']['format'] = 'full_html';
  /* Footer: Global: Result summary */
  $handler->display->display_options['footer']['result']['id'] = 'result';
  $handler->display->display_options['footer']['result']['table'] = 'views';
  $handler->display->display_options['footer']['result']['field'] = 'result';
  $handler->display->display_options['footer']['result']['content'] = 'You have @total jobs in total.';
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  $handler->display->display_options['empty']['area']['empty'] = TRUE;
  $handler->display->display_options['empty']['area']['content'] = 'No jobs have been created yet.';
  $handler->display->display_options['empty']['area']['format'] = 'full_html';
  /* Relationship: Content: Content author */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'agency' => 'agency',
  );
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  /* Field: Content: Post date */
  $handler->display->display_options['fields']['created']['id'] = 'created';
  $handler->display->display_options['fields']['created']['table'] = 'node';
  $handler->display->display_options['fields']['created']['field'] = 'created';
  $handler->display->display_options['fields']['created']['label'] = 'Created';
  $handler->display->display_options['fields']['created']['date_format'] = 'uk_date';
  $handler->display->display_options['fields']['created']['second_date_format'] = 'long';
  /* Field: Content: Published status */
  $handler->display->display_options['fields']['status']['id'] = 'status';
  $handler->display->display_options['fields']['status']['table'] = 'node';
  $handler->display->display_options['fields']['status']['field'] = 'status';
  $handler->display->display_options['fields']['status']['label'] = 'Published';
  $handler->display->display_options['fields']['status']['not'] = 0;
  /* Field: Content: Publish button */
  $handler->display->display_options['fields']['publish_button']['id'] = 'publish_button';
  $handler->display->display_options['fields']['publish_button']['table'] = 'node';
  $handler->display->display_options['fields']['publish_button']['field'] = 'publish_button';
  $handler->display->display_options['fields']['publish_button']['label'] = 'Publish';
  $handler->display->display_options['fields']['publish_button']['unpublish'] = 'Unpublish';
  $handler->display->display_options['fields']['publish_button']['publish'] = 'Publish';
  /* Field: Content: Link to edit content */
  $handler->display->display_options['fields']['edit_node']['id'] = 'edit_node';
  $handler->display->display_options['fields']['edit_node']['table'] = 'views_entity_node';
  $handler->display->display_options['fields']['edit_node']['field'] = 'edit_node';
  $handler->display->display_options['fields']['edit_node']['label'] = 'Edit';
  $handler->display->display_options['fields']['edit_node']['text'] = 'Edit';
  /* Field: Content: Link to delete content */
  $handler->display->display_options['fields']['delete_node']['id'] = 'delete_node';
  $handler->display->display_options['fields']['delete_node']['table'] = 'views_entity_node';
  $handler->display->display_options['fields']['delete_node']['field'] = 'delete_node';
  $handler->display->display_options['fields']['delete_node']['label'] = 'Delete';
  $handler->display->display_options['fields']['delete_node']['text'] = 'Delete';
  /* Field: Field: Company */
  $handler->display->display_options['fields']['field_company']['id'] = 'field_company';
  $handler->display->display_options['fields']['field_company']['table'] = 'field_data_field_company';
  $handler->display->display_options['fields']['field_company']['field'] = 'field_company';
  $handler->display->display_options['fields']['field_company']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_company']['label'] = '';
  $handler->display->display_options['fields']['field_company']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_company']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_company']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Contextual filter: Content: Author uid */
  $handler->display->display_options['arguments']['uid']['id'] = 'uid';
  $handler->display->display_options['arguments']['uid']['table'] = 'node';
  $handler->display->display_options['arguments']['uid']['field'] = 'uid';
  $handler->display->display_options['arguments']['uid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['uid']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['uid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['uid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['uid']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['arguments']['uid']['specify_validation'] = TRUE;
  $handler->display->display_options['arguments']['uid']['validate']['fail'] = 'access denied';
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'agency/jobs-list';
  $export['agency_jobs_list'] = $view;

  $view = new view();
  $view->name = 'agency_memberships';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Agency Memberships';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Agency Memberships';
  $handler->display->display_options['css_class'] = 'agency-memberships';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'some';
  $handler->display->display_options['pager']['options']['items_per_page'] = '6';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['style_options']['row_class'] = '[field_license_category]';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Header: Global: Text area */
  $handler->display->display_options['header']['area']['id'] = 'area';
  $handler->display->display_options['header']['area']['table'] = 'views';
  $handler->display->display_options['header']['area']['field'] = 'area';
  $handler->display->display_options['header']['area']['content'] = 'If you already have a current membership, your new membership will begin when your current one expires.';
  $handler->display->display_options['header']['area']['format'] = 'full_html';
  /* Relationship: Broken/missing handler */
  $handler->display->display_options['relationships']['field_product_product_id']['id'] = 'field_product_product_id';
  $handler->display->display_options['relationships']['field_product_product_id']['table'] = 'field_data_field_product';
  $handler->display->display_options['relationships']['field_product_product_id']['field'] = 'field_product_product_id';
  $handler->display->display_options['relationships']['field_product_product_id']['label'] = 'Product';
  /* Field: Broken/missing handler */
  $handler->display->display_options['fields']['field_license_category']['id'] = 'field_license_category';
  $handler->display->display_options['fields']['field_license_category']['table'] = 'field_data_field_license_category';
  $handler->display->display_options['fields']['field_license_category']['field'] = 'field_license_category';
  $handler->display->display_options['fields']['field_license_category']['label'] = '';
  $handler->display->display_options['fields']['field_license_category']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_license_category']['element_label_colon'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  /* Field: Content: Body */
  $handler->display->display_options['fields']['body']['id'] = 'body';
  $handler->display->display_options['fields']['body']['table'] = 'field_data_body';
  $handler->display->display_options['fields']['body']['field'] = 'body';
  $handler->display->display_options['fields']['body']['label'] = '';
  $handler->display->display_options['fields']['body']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['body']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Broken/missing handler */
  $handler->display->display_options['fields']['field_product']['id'] = 'field_product';
  $handler->display->display_options['fields']['field_product']['table'] = 'field_data_field_product';
  $handler->display->display_options['fields']['field_product']['field'] = 'field_product';
  $handler->display->display_options['fields']['field_product']['label'] = '';
  $handler->display->display_options['fields']['field_product']['element_label_colon'] = FALSE;
  /* Sort criterion: Broken/missing handler */
  $handler->display->display_options['sorts']['field_license_category_tid']['id'] = 'field_license_category_tid';
  $handler->display->display_options['sorts']['field_license_category_tid']['table'] = 'field_data_field_license_category';
  $handler->display->display_options['sorts']['field_license_category_tid']['field'] = 'field_license_category_tid';
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'product_display' => 'product_display',
  );
  /* Filter criterion: Content: Nid */
  $handler->display->display_options['filters']['nid']['id'] = 'nid';
  $handler->display->display_options['filters']['nid']['table'] = 'node';
  $handler->display->display_options['filters']['nid']['field'] = 'nid';
  $handler->display->display_options['filters']['nid']['operator'] = 'between';
  $handler->display->display_options['filters']['nid']['value']['min'] = '106';
  $handler->display->display_options['filters']['nid']['value']['max'] = '120';

  /* Display: Block */
  $handler = $view->new_display('block', 'Block', 'block_1');
  $handler->display->display_options['defaults']['style_plugin'] = FALSE;
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['style_options']['row_class'] = '[field_license_category]';
  $handler->display->display_options['defaults']['style_options'] = FALSE;
  $handler->display->display_options['defaults']['row_plugin'] = FALSE;
  $handler->display->display_options['row_plugin'] = 'entity';
  $handler->display->display_options['row_options']['view_mode'] = 'agency_membership';
  $handler->display->display_options['defaults']['row_options'] = FALSE;
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'product_display' => 'product_display',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;
  /* Filter criterion: Content: Nid */
  $handler->display->display_options['filters']['nid']['id'] = 'nid';
  $handler->display->display_options['filters']['nid']['table'] = 'node';
  $handler->display->display_options['filters']['nid']['field'] = 'nid';
  $handler->display->display_options['filters']['nid']['operator'] = 'between';
  $handler->display->display_options['filters']['nid']['value']['min'] = '106';
  $handler->display->display_options['filters']['nid']['value']['max'] = '120';

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page_1');
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'product_display' => 'product_display',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;
  $handler->display->display_options['path'] = 'agency-memberships-2';

  /* Display: Fields Block */
  $handler = $view->new_display('block', 'Fields Block', 'block_2');
  $export['agency_memberships'] = $view;

  $view = new view();
  $view->name = 'bulk_email';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Bulk Email';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Bulk Email';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '50';
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_table_plugin_style';
  $handler->display->display_options['style_options']['columns'] = array(
    'name' => 'name',
    'mail' => 'mail',
    'views_send' => 'views_send',
    'field_first_name_em' => 'field_first_name_em',
    'field_last_name_em' => 'field_last_name_em',
  );
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'name' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'mail' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'views_send' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_first_name_em' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_last_name_em' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  $handler->display->display_options['style_options']['bootstrap_styles'] = array(
    'striped' => 0,
    'bordered' => 0,
    'hover' => 0,
    'condensed' => 0,
  );
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['label'] = '';
  $handler->display->display_options['fields']['name']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['name']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['name']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['name']['link_to_user'] = FALSE;
  /* Field: User: E-mail */
  $handler->display->display_options['fields']['mail']['id'] = 'mail';
  $handler->display->display_options['fields']['mail']['table'] = 'users';
  $handler->display->display_options['fields']['mail']['field'] = 'mail';
  $handler->display->display_options['fields']['mail']['link_to_user'] = '0';
  /* Field: Global: Send e-mail */
  $handler->display->display_options['fields']['views_send']['id'] = 'views_send';
  $handler->display->display_options['fields']['views_send']['table'] = 'views';
  $handler->display->display_options['fields']['views_send']['field'] = 'views_send';
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['empty'] = '[name]';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Last Name */
  $handler->display->display_options['fields']['field_last_name_em']['id'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['table'] = 'field_data_field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['field'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Global: Custom text */
  $handler->display->display_options['fields']['nothing']['id'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['table'] = 'views';
  $handler->display->display_options['fields']['nothing']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['label'] = 'Full Name';
  $handler->display->display_options['fields']['nothing']['alter']['text'] = '[field_first_name_em] [field_last_name_em]';
  $handler->display->display_options['fields']['nothing']['empty'] = '[name]';
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: User: Active status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'users';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = '1';
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: User: Roles */
  $handler->display->display_options['filters']['rid']['id'] = 'rid';
  $handler->display->display_options['filters']['rid']['table'] = 'users_roles';
  $handler->display->display_options['filters']['rid']['field'] = 'rid';
  $handler->display->display_options['filters']['rid']['value'] = array(
    5 => '5',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'admin/bulk-email';
  $export['bulk_email'] = $view;

  $view = new view();
  $view->name = 'care_receiver_details';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Care Receiver Details';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Care Receiver Details';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Header: Global: Text area */
  $handler->display->display_options['header']['area']['id'] = 'area';
  $handler->display->display_options['header']['area']['table'] = 'views';
  $handler->display->display_options['header']['area']['field'] = 'area';
  $handler->display->display_options['header']['area']['content'] = '<h3>Additional Care Receiver Details</h3>';
  $handler->display->display_options['header']['area']['format'] = 'full_html';
  /* Relationship: Content: Content author */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer_employer' => 'carer_employer',
  );
  /* Field: Content: Nid */
  $handler->display->display_options['fields']['nid']['id'] = 'nid';
  $handler->display->display_options['fields']['nid']['table'] = 'node';
  $handler->display->display_options['fields']['nid']['field'] = 'nid';
  $handler->display->display_options['fields']['nid']['exclude'] = TRUE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'node';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['exclude'] = TRUE;
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  $handler->display->display_options['fields']['pid']['relationship'] = 'profile';
  $handler->display->display_options['fields']['pid']['exclude'] = TRUE;
  /* Field: Profile: Gender */
  $handler->display->display_options['fields']['field_gender_cr']['id'] = 'field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['field'] = 'field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_gender_cr']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Broken/missing handler */
  $handler->display->display_options['fields']['field_date_of_birth']['id'] = 'field_date_of_birth';
  $handler->display->display_options['fields']['field_date_of_birth']['table'] = 'field_data_field_date_of_birth';
  $handler->display->display_options['fields']['field_date_of_birth']['field'] = 'field_date_of_birth';
  $handler->display->display_options['fields']['field_date_of_birth']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_date_of_birth']['label'] = 'Date of Birth';
  /* Field: Profile: Living Arrangements */
  $handler->display->display_options['fields']['field_living_arrangements']['id'] = 'field_living_arrangements';
  $handler->display->display_options['fields']['field_living_arrangements']['table'] = 'field_data_field_living_arrangements';
  $handler->display->display_options['fields']['field_living_arrangements']['field'] = 'field_living_arrangements';
  $handler->display->display_options['fields']['field_living_arrangements']['relationship'] = 'profile';
  /* Field: Profile: Wheelchair user */
  $handler->display->display_options['fields']['field_wheelchair_user']['id'] = 'field_wheelchair_user';
  $handler->display->display_options['fields']['field_wheelchair_user']['table'] = 'field_data_field_wheelchair_user';
  $handler->display->display_options['fields']['field_wheelchair_user']['field'] = 'field_wheelchair_user';
  $handler->display->display_options['fields']['field_wheelchair_user']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_wheelchair_user']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Alcohol Drinking Habits */
  $handler->display->display_options['fields']['field_alcohol']['id'] = 'field_alcohol';
  $handler->display->display_options['fields']['field_alcohol']['table'] = 'field_data_field_alcohol';
  $handler->display->display_options['fields']['field_alcohol']['field'] = 'field_alcohol';
  $handler->display->display_options['fields']['field_alcohol']['relationship'] = 'profile';
  /* Field: Profile: Pets */
  $handler->display->display_options['fields']['field_pets']['id'] = 'field_pets';
  $handler->display->display_options['fields']['field_pets']['table'] = 'field_data_field_pets';
  $handler->display->display_options['fields']['field_pets']['field'] = 'field_pets';
  $handler->display->display_options['fields']['field_pets']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_pets']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Diet */
  $handler->display->display_options['fields']['field_diet']['id'] = 'field_diet';
  $handler->display->display_options['fields']['field_diet']['table'] = 'field_data_field_diet';
  $handler->display->display_options['fields']['field_diet']['field'] = 'field_diet';
  $handler->display->display_options['fields']['field_diet']['relationship'] = 'profile';
  /* Field: Profile: Smoker */
  $handler->display->display_options['fields']['field_smoker']['id'] = 'field_smoker';
  $handler->display->display_options['fields']['field_smoker']['table'] = 'field_data_field_smoker';
  $handler->display->display_options['fields']['field_smoker']['field'] = 'field_smoker';
  $handler->display->display_options['fields']['field_smoker']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_smoker']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Allergies */
  $handler->display->display_options['fields']['field_allergies']['id'] = 'field_allergies';
  $handler->display->display_options['fields']['field_allergies']['table'] = 'field_data_field_allergies';
  $handler->display->display_options['fields']['field_allergies']['field'] = 'field_allergies';
  $handler->display->display_options['fields']['field_allergies']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_allergies']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Contextual filter: Content: Nid */
  $handler->display->display_options['arguments']['nid']['id'] = 'nid';
  $handler->display->display_options['arguments']['nid']['table'] = 'node';
  $handler->display->display_options['arguments']['nid']['field'] = 'nid';
  $handler->display->display_options['arguments']['nid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['nid']['default_argument_type'] = 'node';
  $handler->display->display_options['arguments']['nid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['nid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['nid']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;

  /* Display: Care Receiver Details */
  $handler = $view->new_display('entity_view', 'Care Receiver Details', 'entity_view_1');
  $handler->display->display_options['entity_type'] = 'node';
  $handler->display->display_options['bundles'] = array(
    0 => 'job',
  );
  $handler->display->display_options['show_title'] = 0;
  $export['care_receiver_details'] = $view;

  $view = new view();
  $view->name = 'care_receiver_details_profile';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'profile';
  $view->human_name = 'Care Receiver Details';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'none';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'entity';
  $handler->display->display_options['row_options']['view_mode'] = 'employer_details_carer_';
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  /* Contextual filter: Profile: Profile ID */
  $handler->display->display_options['arguments']['pid']['id'] = 'pid';
  $handler->display->display_options['arguments']['pid']['table'] = 'profile';
  $handler->display->display_options['arguments']['pid']['field'] = 'pid';
  $handler->display->display_options['arguments']['pid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['pid']['default_argument_type'] = 'php';
  $handler->display->display_options['arguments']['pid']['default_argument_options']['code'] = 'if (arg(0) == \'node\') {
  //dpm(arg(0));
  //dpm(arg(1));
  $nid = arg(1);
  $node = node_load($nid);
  //dpm($node);
  $user = $node->uid;
  $profile = profile2_load_by_user($user);
  //dpm($profile);
  return $profile[\'employer\']->pid;
} else {
  return 0;
}';
  $handler->display->display_options['arguments']['pid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['pid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['pid']['summary_options']['items_per_page'] = '25';

  /* Display: EVA Field */
  $handler = $view->new_display('entity_view', 'EVA Field', 'entity_view_1');
  $handler->display->display_options['entity_type'] = 'node';
  $handler->display->display_options['bundles'] = array(
    0 => 'job',
  );
  $handler->display->display_options['argument_mode'] = 'token';
  $handler->display->display_options['default_argument'] = '[node:author:profile-employer:pid]';
  $export['care_receiver_details_profile'] = $view;

  $view = new view();
  $view->name = 'carer_details';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'profile';
  $view->human_name = 'Carer Details';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Carer Details';
  $handler->display->display_options['css_class'] = 'carer-profile';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'none';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '10';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['quantity'] = '9';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Footer: Entity: Rendered entity */
  $handler->display->display_options['footer']['entity']['id'] = 'entity';
  $handler->display->display_options['footer']['entity']['table'] = 'entity__global';
  $handler->display->display_options['footer']['entity']['field'] = 'entity';
  $handler->display->display_options['footer']['entity']['entity_type'] = 'profile2';
  $handler->display->display_options['footer']['entity']['entity_id'] = '%1';
  $handler->display->display_options['footer']['entity']['view_mode'] = 'carer_details_employer';
  $handler->display->display_options['footer']['entity']['bypass_access'] = 1;
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  /* Field: Profile: User uid */
  $handler->display->display_options['fields']['user']['id'] = 'user';
  $handler->display->display_options['fields']['user']['table'] = 'profile';
  $handler->display->display_options['fields']['user']['field'] = 'user';
  /* Contextual filter: Profile: Profile ID */
  $handler->display->display_options['arguments']['pid']['id'] = 'pid';
  $handler->display->display_options['arguments']['pid']['table'] = 'profile';
  $handler->display->display_options['arguments']['pid']['field'] = 'pid';
  $handler->display->display_options['arguments']['pid']['default_argument_type'] = 'fixed';
  $handler->display->display_options['arguments']['pid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['pid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['pid']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'carer' => 'carer',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'carer-details';
  $export['carer_details'] = $view;

  $view = new view();
  $view->name = 'carer_map';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Carer Map';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Carer Map';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '100';
  $handler->display->display_options['style_plugin'] = 'ip_geoloc_map';
  $handler->display->display_options['style_options']['grouping'] = array(
    0 => array(
      'field' => '',
      'rendered' => 1,
      'rendered_strip' => 0,
    ),
  );
  $handler->display->display_options['style_options']['ip_geoloc_views_plugin_latitude'] = array(
    'field_geofield' => 'field_geofield',
  );
  $handler->display->display_options['style_options']['ip_geoloc_views_plugin_longitude'] = 'field_geofield_1';
  $handler->display->display_options['style_options']['differentiator']['differentiator_field'] = 'users_name';
  $handler->display->display_options['style_options']['default_marker_color'] = 'blue';
  $handler->display->display_options['style_options']['center_option'] = '1';
  $handler->display->display_options['style_options']['gps_roles'] = array(
    1 => '1',
    2 => '2',
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    3 => 0,
  );
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['label'] = '';
  $handler->display->display_options['fields']['name']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['name']['alter']['ellipsis'] = FALSE;
  /* Field: Field: Geofield */
  $handler->display->display_options['fields']['field_geofield']['id'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield']['field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_geofield']['label'] = 'Geofield lat';
  $handler->display->display_options['fields']['field_geofield']['click_sort_column'] = 'geom';
  $handler->display->display_options['fields']['field_geofield']['type'] = 'geofield_lat';
  $handler->display->display_options['fields']['field_geofield']['settings'] = array(
    'data' => 'full',
    'format' => 'decimal_degrees',
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Geofield */
  $handler->display->display_options['fields']['field_geofield_1']['id'] = 'field_geofield_1';
  $handler->display->display_options['fields']['field_geofield_1']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_1']['field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_1']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_geofield_1']['label'] = 'Geofield long';
  $handler->display->display_options['fields']['field_geofield_1']['click_sort_column'] = 'geom';
  $handler->display->display_options['fields']['field_geofield_1']['type'] = 'geofield_lon';
  $handler->display->display_options['fields']['field_geofield_1']['settings'] = array(
    'data' => 'full',
    'format' => 'decimal_degrees',
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: User: Active status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'users';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = '1';
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'carer-map';
  $export['carer_map'] = $view;

  $view = new view();
  $view->name = 'carer_profile_link';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'profile';
  $view->human_name = 'Carer Profile Link';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['css_class'] = 'carer-link';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'role';
  $handler->display->display_options['access']['role'] = array(
    3 => '3',
    6 => '6',
    8 => '8',
    4 => '4',
  );
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Field: Profile: User uid */
  $handler->display->display_options['fields']['user']['id'] = 'user';
  $handler->display->display_options['fields']['user']['table'] = 'profile';
  $handler->display->display_options['fields']['user']['field'] = 'user';
  $handler->display->display_options['fields']['user']['label'] = '';
  $handler->display->display_options['fields']['user']['exclude'] = TRUE;
  $handler->display->display_options['fields']['user']['element_label_colon'] = FALSE;
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  $handler->display->display_options['fields']['pid']['label'] = '';
  $handler->display->display_options['fields']['pid']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['pid']['alter']['text'] = '<a href="/profile-carer/[user]" class="btn btn-primary" role="button">View carer profile ></a>';
  $handler->display->display_options['fields']['pid']['element_label_colon'] = FALSE;
  /* Contextual filter: Profile: User uid */
  $handler->display->display_options['arguments']['user']['id'] = 'user';
  $handler->display->display_options['arguments']['user']['table'] = 'profile';
  $handler->display->display_options['arguments']['user']['field'] = 'user';
  $handler->display->display_options['arguments']['user']['default_action'] = 'default';
  $handler->display->display_options['arguments']['user']['default_argument_type'] = 'fixed';
  $handler->display->display_options['arguments']['user']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['user']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['user']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'carer' => 'carer',
  );

  /* Display: EVA Field */
  $handler = $view->new_display('entity_view', 'EVA Field', 'entity_view_1');
  $handler->display->display_options['entity_type'] = 'node';
  $handler->display->display_options['bundles'] = array(
    0 => 'message',
  );
  $handler->display->display_options['argument_mode'] = 'token';
  $handler->display->display_options['default_argument'] = '[node:field-carer:uid]';
  $export['carer_profile_link'] = $view;

  $view = new view();
  $view->name = 'carers';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Carers';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Search for Carers';
  $handler->display->display_options['css_class'] = 'carer-list';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['query']['options']['disable_sql_rewrite'] = TRUE;
  $handler->display->display_options['query']['options']['distinct'] = TRUE;
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['exposed_form']['options']['submit_button'] = 'Filter';
  $handler->display->display_options['exposed_form']['options']['reset_button'] = TRUE;
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '50';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['quantity'] = '9';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'viewsgroupfield_fields';
  $handler->display->display_options['row_options']['hide_empty'] = 0;
  /* Header: Global: Block area */
  $handler->display->display_options['header']['block']['id'] = 'block';
  $handler->display->display_options['header']['block']['table'] = 'views';
  $handler->display->display_options['header']['block']['field'] = 'block';
  $handler->display->display_options['header']['block']['empty'] = TRUE;
  $handler->display->display_options['header']['block']['block_to_insert'] = 'block:5';
  /* Header: Global: Result summary */
  $handler->display->display_options['header']['result']['id'] = 'result';
  $handler->display->display_options['header']['result']['table'] = 'views';
  $handler->display->display_options['header']['result']['field'] = 'result';
  $handler->display->display_options['header']['result']['content'] = '<p class="result">Displaying @start - @end of @total</p>';
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  $handler->display->display_options['empty']['area']['empty'] = TRUE;
  $handler->display->display_options['empty']['area']['content'] = 'There were no carers found';
  $handler->display->display_options['empty']['area']['format'] = 'full_html';
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Relationship: Flags: favourite */
  $handler->display->display_options['relationships']['flag_content_rel']['id'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['table'] = 'profile';
  $handler->display->display_options['relationships']['flag_content_rel']['field'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['relationship'] = 'profile';
  $handler->display->display_options['relationships']['flag_content_rel']['ui_name'] = 'Favourite';
  $handler->display->display_options['relationships']['flag_content_rel']['label'] = 'Favourite';
  $handler->display->display_options['relationships']['flag_content_rel']['required'] = 0;
  $handler->display->display_options['relationships']['flag_content_rel']['flag'] = 'favourite';
  /* Relationship: Profile: Other Spoken Languages (field_other_spoken_languages) */
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['id'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['table'] = 'field_data_field_other_spoken_languages';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['field'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['relationship'] = 'profile';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['label'] = 'other_languages';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['delta'] = '-1';
  /* Relationship: Profile: Which areas do you have experience in? (field_experience) */
  $handler->display->display_options['relationships']['field_experience_value']['id'] = 'field_experience_value';
  $handler->display->display_options['relationships']['field_experience_value']['table'] = 'field_data_field_experience';
  $handler->display->display_options['relationships']['field_experience_value']['field'] = 'field_experience_value';
  $handler->display->display_options['relationships']['field_experience_value']['relationship'] = 'profile';
  $handler->display->display_options['relationships']['field_experience_value']['label'] = 'Experience';
  $handler->display->display_options['relationships']['field_experience_value']['delta'] = '-1';
  /* Field: User: Uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'users';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['label'] = '';
  $handler->display->display_options['fields']['uid']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  /* Field: Field: Last Name */
  $handler->display->display_options['fields']['field_last_name_em']['id'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['table'] = 'field_data_field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['field'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_last_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Address - Postal code */
  $handler->display->display_options['fields']['field_address_postal_code']['id'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address_postal_code']['field'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_address_postal_code']['exclude'] = TRUE;
  /* Field: Display Name */
  $handler->display->display_options['fields']['field_surname_initial']['id'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_surname_initial']['ui_name'] = 'Display Name';
  $handler->display->display_options['fields']['field_surname_initial']['label'] = '';
  $handler->display->display_options['fields']['field_surname_initial']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial']['alter']['text'] = '<i class="fa fa-user"></i>&nbsp;&nbsp; [field_first_name_em] [field_surname_initial]';
  $handler->display->display_options['fields']['field_surname_initial']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_surname_initial']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Full Name */
  $handler->display->display_options['fields']['field_first_name_em_1']['id'] = 'field_first_name_em_1';
  $handler->display->display_options['fields']['field_first_name_em_1']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em_1']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em_1']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em_1']['ui_name'] = 'Full Name';
  $handler->display->display_options['fields']['field_first_name_em_1']['label'] = '';
  $handler->display->display_options['fields']['field_first_name_em_1']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em_1']['alter']['text'] = '<a href="profile-carer/[uid]">[field_first_name_em] [field_last_name_em]</a>';
  $handler->display->display_options['fields']['field_first_name_em_1']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_first_name_em_1']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Featured Image */
  $handler->display->display_options['fields']['field_image']['id'] = 'field_image';
  $handler->display->display_options['fields']['field_image']['table'] = 'field_data_field_image';
  $handler->display->display_options['fields']['field_image']['field'] = 'field_image';
  $handler->display->display_options['fields']['field_image']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_image']['label'] = '';
  $handler->display->display_options['fields']['field_image']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_image']['click_sort_column'] = 'fid';
  $handler->display->display_options['fields']['field_image']['settings'] = array(
    'image_style' => 'profile_photo',
    'image_link' => '',
    'field_formatter_label' => '',
  );
  /* Field: Field: District */
  $handler->display->display_options['fields']['field_district']['id'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['table'] = 'field_data_field_district';
  $handler->display->display_options['fields']['field_district']['field'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_district']['label'] = '';
  $handler->display->display_options['fields']['field_district']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_district']['alter']['text'] = '([field_district])';
  $handler->display->display_options['fields']['field_district']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_district']['type'] = 'field_hidden_text_plain_escaped';
  $handler->display->display_options['fields']['field_district']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Full details */
  $handler->display->display_options['fields']['nothing_1']['id'] = 'nothing_1';
  $handler->display->display_options['fields']['nothing_1']['table'] = 'views';
  $handler->display->display_options['fields']['nothing_1']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing_1']['ui_name'] = 'Full details';
  $handler->display->display_options['fields']['nothing_1']['label'] = '';
  $handler->display->display_options['fields']['nothing_1']['alter']['text'] = '<a href="/profile-carer/[uid]" class="btn btn-primary" type="button">View full profile ></a>';
  $handler->display->display_options['fields']['nothing_1']['element_label_colon'] = FALSE;
  /* Field: Send message */
  $handler->display->display_options['fields']['nothing_2']['id'] = 'nothing_2';
  $handler->display->display_options['fields']['nothing_2']['table'] = 'views';
  $handler->display->display_options['fields']['nothing_2']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing_2']['ui_name'] = 'Send message';
  $handler->display->display_options['fields']['nothing_2']['label'] = '';
  $handler->display->display_options['fields']['nothing_2']['exclude'] = TRUE;
  $handler->display->display_options['fields']['nothing_2']['alter']['text'] = '<a href="/node/add/message?field_to=[uid]" class="btn btn-primary" type="button">Send Message</a>';
  $handler->display->display_options['fields']['nothing_2']['element_label_colon'] = FALSE;
  /* Field: Flags: Flag link */
  $handler->display->display_options['fields']['ops']['id'] = 'ops';
  $handler->display->display_options['fields']['ops']['table'] = 'flagging';
  $handler->display->display_options['fields']['ops']['field'] = 'ops';
  $handler->display->display_options['fields']['ops']['relationship'] = 'flag_content_rel';
  $handler->display->display_options['fields']['ops']['label'] = '';
  $handler->display->display_options['fields']['ops']['element_label_colon'] = FALSE;
  /* Field: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['fields']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_geofield_distance']['label'] = '';
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['text'] = '([field_geofield_distance] miles away)';
  $handler->display->display_options['fields']['field_geofield_distance']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_geofield_distance']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['set_precision'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['precision'] = '1';
  $handler->display->display_options['fields']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['radius_of_earth'] = '3959';
  /* Field: Field: Job Description */
  $handler->display->display_options['fields']['field_description']['id'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['table'] = 'field_data_field_description';
  $handler->display->display_options['fields']['field_description']['field'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_description']['label'] = '';
  $handler->display->display_options['fields']['field_description']['alter']['max_length'] = '290';
  $handler->display->display_options['fields']['field_description']['alter']['trim'] = TRUE;
  $handler->display->display_options['fields']['field_description']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_description']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Profile: Age */
  $handler->display->display_options['fields']['field_age']['id'] = 'field_age';
  $handler->display->display_options['fields']['field_age']['table'] = 'field_data_field_age';
  $handler->display->display_options['fields']['field_age']['field'] = 'field_age';
  $handler->display->display_options['fields']['field_age']['relationship'] = 'profile';
  /* Field: Profile: Gender */
  $handler->display->display_options['fields']['field_gender_cr']['id'] = 'field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['field'] = 'field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_gender_cr']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Which areas do you have experience in? */
  $handler->display->display_options['fields']['field_experience']['id'] = 'field_experience';
  $handler->display->display_options['fields']['field_experience']['table'] = 'field_data_field_experience';
  $handler->display->display_options['fields']['field_experience']['field'] = 'field_experience';
  $handler->display->display_options['fields']['field_experience']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_experience']['label'] = 'Care type experience';
  $handler->display->display_options['fields']['field_experience']['empty'] = 'Not entered';
  $handler->display->display_options['fields']['field_experience']['settings'] = array(
    'view_mode' => 'full',
    'field_formatter_label' => '',
  );
  $handler->display->display_options['fields']['field_experience']['delta_offset'] = '0';
  $handler->display->display_options['fields']['field_experience']['multi_type'] = 'ul';
  /* Field: Profile: Nationality (by country) */
  $handler->display->display_options['fields']['field_nationality']['id'] = 'field_nationality';
  $handler->display->display_options['fields']['field_nationality']['table'] = 'field_data_field_nationality';
  $handler->display->display_options['fields']['field_nationality']['field'] = 'field_nationality';
  $handler->display->display_options['fields']['field_nationality']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_nationality']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_nationality']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Other Spoken Languages */
  $handler->display->display_options['fields']['field_other_spoken_languages']['id'] = 'field_other_spoken_languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['table'] = 'field_data_field_other_spoken_languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['field'] = 'field_other_spoken_languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_other_spoken_languages']['label'] = 'Other Languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['settings'] = array(
    'view_mode' => 'languages_list',
    'field_formatter_label' => '',
  );
  $handler->display->display_options['fields']['field_other_spoken_languages']['delta_offset'] = '0';
  $handler->display->display_options['fields']['field_other_spoken_languages']['multi_type'] = 'ul';
  $handler->display->display_options['fields']['field_other_spoken_languages']['separator'] = '';
  /* Field: Field: Job Type */
  $handler->display->display_options['fields']['field_job_type']['id'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['fields']['field_job_type']['field'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['relationship'] = 'profile';
  /* Field: Field: Job Status */
  $handler->display->display_options['fields']['field_job_status']['id'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['fields']['field_job_status']['field'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_job_status']['label'] = 'Work Type Wanted';
  $handler->display->display_options['fields']['field_job_status']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_status']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_status']['delta_offset'] = '0';
  /* Field: Profile: Availability */
  $handler->display->display_options['fields']['field_availability']['id'] = 'field_availability';
  $handler->display->display_options['fields']['field_availability']['table'] = 'field_data_field_availability';
  $handler->display->display_options['fields']['field_availability']['field'] = 'field_availability';
  $handler->display->display_options['fields']['field_availability']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_availability']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_availability']['settings'] = array(
    'field_formatter_label' => '',
  );
  $handler->display->display_options['fields']['field_availability']['delta_offset'] = '0';
  /* Field: Profile: Do you specialise in, or have experience of LGBT care? */
  $handler->display->display_options['fields']['field_lgbt_care']['id'] = 'field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['field'] = 'field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_lgbt_care']['label'] = 'LGBT Carer';
  $handler->display->display_options['fields']['field_lgbt_care']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: More */
  $handler->display->display_options['fields']['nothing']['id'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['table'] = 'views';
  $handler->display->display_options['fields']['nothing']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['ui_name'] = 'More';
  $handler->display->display_options['fields']['nothing']['label'] = '';
  $handler->display->display_options['fields']['nothing']['alter']['text'] = '<a href="#" class="more-hide"><i class="fa fa-chevron-circle-down"></i></a>';
  $handler->display->display_options['fields']['nothing']['element_class'] = 'more-link';
  $handler->display->display_options['fields']['nothing']['element_label_colon'] = FALSE;
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  /* Sort criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['sorts']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['sorts']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['sorts']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['sorts']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['sorts']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['sorts']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['sorts']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['sorts']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<=';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '25',
    'distance2' => 200,
    'unit' => '3959',
    'origin' => '',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['group'] = 1;
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'geocoder';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Filter criterion: Profile: Profile (field_profile_active) */
  $handler->display->display_options['filters']['field_profile_active_value']['id'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['table'] = 'field_data_field_profile_active';
  $handler->display->display_options['filters']['field_profile_active_value']['field'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_profile_active_value']['value'] = array(
    1 => '1',
  );
  $handler->display->display_options['filters']['field_profile_active_value']['group'] = 1;
  /* Filter criterion: Gender */
  $handler->display->display_options['filters']['field_gender_cr_value']['id'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['filters']['field_gender_cr_value']['field'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_gender_cr_value']['ui_name'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['group'] = 1;
  $handler->display->display_options['filters']['field_gender_cr_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator_id'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['label'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['identifier'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Job Type */
  $handler->display->display_options['filters']['field_job_type_value']['id'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['filters']['field_job_type_value']['field'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_type_value']['ui_name'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['group'] = 1;
  $handler->display->display_options['filters']['field_job_type_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator_id'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['label'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['identifier'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Experience */
  $handler->display->display_options['filters']['field_care_category_tid_1']['id'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['filters']['field_care_category_tid_1']['field'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid_1']['relationship'] = 'field_experience_value';
  $handler->display->display_options['filters']['field_care_category_tid_1']['ui_name'] = 'Experience';
  $handler->display->display_options['filters']['field_care_category_tid_1']['group'] = 1;
  $handler->display->display_options['filters']['field_care_category_tid_1']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator_id'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['label'] = 'Type of Care';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['identifier'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_category_tid_1']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_category_tid_1']['vocabulary'] = 'care_type';
  /* Filter criterion: Profile: Availability (field_availability) */
  $handler->display->display_options['filters']['field_availability_tid']['id'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['table'] = 'field_data_field_availability';
  $handler->display->display_options['filters']['field_availability_tid']['field'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_availability_tid']['value'] = '';
  $handler->display->display_options['filters']['field_availability_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_availability_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator_id'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['label'] = 'Availability';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['identifier'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_availability_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_availability_tid']['vocabulary'] = 'availability';
  /* Filter criterion: Field: Job Status (field_job_status) */
  $handler->display->display_options['filters']['field_job_status_tid']['id'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['filters']['field_job_status_tid']['field'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_status_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_job_status_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator_id'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['label'] = 'Work Type';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['identifier'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_job_status_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_job_status_tid']['vocabulary'] = 'job_status';
  /* Filter criterion: Spoken English Level */
  $handler->display->display_options['filters']['field_spoken_english_level_value']['id'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['table'] = 'field_data_field_spoken_english_level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['field'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['ui_name'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['group'] = 1;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator_id'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['label'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['identifier'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Other Languages */
  $handler->display->display_options['filters']['field_language_tid']['id'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['table'] = 'field_data_field_language';
  $handler->display->display_options['filters']['field_language_tid']['field'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['relationship'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['filters']['field_language_tid']['ui_name'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_language_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator_id'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['label'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['identifier'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_language_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_language_tid']['vocabulary'] = 'languages';
  /* Filter criterion: Qualifications */
  $handler->display->display_options['filters']['field_care_qualifications_tid']['id'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['table'] = 'field_data_field_care_qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['field'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['ui_name'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator_id'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['label'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['identifier'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_qualifications_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['vocabulary'] = 'care_qualifications';
  /* Filter criterion: LGBT */
  $handler->display->display_options['filters']['field_lgbt_care_value']['id'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['filters']['field_lgbt_care_value']['field'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_lgbt_care_value']['ui_name'] = 'LGBT';
  $handler->display->display_options['filters']['field_lgbt_care_value']['group'] = 1;
  $handler->display->display_options['filters']['field_lgbt_care_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator_id'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['label'] = 'LGBT Carer';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['identifier'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Profile: Profile (field_profile_active) */
  $handler->display->display_options['filters']['field_profile_active_value_1']['id'] = 'field_profile_active_value_1';
  $handler->display->display_options['filters']['field_profile_active_value_1']['table'] = 'field_data_field_profile_active';
  $handler->display->display_options['filters']['field_profile_active_value_1']['field'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value_1']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_profile_active_value_1']['value'] = array(
    1 => '1',
  );

  /* Display: Carers Page */
  $handler = $view->new_display('page', 'Carers Page', 'page');
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list all-items';
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<=';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '25',
    'distance2' => 200,
    'unit' => '3959',
    'origin' => '',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['group'] = 1;
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'geocoder';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Filter criterion: Profile: Profile (field_profile_active) */
  $handler->display->display_options['filters']['field_profile_active_value']['id'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['table'] = 'field_data_field_profile_active';
  $handler->display->display_options['filters']['field_profile_active_value']['field'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_profile_active_value']['value'] = array(
    1 => '1',
  );
  $handler->display->display_options['filters']['field_profile_active_value']['group'] = 1;
  /* Filter criterion: Gender */
  $handler->display->display_options['filters']['field_gender_cr_value']['id'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['filters']['field_gender_cr_value']['field'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_gender_cr_value']['ui_name'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['group'] = 1;
  $handler->display->display_options['filters']['field_gender_cr_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator_id'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['label'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['identifier'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Job Type */
  $handler->display->display_options['filters']['field_job_type_value']['id'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['filters']['field_job_type_value']['field'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_type_value']['ui_name'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['group'] = 1;
  $handler->display->display_options['filters']['field_job_type_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator_id'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['label'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['identifier'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Experience */
  $handler->display->display_options['filters']['field_care_category_tid_1']['id'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['filters']['field_care_category_tid_1']['field'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid_1']['relationship'] = 'field_experience_value';
  $handler->display->display_options['filters']['field_care_category_tid_1']['ui_name'] = 'Experience';
  $handler->display->display_options['filters']['field_care_category_tid_1']['group'] = 1;
  $handler->display->display_options['filters']['field_care_category_tid_1']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator_id'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['label'] = 'Type of Care';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['identifier'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_category_tid_1']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_category_tid_1']['vocabulary'] = 'care_type';
  /* Filter criterion: Profile: Availability (field_availability) */
  $handler->display->display_options['filters']['field_availability_tid']['id'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['table'] = 'field_data_field_availability';
  $handler->display->display_options['filters']['field_availability_tid']['field'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_availability_tid']['value'] = '';
  $handler->display->display_options['filters']['field_availability_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_availability_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator_id'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['label'] = 'Availability';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['identifier'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_availability_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_availability_tid']['vocabulary'] = 'availability';
  /* Filter criterion: Field: Job Status (field_job_status) */
  $handler->display->display_options['filters']['field_job_status_tid']['id'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['filters']['field_job_status_tid']['field'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_status_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_job_status_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator_id'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['label'] = 'Work Type';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['identifier'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_job_status_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_job_status_tid']['vocabulary'] = 'job_status';
  /* Filter criterion: Spoken English Level */
  $handler->display->display_options['filters']['field_spoken_english_level_value']['id'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['table'] = 'field_data_field_spoken_english_level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['field'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['ui_name'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['group'] = 1;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator_id'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['label'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['identifier'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Other Languages */
  $handler->display->display_options['filters']['field_language_tid']['id'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['table'] = 'field_data_field_language';
  $handler->display->display_options['filters']['field_language_tid']['field'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['relationship'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['filters']['field_language_tid']['ui_name'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_language_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator_id'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['label'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['identifier'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_language_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_language_tid']['vocabulary'] = 'languages';
  /* Filter criterion: Qualifications */
  $handler->display->display_options['filters']['field_care_qualifications_tid']['id'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['table'] = 'field_data_field_care_qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['field'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['ui_name'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator_id'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['label'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['identifier'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_qualifications_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['vocabulary'] = 'care_qualifications';
  /* Filter criterion: LGBT */
  $handler->display->display_options['filters']['field_lgbt_care_value']['id'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['filters']['field_lgbt_care_value']['field'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_lgbt_care_value']['ui_name'] = 'LGBT';
  $handler->display->display_options['filters']['field_lgbt_care_value']['group'] = 1;
  $handler->display->display_options['filters']['field_lgbt_care_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator_id'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['label'] = 'LGBT Carer';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['identifier'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['path'] = 'carers';
  $handler->display->display_options['menu']['type'] = 'default tab';
  $handler->display->display_options['menu']['title'] = 'Carers';
  $handler->display->display_options['menu']['weight'] = '0';
  $handler->display->display_options['menu']['context'] = 0;
  $handler->display->display_options['menu']['context_only_inline'] = 0;
  $handler->display->display_options['tab_options']['weight'] = '0';

  /* Display: Favourites */
  $handler = $view->new_display('page', 'Favourites', 'page_3');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Favourite Carers';
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list favourite';
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Relationship: Flags: favourite */
  $handler->display->display_options['relationships']['flag_content_rel']['id'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['table'] = 'profile';
  $handler->display->display_options['relationships']['flag_content_rel']['field'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['relationship'] = 'profile';
  $handler->display->display_options['relationships']['flag_content_rel']['ui_name'] = 'Favourite';
  $handler->display->display_options['relationships']['flag_content_rel']['label'] = 'Favourite';
  $handler->display->display_options['relationships']['flag_content_rel']['flag'] = 'favourite';
  /* Relationship: Profile: Other Spoken Languages (field_other_spoken_languages) */
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['id'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['table'] = 'field_data_field_other_spoken_languages';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['field'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['relationship'] = 'profile';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['label'] = 'other_languages';
  $handler->display->display_options['relationships']['field_other_spoken_languages_value']['delta'] = '-1';
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<=';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '25',
    'distance2' => 200,
    'unit' => '3959',
    'origin' => '',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['group'] = 1;
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'geocoder';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Filter criterion: Profile: Profile (field_profile_active) */
  $handler->display->display_options['filters']['field_profile_active_value']['id'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['table'] = 'field_data_field_profile_active';
  $handler->display->display_options['filters']['field_profile_active_value']['field'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_profile_active_value']['value'] = array(
    1 => '1',
  );
  $handler->display->display_options['filters']['field_profile_active_value']['group'] = 1;
  /* Filter criterion: Gender */
  $handler->display->display_options['filters']['field_gender_cr_value']['id'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['filters']['field_gender_cr_value']['field'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_gender_cr_value']['ui_name'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['group'] = 1;
  $handler->display->display_options['filters']['field_gender_cr_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator_id'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['label'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['identifier'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Job Type */
  $handler->display->display_options['filters']['field_job_type_value']['id'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['filters']['field_job_type_value']['field'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_type_value']['ui_name'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['group'] = 1;
  $handler->display->display_options['filters']['field_job_type_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator_id'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['label'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['identifier'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Experience */
  $handler->display->display_options['filters']['field_care_category_tid_1']['id'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['filters']['field_care_category_tid_1']['field'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid_1']['relationship'] = 'field_experience_value';
  $handler->display->display_options['filters']['field_care_category_tid_1']['ui_name'] = 'Experience';
  $handler->display->display_options['filters']['field_care_category_tid_1']['group'] = 1;
  $handler->display->display_options['filters']['field_care_category_tid_1']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator_id'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['label'] = 'Type of Care';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['identifier'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_category_tid_1']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_category_tid_1']['vocabulary'] = 'care_type';
  /* Filter criterion: Profile: Availability (field_availability) */
  $handler->display->display_options['filters']['field_availability_tid']['id'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['table'] = 'field_data_field_availability';
  $handler->display->display_options['filters']['field_availability_tid']['field'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_availability_tid']['value'] = '';
  $handler->display->display_options['filters']['field_availability_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_availability_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator_id'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['label'] = 'Availability';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['identifier'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_availability_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_availability_tid']['vocabulary'] = 'availability';
  /* Filter criterion: Field: Job Status (field_job_status) */
  $handler->display->display_options['filters']['field_job_status_tid']['id'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['filters']['field_job_status_tid']['field'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_status_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_job_status_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator_id'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['label'] = 'Work Type';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['identifier'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_job_status_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_job_status_tid']['vocabulary'] = 'job_status';
  /* Filter criterion: Spoken English Level */
  $handler->display->display_options['filters']['field_spoken_english_level_value']['id'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['table'] = 'field_data_field_spoken_english_level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['field'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['ui_name'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['group'] = 1;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator_id'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['label'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['identifier'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Other Languages */
  $handler->display->display_options['filters']['field_language_tid']['id'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['table'] = 'field_data_field_language';
  $handler->display->display_options['filters']['field_language_tid']['field'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['relationship'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['filters']['field_language_tid']['ui_name'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_language_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator_id'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['label'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['identifier'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_language_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_language_tid']['vocabulary'] = 'languages';
  /* Filter criterion: Qualifications */
  $handler->display->display_options['filters']['field_care_qualifications_tid']['id'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['table'] = 'field_data_field_care_qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['field'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['ui_name'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator_id'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['label'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['identifier'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_qualifications_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['vocabulary'] = 'care_qualifications';
  /* Filter criterion: LGBT */
  $handler->display->display_options['filters']['field_lgbt_care_value']['id'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['filters']['field_lgbt_care_value']['field'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_lgbt_care_value']['ui_name'] = 'LGBT';
  $handler->display->display_options['filters']['field_lgbt_care_value']['group'] = 1;
  $handler->display->display_options['filters']['field_lgbt_care_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator_id'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['label'] = 'LGBT Carer';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['identifier'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['path'] = 'carers/favourites';
  $handler->display->display_options['menu']['type'] = 'default tab';
  $handler->display->display_options['menu']['title'] = 'Favourites';
  $handler->display->display_options['menu']['weight'] = '0';
  $handler->display->display_options['menu']['name'] = 'main-menu';
  $handler->display->display_options['menu']['context'] = 0;
  $handler->display->display_options['menu']['context_only_inline'] = 0;
  $handler->display->display_options['tab_options']['weight'] = '0';

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page_1');
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list all-items';
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<=';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '25',
    'distance2' => 200,
    'unit' => '3959',
    'origin' => '',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['group'] = 1;
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'geocoder';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Filter criterion: Profile: Profile (field_profile_active) */
  $handler->display->display_options['filters']['field_profile_active_value']['id'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['table'] = 'field_data_field_profile_active';
  $handler->display->display_options['filters']['field_profile_active_value']['field'] = 'field_profile_active_value';
  $handler->display->display_options['filters']['field_profile_active_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_profile_active_value']['value'] = array(
    1 => '1',
  );
  $handler->display->display_options['filters']['field_profile_active_value']['group'] = 1;
  /* Filter criterion: Gender */
  $handler->display->display_options['filters']['field_gender_cr_value']['id'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['filters']['field_gender_cr_value']['field'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_gender_cr_value']['ui_name'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['group'] = 1;
  $handler->display->display_options['filters']['field_gender_cr_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator_id'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['label'] = 'Gender';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['operator'] = 'field_gender_cr_value_op';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['identifier'] = 'field_gender_cr_value';
  $handler->display->display_options['filters']['field_gender_cr_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Job Type */
  $handler->display->display_options['filters']['field_job_type_value']['id'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['filters']['field_job_type_value']['field'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_type_value']['ui_name'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['group'] = 1;
  $handler->display->display_options['filters']['field_job_type_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator_id'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['label'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['identifier'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Experience */
  $handler->display->display_options['filters']['field_care_category_tid_1']['id'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['filters']['field_care_category_tid_1']['field'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid_1']['relationship'] = 'field_experience_value';
  $handler->display->display_options['filters']['field_care_category_tid_1']['ui_name'] = 'Experience';
  $handler->display->display_options['filters']['field_care_category_tid_1']['group'] = 1;
  $handler->display->display_options['filters']['field_care_category_tid_1']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator_id'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['label'] = 'Type of Care';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['operator'] = 'field_care_category_tid_1_op';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['identifier'] = 'field_care_category_tid_1';
  $handler->display->display_options['filters']['field_care_category_tid_1']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_category_tid_1']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_category_tid_1']['vocabulary'] = 'care_type';
  /* Filter criterion: Profile: Availability (field_availability) */
  $handler->display->display_options['filters']['field_availability_tid']['id'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['table'] = 'field_data_field_availability';
  $handler->display->display_options['filters']['field_availability_tid']['field'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_availability_tid']['value'] = '';
  $handler->display->display_options['filters']['field_availability_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_availability_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator_id'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['label'] = 'Availability';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['operator'] = 'field_availability_tid_op';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['identifier'] = 'field_availability_tid';
  $handler->display->display_options['filters']['field_availability_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_availability_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_availability_tid']['vocabulary'] = 'availability';
  /* Filter criterion: Field: Job Status (field_job_status) */
  $handler->display->display_options['filters']['field_job_status_tid']['id'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['filters']['field_job_status_tid']['field'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_job_status_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_job_status_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator_id'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['label'] = 'Work Type';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['identifier'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_job_status_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_job_status_tid']['vocabulary'] = 'job_status';
  /* Filter criterion: Spoken English Level */
  $handler->display->display_options['filters']['field_spoken_english_level_value']['id'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['table'] = 'field_data_field_spoken_english_level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['field'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['ui_name'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['group'] = 1;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator_id'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['label'] = 'Spoken English Level';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['operator'] = 'field_spoken_english_level_value_op';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['identifier'] = 'field_spoken_english_level_value';
  $handler->display->display_options['filters']['field_spoken_english_level_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Other Languages */
  $handler->display->display_options['filters']['field_language_tid']['id'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['table'] = 'field_data_field_language';
  $handler->display->display_options['filters']['field_language_tid']['field'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['relationship'] = 'field_other_spoken_languages_value';
  $handler->display->display_options['filters']['field_language_tid']['ui_name'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_language_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator_id'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['label'] = 'Other Languages';
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['identifier'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_language_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_language_tid']['vocabulary'] = 'languages';
  /* Filter criterion: Qualifications */
  $handler->display->display_options['filters']['field_care_qualifications_tid']['id'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['table'] = 'field_data_field_care_qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['field'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['ui_name'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator_id'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['label'] = 'Qualifications';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['operator'] = 'field_care_qualifications_tid_op';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['identifier'] = 'field_care_qualifications_tid';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_qualifications_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_qualifications_tid']['vocabulary'] = 'care_qualifications';
  /* Filter criterion: LGBT */
  $handler->display->display_options['filters']['field_lgbt_care_value']['id'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['filters']['field_lgbt_care_value']['field'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_lgbt_care_value']['ui_name'] = 'LGBT';
  $handler->display->display_options['filters']['field_lgbt_care_value']['group'] = 1;
  $handler->display->display_options['filters']['field_lgbt_care_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator_id'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['label'] = 'LGBT Carer';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['operator'] = 'field_lgbt_care_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['identifier'] = 'field_lgbt_care_value';
  $handler->display->display_options['filters']['field_lgbt_care_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['path'] = 'carers-test';
  $handler->display->display_options['menu']['type'] = 'default tab';
  $handler->display->display_options['menu']['title'] = 'Carers';
  $handler->display->display_options['menu']['weight'] = '0';
  $handler->display->display_options['menu']['context'] = 0;
  $handler->display->display_options['menu']['context_only_inline'] = 0;
  $handler->display->display_options['tab_options']['weight'] = '0';

  /* Display: Carers Page Copy */
  $handler = $view->new_display('page', 'Carers Page Copy', 'page_2');
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list all-items';
  $handler->display->display_options['field_language'] = '***DEFAULT_LANGUAGE***';
  $handler->display->display_options['field_language_add_to_query'] = 0;
  $handler->display->display_options['defaults']['access'] = FALSE;
  $handler->display->display_options['access']['type'] = 'none';
  $handler->display->display_options['defaults']['query'] = FALSE;
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['defaults']['style_plugin'] = FALSE;
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['defaults']['style_options'] = FALSE;
  $handler->display->display_options['defaults']['row_plugin'] = FALSE;
  $handler->display->display_options['row_plugin'] = 'fields';
  $handler->display->display_options['defaults']['row_options'] = FALSE;
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['label'] = 'Carer';
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: User: Uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'users';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['label'] = '';
  $handler->display->display_options['fields']['uid']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  $handler->display->display_options['defaults']['sorts'] = FALSE;
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  $handler->display->display_options['path'] = 'carers-copy';
  $handler->display->display_options['menu']['type'] = 'default tab';
  $handler->display->display_options['menu']['title'] = 'Carers';
  $handler->display->display_options['menu']['weight'] = '0';
  $handler->display->display_options['menu']['context'] = 0;
  $handler->display->display_options['menu']['context_only_inline'] = 0;
  $handler->display->display_options['tab_options']['weight'] = '0';
  $export['carers'] = $view;

  $view = new view();
  $view->name = 'carers_2';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Carers 2';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Carers';
  $handler->display->display_options['css_class'] = 'carer-list';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '50';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['quantity'] = '9';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'panels_fields';
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Field: Field: Address - Postal code */
  $handler->display->display_options['fields']['field_address_postal_code']['id'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address_postal_code']['field'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_address_postal_code']['exclude'] = TRUE;
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  /* Field: Field: Last Name */
  $handler->display->display_options['fields']['field_last_name_em']['id'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['table'] = 'field_data_field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['field'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_last_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: District */
  $handler->display->display_options['fields']['field_district']['id'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['table'] = 'field_data_field_district';
  $handler->display->display_options['fields']['field_district']['field'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_district']['element_type'] = 'div';
  $handler->display->display_options['fields']['field_district']['element_class'] = 'carer-heading';
  $handler->display->display_options['fields']['field_district']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_district']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_district']['field_api_classes'] = TRUE;
  /* Field: Display Name */
  $handler->display->display_options['fields']['field_surname_initial']['id'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['table'] = 'field_data_field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['field'] = 'field_surname_initial';
  $handler->display->display_options['fields']['field_surname_initial']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_surname_initial']['ui_name'] = 'Display Name';
  $handler->display->display_options['fields']['field_surname_initial']['label'] = '';
  $handler->display->display_options['fields']['field_surname_initial']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_surname_initial']['alter']['text'] = '[field_first_name_em] [field_surname_initial]';
  $handler->display->display_options['fields']['field_surname_initial']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_surname_initial']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_surname_initial']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Age */
  $handler->display->display_options['fields']['field_age']['id'] = 'field_age';
  $handler->display->display_options['fields']['field_age']['table'] = 'field_data_field_age';
  $handler->display->display_options['fields']['field_age']['field'] = 'field_age';
  $handler->display->display_options['fields']['field_age']['relationship'] = 'profile';
  /* Field: Profile: Gender */
  $handler->display->display_options['fields']['field_gender_cr']['id'] = 'field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['table'] = 'field_data_field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['field'] = 'field_gender_cr';
  $handler->display->display_options['fields']['field_gender_cr']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_gender_cr']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Job Type */
  $handler->display->display_options['fields']['field_job_type']['id'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['fields']['field_job_type']['field'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['relationship'] = 'profile';
  /* Field: Profile: Do you specialise in, or have experience of LGBT care? */
  $handler->display->display_options['fields']['field_lgbt_care']['id'] = 'field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['field'] = 'field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_lgbt_care']['label'] = 'LGBT Carer';
  $handler->display->display_options['fields']['field_lgbt_care']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Job Status */
  $handler->display->display_options['fields']['field_job_status']['id'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['fields']['field_job_status']['field'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_job_status']['label'] = 'Work Type Wanted';
  $handler->display->display_options['fields']['field_job_status']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_status']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_status']['delta_offset'] = '0';
  /* Field: Profile: Nationality (by country) */
  $handler->display->display_options['fields']['field_nationality']['id'] = 'field_nationality';
  $handler->display->display_options['fields']['field_nationality']['table'] = 'field_data_field_nationality';
  $handler->display->display_options['fields']['field_nationality']['field'] = 'field_nationality';
  $handler->display->display_options['fields']['field_nationality']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_nationality']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_nationality']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Broken/missing handler */
  $handler->display->display_options['fields']['field_availablity']['id'] = 'field_availablity';
  $handler->display->display_options['fields']['field_availablity']['table'] = 'field_data_field_availablity';
  $handler->display->display_options['fields']['field_availablity']['field'] = 'field_availablity';
  $handler->display->display_options['fields']['field_availablity']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_availablity']['label'] = 'Availablity';
  /* Field: Field: Job Description */
  $handler->display->display_options['fields']['field_description']['id'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['table'] = 'field_data_field_description';
  $handler->display->display_options['fields']['field_description']['field'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_description']['label'] = 'Personal Statement';
  $handler->display->display_options['fields']['field_description']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Level */
  $handler->display->display_options['fields']['field_spoken_english_level']['id'] = 'field_spoken_english_level';
  $handler->display->display_options['fields']['field_spoken_english_level']['table'] = 'field_data_field_spoken_english_level';
  $handler->display->display_options['fields']['field_spoken_english_level']['field'] = 'field_spoken_english_level';
  $handler->display->display_options['fields']['field_spoken_english_level']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_spoken_english_level']['label'] = 'Spoken English Level';
  $handler->display->display_options['fields']['field_spoken_english_level']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Other Spoken Languages */
  $handler->display->display_options['fields']['field_other_spoken_languages']['id'] = 'field_other_spoken_languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['table'] = 'field_data_field_other_spoken_languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['field'] = 'field_other_spoken_languages';
  $handler->display->display_options['fields']['field_other_spoken_languages']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_other_spoken_languages']['settings'] = array(
    'view_mode' => 'full',
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_other_spoken_languages']['delta_offset'] = '0';
  /* Field: Profile: Do you have a current DBS certificate? */
  $handler->display->display_options['fields']['field_dbs_certificate']['id'] = 'field_dbs_certificate';
  $handler->display->display_options['fields']['field_dbs_certificate']['table'] = 'field_data_field_dbs_certificate';
  $handler->display->display_options['fields']['field_dbs_certificate']['field'] = 'field_dbs_certificate';
  $handler->display->display_options['fields']['field_dbs_certificate']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_dbs_certificate']['label'] = 'DBS certificate';
  $handler->display->display_options['fields']['field_dbs_certificate']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: References */
  $handler->display->display_options['fields']['field_references']['id'] = 'field_references';
  $handler->display->display_options['fields']['field_references']['table'] = 'field_data_field_references';
  $handler->display->display_options['fields']['field_references']['field'] = 'field_references';
  $handler->display->display_options['fields']['field_references']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_references']['label'] = 'References Available';
  $handler->display->display_options['fields']['field_references']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Driver Licence Required */
  $handler->display->display_options['fields']['field_driver_licence_required']['id'] = 'field_driver_licence_required';
  $handler->display->display_options['fields']['field_driver_licence_required']['table'] = 'field_data_field_driver_licence_required';
  $handler->display->display_options['fields']['field_driver_licence_required']['field'] = 'field_driver_licence_required';
  $handler->display->display_options['fields']['field_driver_licence_required']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_driver_licence_required']['label'] = 'Driving Licence';
  $handler->display->display_options['fields']['field_driver_licence_required']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Smoker */
  $handler->display->display_options['fields']['field_smoker']['id'] = 'field_smoker';
  $handler->display->display_options['fields']['field_smoker']['table'] = 'field_data_field_smoker';
  $handler->display->display_options['fields']['field_smoker']['field'] = 'field_smoker';
  $handler->display->display_options['fields']['field_smoker']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_smoker']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: User: Active status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'users';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = '1';
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<=';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '25',
    'distance2' => 200,
    'unit' => '3959',
    'origin' => '',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'geocoder';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'carers';

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page_1');
  $handler->display->display_options['defaults']['style_plugin'] = FALSE;
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_grid_plugin_style';
  $handler->display->display_options['style_options']['columns_horizontal'] = '-1';
  $handler->display->display_options['style_options']['columns_vertical'] = '4';
  $handler->display->display_options['style_options']['columns_xs'] = '12';
  $handler->display->display_options['style_options']['columns_sm'] = '0';
  $handler->display->display_options['style_options']['columns_md'] = '0';
  $handler->display->display_options['style_options']['columns_lg'] = '4';
  $handler->display->display_options['defaults']['style_options'] = FALSE;
  $handler->display->display_options['defaults']['row_plugin'] = FALSE;
  $handler->display->display_options['row_plugin'] = 'fields';
  $handler->display->display_options['defaults']['row_options'] = FALSE;
  $handler->display->display_options['path'] = 'carers2';
  $export['carers_2'] = $view;

  $view = new view();
  $view->name = 'employer_job_for_rules';
  $view->description = 'Fetch Employer Job Entity for Rules';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Employer Job for Rules';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'some';
  $handler->display->display_options['pager']['options']['items_per_page'] = '1';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Field: Content: Nid */
  $handler->display->display_options['fields']['nid']['id'] = 'nid';
  $handler->display->display_options['fields']['nid']['table'] = 'node';
  $handler->display->display_options['fields']['nid']['field'] = 'nid';
  /* Field: File Usage: Entity ID */
  $handler->display->display_options['fields']['id']['id'] = 'id';
  $handler->display->display_options['fields']['id']['table'] = 'file_usage';
  $handler->display->display_options['fields']['id']['field'] = 'id';
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'node';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  /* Contextual filter: Content: Author uid */
  $handler->display->display_options['arguments']['uid']['id'] = 'uid';
  $handler->display->display_options['arguments']['uid']['table'] = 'node';
  $handler->display->display_options['arguments']['uid']['field'] = 'uid';
  $handler->display->display_options['arguments']['uid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['uid']['default_argument_type'] = 'fixed';
  $handler->display->display_options['arguments']['uid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['uid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['uid']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );

  /* Display: Get Employer Job */
  $handler = $view->new_display('views_rules', 'Get Employer Job', 'views_rules_1');
  $handler->display->display_options['pager']['type'] = 'some';
  $handler->display->display_options['pager']['options']['items_per_page'] = '1';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['rules_parameter'] = array(
    'uid' => array(
      'enabled' => 1,
      'type' => 'integer',
      'label' => 'Author uid',
      'name' => 'uid',
    ),
  );
  $handler->display->display_options['rules_variables'] = array(
    'nid' => array(
      'enabled' => 1,
      'rendered' => 0,
      'type' => 'node',
      'label' => 'Nid',
      'name' => 'nid',
    ),
    'id' => array(
      'enabled' => 1,
      'rendered' => 0,
      'type' => 'integer',
      'label' => 'Entity ID',
      'name' => 'entity_id',
    ),
    'uid' => array(
      'enabled' => 0,
      'rendered' => 0,
      'type' => 'integer',
      'label' => 'Author uid',
      'name' => 'uid',
    ),
  );

  /* Display: Get Agency Jobs */
  $handler = $view->new_display('views_rules', 'Get Agency Jobs', 'views_rules_2');
  $handler->display->display_options['pager']['type'] = 'none';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['rules_parameter'] = array(
    'uid' => array(
      'enabled' => 1,
      'type' => 'integer',
      'label' => 'Author uid',
      'name' => 'uid',
    ),
  );
  $handler->display->display_options['rules_variables'] = array(
    'nid' => array(
      'enabled' => 1,
      'rendered' => 0,
      'type' => 'node',
      'label' => 'Nid',
      'name' => 'nid',
    ),
    'id' => array(
      'enabled' => 1,
      'rendered' => 0,
      'type' => 'integer',
      'label' => 'Entity ID',
      'name' => 'entity_id',
    ),
    'uid' => array(
      'enabled' => 0,
      'rendered' => 0,
      'type' => 'integer',
      'label' => 'Author uid',
      'name' => 'uid',
    ),
  );
  $export['employer_job_for_rules'] = $view;

  $view = new view();
  $view->name = 'employers_admin';
  $view->description = '';
  $view->tag = 'admin';
  $view->base_table = 'profile';
  $view->human_name = 'Admin Employers ';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Employers List';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'none';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '100';
  $handler->display->display_options['style_plugin'] = 'table';
  $handler->display->display_options['style_options']['columns'] = array(
    'pid' => 'pid',
    'created' => 'created',
    'field_first_name_em' => 'field_first_name_em',
    'field_last_name_em' => 'field_last_name_em',
    'field_title_em' => 'field_title_em',
    'url' => 'url',
  );
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'pid' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'created' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_first_name_em' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_last_name_em' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_title_em' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'url' => array(
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  /* Relationship: Profile: User uid */
  $handler->display->display_options['relationships']['user']['id'] = 'user';
  $handler->display->display_options['relationships']['user']['table'] = 'profile';
  $handler->display->display_options['relationships']['user']['field'] = 'user';
  /* Field: Profile: URL */
  $handler->display->display_options['fields']['url']['id'] = 'url';
  $handler->display->display_options['fields']['url']['table'] = 'views_entity_profile2';
  $handler->display->display_options['fields']['url']['field'] = 'url';
  $handler->display->display_options['fields']['url']['exclude'] = TRUE;
  $handler->display->display_options['fields']['url']['link_to_entity'] = 0;
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['relationship'] = 'user';
  $handler->display->display_options['fields']['name']['label'] = 'User';
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['alter']['make_link'] = TRUE;
  $handler->display->display_options['fields']['field_first_name_em']['alter']['path'] = '[url]';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Last Name */
  $handler->display->display_options['fields']['field_last_name_em']['id'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['table'] = 'field_data_field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['field'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Profile: Date created */
  $handler->display->display_options['fields']['created']['id'] = 'created';
  $handler->display->display_options['fields']['created']['table'] = 'profile';
  $handler->display->display_options['fields']['created']['field'] = 'created';
  $handler->display->display_options['fields']['created']['label'] = 'Created';
  $handler->display->display_options['fields']['created']['date_format'] = 'uk_date';
  $handler->display->display_options['fields']['created']['second_date_format'] = 'long';
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  /* Field: Profile: User uid */
  $handler->display->display_options['fields']['user']['id'] = 'user';
  $handler->display->display_options['fields']['user']['table'] = 'profile';
  $handler->display->display_options['fields']['user']['field'] = 'user';
  /* Field: Profile: Type */
  $handler->display->display_options['fields']['type']['id'] = 'type';
  $handler->display->display_options['fields']['type']['table'] = 'profile';
  $handler->display->display_options['fields']['type']['field'] = 'type';
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'employer' => 'employer',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'admin/employers';

  /* Display: Agencies */
  $handler = $view->new_display('page', 'Agencies', 'page_1');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Agency List';
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'agency' => 'agency',
  );
  $handler->display->display_options['path'] = 'admin/agencies';
  $export['employers_admin'] = $view;

  $view = new view();
  $view->name = 'faqs';
  $view->description = 'Answers to common questions asked about how the Carers Register website works.';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'FAQs';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'FAQs';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'none';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Relationship: Nodequeue: Queue */
  $handler->display->display_options['relationships']['nodequeue_rel']['id'] = 'nodequeue_rel';
  $handler->display->display_options['relationships']['nodequeue_rel']['table'] = 'node';
  $handler->display->display_options['relationships']['nodequeue_rel']['field'] = 'nodequeue_rel';
  $handler->display->display_options['relationships']['nodequeue_rel']['required'] = TRUE;
  $handler->display->display_options['relationships']['nodequeue_rel']['limit'] = 1;
  $handler->display->display_options['relationships']['nodequeue_rel']['names'] = array(
    'faq' => 'faq',
  );
  /* Field: Content: Nid */
  $handler->display->display_options['fields']['nid']['id'] = 'nid';
  $handler->display->display_options['fields']['nid']['table'] = 'node';
  $handler->display->display_options['fields']['nid']['field'] = 'nid';
  $handler->display->display_options['fields']['nid']['label'] = '';
  $handler->display->display_options['fields']['nid']['exclude'] = TRUE;
  $handler->display->display_options['fields']['nid']['element_label_colon'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['make_link'] = TRUE;
  $handler->display->display_options['fields']['title']['alter']['path'] = 'faqs#id=[nid]';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['title']['link_to_node'] = FALSE;
  /* Sort criterion: Nodequeue: Position */
  $handler->display->display_options['sorts']['position']['id'] = 'position';
  $handler->display->display_options['sorts']['position']['table'] = 'nodequeue_nodes';
  $handler->display->display_options['sorts']['position']['field'] = 'position';
  $handler->display->display_options['sorts']['position']['relationship'] = 'nodequeue_rel';
  /* Sort criterion: Content: Title */
  $handler->display->display_options['sorts']['title']['id'] = 'title';
  $handler->display->display_options['sorts']['title']['table'] = 'node';
  $handler->display->display_options['sorts']['title']['field'] = 'title';
  $handler->display->display_options['sorts']['title']['order'] = 'DESC';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'faq' => 'faq',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Frequently Asked Questions';
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'faqs questions';
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Nid */
  $handler->display->display_options['fields']['nid']['id'] = 'nid';
  $handler->display->display_options['fields']['nid']['table'] = 'node';
  $handler->display->display_options['fields']['nid']['field'] = 'nid';
  $handler->display->display_options['fields']['nid']['label'] = '';
  $handler->display->display_options['fields']['nid']['exclude'] = TRUE;
  $handler->display->display_options['fields']['nid']['element_label_colon'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['make_link'] = TRUE;
  $handler->display->display_options['fields']['title']['alter']['path'] = 'faqs#[nid]';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_type'] = 'h4';
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['title']['link_to_node'] = FALSE;
  /* Field: Nodequeue: Position */
  $handler->display->display_options['fields']['position']['id'] = 'position';
  $handler->display->display_options['fields']['position']['table'] = 'nodequeue_nodes';
  $handler->display->display_options['fields']['position']['field'] = 'position';
  $handler->display->display_options['fields']['position']['relationship'] = 'nodequeue_rel';
  $handler->display->display_options['fields']['position']['label'] = '';
  $handler->display->display_options['fields']['position']['exclude'] = TRUE;
  $handler->display->display_options['fields']['position']['element_label_colon'] = FALSE;
  $handler->display->display_options['path'] = 'faqs';

  /* Display: Attachment */
  $handler = $view->new_display('attachment', 'Attachment', 'attachment_1');
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'faqs answers';
  $handler->display->display_options['pager']['type'] = 'none';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Nid */
  $handler->display->display_options['fields']['nid']['id'] = 'nid';
  $handler->display->display_options['fields']['nid']['table'] = 'node';
  $handler->display->display_options['fields']['nid']['field'] = 'nid';
  $handler->display->display_options['fields']['nid']['label'] = '';
  $handler->display->display_options['fields']['nid']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['nid']['alter']['text'] = '<a name="[nid]">&nbsp;</a>';
  $handler->display->display_options['fields']['nid']['element_class'] = 'anchor';
  $handler->display->display_options['fields']['nid']['element_label_colon'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['path'] = 'faqs#id=[nid]';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_type'] = 'h4';
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['title']['link_to_node'] = FALSE;
  /* Field: Content: Body */
  $handler->display->display_options['fields']['body']['id'] = 'body';
  $handler->display->display_options['fields']['body']['table'] = 'field_data_body';
  $handler->display->display_options['fields']['body']['field'] = 'body';
  $handler->display->display_options['fields']['body']['label'] = '';
  $handler->display->display_options['fields']['body']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['body']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Nodequeue: Position */
  $handler->display->display_options['fields']['position']['id'] = 'position';
  $handler->display->display_options['fields']['position']['table'] = 'nodequeue_nodes';
  $handler->display->display_options['fields']['position']['field'] = 'position';
  $handler->display->display_options['fields']['position']['relationship'] = 'nodequeue_rel';
  $handler->display->display_options['fields']['position']['label'] = '';
  $handler->display->display_options['fields']['position']['exclude'] = TRUE;
  $handler->display->display_options['fields']['position']['element_label_colon'] = FALSE;
  $handler->display->display_options['displays'] = array(
    'page' => 'page',
    'default' => 0,
  );
  $handler->display->display_options['attachment_position'] = 'after';
  $export['faqs'] = $view;

  $view = new view();
  $view->name = 'job_details';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Job Details';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Job Details';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '10';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'node';
  $handler->display->display_options['row_options']['view_mode'] = 'full';
  $handler->display->display_options['row_options']['links'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Contextual filter: Content: Author uid */
  $handler->display->display_options['arguments']['uid']['id'] = 'uid';
  $handler->display->display_options['arguments']['uid']['table'] = 'node';
  $handler->display->display_options['arguments']['uid']['field'] = 'uid';
  $handler->display->display_options['arguments']['uid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['uid']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['uid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['uid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['uid']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'job-details';
  $export['job_details'] = $view;

  $view = new view();
  $view->name = 'jobs';
  $view->description = 'Search for jobs in elderly care, disability care, home care, and other types of care';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Search for Care Jobs';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Favourite Jobs';
  $handler->display->display_options['css_class'] = 'carer-list';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'better_exposed_filters';
  $handler->display->display_options['exposed_form']['options']['reset_button'] = TRUE;
  $handler->display->display_options['exposed_form']['options']['expose_sort_order'] = FALSE;
  $handler->display->display_options['exposed_form']['options']['bef'] = array(
    'general' => array(
      'input_required' => 0,
      'text_input_required' => array(
        'text_input_required' => array(
          'value' => 'Select any filter and click on Apply to see results',
          'format' => 'full_html',
        ),
      ),
      'allow_secondary' => 0,
      'secondary_label' => 'Advanced options',
      'secondary_collapse_override' => '0',
    ),
    'field_geofield_distance' => array(
      'bef_format' => 'default',
      'slider_options' => array(
        'bef_slider_min' => '0',
        'bef_slider_max' => '500',
        'bef_slider_step' => '5',
        'bef_slider_animate' => '',
        'bef_slider_orientation' => 'horizontal',
      ),
      'more_options' => array(
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
    'field_job_type_value' => array(
      'bef_format' => 'default',
      'more_options' => array(
        'bef_select_all_none' => FALSE,
        'bef_collapsible' => 0,
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
    'field_preferred_carer_gender_value' => array(
      'bef_format' => 'default',
      'more_options' => array(
        'bef_select_all_none' => FALSE,
        'bef_collapsible' => 0,
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
    'field_job_hours_tid' => array(
      'bef_format' => 'bef',
      'more_options' => array(
        'bef_select_all_none' => 0,
        'bef_collapsible' => 0,
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
            1 => 'vocabulary',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
    'field_job_status_tid' => array(
      'bef_format' => 'bef',
      'more_options' => array(
        'bef_select_all_none' => 0,
        'bef_collapsible' => 0,
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
            1 => 'vocabulary',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
    'field_care_category_tid' => array(
      'bef_format' => 'bef',
      'more_options' => array(
        'bef_select_all_none' => 0,
        'bef_collapsible' => 0,
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
            1 => 'vocabulary',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
    'field_lgbt_care_value' => array(
      'bef_format' => 'default',
      'more_options' => array(
        'bef_select_all_none' => FALSE,
        'bef_collapsible' => 0,
        'is_secondary' => 0,
        'any_label' => '',
        'bef_filter_description' => '',
        'tokens' => array(
          'available' => array(
            0 => 'global_types',
          ),
        ),
        'rewrite' => array(
          'filter_rewrite_values' => '',
        ),
      ),
    ),
  );
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '20';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['quantity'] = '9';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'viewsgroupfield_fields';
  $handler->display->display_options['row_options']['hide_empty'] = 0;
  /* Header: Global: Block area */
  $handler->display->display_options['header']['block']['id'] = 'block';
  $handler->display->display_options['header']['block']['table'] = 'views';
  $handler->display->display_options['header']['block']['field'] = 'block';
  $handler->display->display_options['header']['block']['empty'] = TRUE;
  $handler->display->display_options['header']['block']['block_to_insert'] = 'block:6';
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  /* Relationship: Flags: favourite_jobs */
  $handler->display->display_options['relationships']['flag_content_rel']['id'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['table'] = 'node';
  $handler->display->display_options['relationships']['flag_content_rel']['field'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['flag'] = 'favourite_jobs';
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path_1']['id'] = 'path_1';
  $handler->display->display_options['fields']['path_1']['table'] = 'node';
  $handler->display->display_options['fields']['path_1']['field'] = 'path';
  $handler->display->display_options['fields']['path_1']['label'] = '';
  $handler->display->display_options['fields']['path_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['path_1']['element_label_colon'] = FALSE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'node';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['label'] = '';
  $handler->display->display_options['fields']['uid']['exclude'] = TRUE;
  $handler->display->display_options['fields']['uid']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_type'] = 'h4';
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  /* Field: Proximity */
  $handler->display->display_options['fields']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['ui_name'] = 'Proximity';
  $handler->display->display_options['fields']['field_geofield_distance']['label'] = '';
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['text'] = '([field_geofield_distance] miles away)';
  $handler->display->display_options['fields']['field_geofield_distance']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_geofield_distance']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['set_precision'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['precision'] = '1';
  $handler->display->display_options['fields']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['radius_of_earth'] = '3959';
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path']['id'] = 'path';
  $handler->display->display_options['fields']['path']['table'] = 'node';
  $handler->display->display_options['fields']['path']['field'] = 'path';
  $handler->display->display_options['fields']['path']['label'] = '';
  $handler->display->display_options['fields']['path']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['path']['alter']['text'] = '<a href="[path]" class="btn btn-primary" type="button">View full details ></a>';
  $handler->display->display_options['fields']['path']['element_label_colon'] = FALSE;
  /* Field: Flags: Flag link */
  $handler->display->display_options['fields']['ops']['id'] = 'ops';
  $handler->display->display_options['fields']['ops']['table'] = 'flagging';
  $handler->display->display_options['fields']['ops']['field'] = 'ops';
  $handler->display->display_options['fields']['ops']['relationship'] = 'flag_content_rel';
  $handler->display->display_options['fields']['ops']['label'] = '';
  $handler->display->display_options['fields']['ops']['element_label_colon'] = FALSE;
  /* Field: Send message */
  $handler->display->display_options['fields']['nothing_1']['id'] = 'nothing_1';
  $handler->display->display_options['fields']['nothing_1']['table'] = 'views';
  $handler->display->display_options['fields']['nothing_1']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing_1']['ui_name'] = 'Send message';
  $handler->display->display_options['fields']['nothing_1']['label'] = '';
  $handler->display->display_options['fields']['nothing_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['nothing_1']['alter']['text'] = '<a href="/node/add/message?field_to=[uid]" class="btn btn-primary" type="button">Send Message</a>';
  $handler->display->display_options['fields']['nothing_1']['element_label_colon'] = FALSE;
  /* Field: Field: District */
  $handler->display->display_options['fields']['field_district']['id'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['table'] = 'field_data_field_district';
  $handler->display->display_options['fields']['field_district']['field'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_district']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Job Description */
  $handler->display->display_options['fields']['field_description']['id'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['table'] = 'field_data_field_description';
  $handler->display->display_options['fields']['field_description']['field'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['label'] = '';
  $handler->display->display_options['fields']['field_description']['alter']['max_length'] = '350';
  $handler->display->display_options['fields']['field_description']['alter']['more_link'] = TRUE;
  $handler->display->display_options['fields']['field_description']['alter']['more_link_text'] = 'read more';
  $handler->display->display_options['fields']['field_description']['alter']['more_link_path'] = '[path_1]';
  $handler->display->display_options['fields']['field_description']['alter']['trim'] = TRUE;
  $handler->display->display_options['fields']['field_description']['alter']['html'] = TRUE;
  $handler->display->display_options['fields']['field_description']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_description']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Job Type */
  $handler->display->display_options['fields']['field_job_type']['id'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['fields']['field_job_type']['field'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_type']['delta_offset'] = '0';
  /* Field: Field: Job Status */
  $handler->display->display_options['fields']['field_job_status']['id'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['fields']['field_job_status']['field'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['label'] = 'Work Type';
  $handler->display->display_options['fields']['field_job_status']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_status']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_status']['delta_offset'] = '0';
  /* Field: Type of Care */
  $handler->display->display_options['fields']['field_care_category']['id'] = 'field_care_category';
  $handler->display->display_options['fields']['field_care_category']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['fields']['field_care_category']['field'] = 'field_care_category';
  $handler->display->display_options['fields']['field_care_category']['ui_name'] = 'Type of Care';
  $handler->display->display_options['fields']['field_care_category']['label'] = 'Type of Care';
  $handler->display->display_options['fields']['field_care_category']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_care_category']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_care_category']['delta_offset'] = '0';
  /* Field: agency details */
  $handler->display->display_options['fields']['views_conditional']['id'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['table'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['field'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['ui_name'] = 'agency details';
  $handler->display->display_options['fields']['views_conditional']['label'] = '';
  $handler->display->display_options['fields']['views_conditional']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['views_conditional']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['views_conditional']['hide_alter_empty'] = FALSE;
  $handler->display->display_options['fields']['views_conditional']['if'] = 'field_agency_job';
  $handler->display->display_options['fields']['views_conditional']['condition'] = '1';
  $handler->display->display_options['fields']['views_conditional']['equalto'] = 'Yes';
  $handler->display->display_options['fields']['views_conditional']['then'] = '<span class="views-label">Agency:</span>
[field_company]
[field_image]';
  $handler->display->display_options['fields']['views_conditional']['strip_tags'] = 0;
  /* Field: Field: Featured Image */
  $handler->display->display_options['fields']['field_image']['id'] = 'field_image';
  $handler->display->display_options['fields']['field_image']['table'] = 'field_data_field_image';
  $handler->display->display_options['fields']['field_image']['field'] = 'field_image';
  $handler->display->display_options['fields']['field_image']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_image']['label'] = '';
  $handler->display->display_options['fields']['field_image']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_image']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_image']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_image']['click_sort_column'] = 'fid';
  $handler->display->display_options['fields']['field_image']['settings'] = array(
    'image_style' => 'medium',
    'image_link' => '',
    'field_formatter_label' => '',
  );
  /* Field: Content: Agency Job */
  $handler->display->display_options['fields']['field_agency_job']['id'] = 'field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['table'] = 'field_data_field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['field'] = 'field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_agency_job']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Content: Job Hours */
  $handler->display->display_options['fields']['field_job_hours']['id'] = 'field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['table'] = 'field_data_field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['field'] = 'field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['label'] = 'Hours';
  $handler->display->display_options['fields']['field_job_hours']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_hours']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_hours']['delta_offset'] = '0';
  /* Field: Content: Pay */
  $handler->display->display_options['fields']['field_pay']['id'] = 'field_pay';
  $handler->display->display_options['fields']['field_pay']['table'] = 'field_data_field_pay';
  $handler->display->display_options['fields']['field_pay']['field'] = 'field_pay';
  $handler->display->display_options['fields']['field_pay']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_pay']['settings'] = array(
    'thousand_separator' => ',',
    'decimal_separator' => '.',
    'scale' => '2',
    'prefix_suffix' => 1,
    'field_formatter_label' => '',
  );
  /* Field: Content: Pay Basis */
  $handler->display->display_options['fields']['field_pay_rate_basis']['id'] = 'field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['table'] = 'field_data_field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['field'] = 'field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['label'] = 'Pay';
  $handler->display->display_options['fields']['field_pay_rate_basis']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_pay_rate_basis']['alter']['text'] = '[field_pay] [field_pay_rate_basis]';
  $handler->display->display_options['fields']['field_pay_rate_basis']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Content: Job Duties */
  $handler->display->display_options['fields']['field_job_duties']['id'] = 'field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['table'] = 'field_data_field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['field'] = 'field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_duties']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_duties']['delta_offset'] = '0';
  /* Field: Content: Night Time Assistance */
  $handler->display->display_options['fields']['field_night_time_assistance']['id'] = 'field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['table'] = 'field_data_field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['field'] = 'field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Content: Preferred Carer Gender */
  $handler->display->display_options['fields']['field_preferred_carer_gender']['id'] = 'field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['table'] = 'field_data_field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['field'] = 'field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: LGBT */
  $handler->display->display_options['fields']['field_lgbt_care']['id'] = 'field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['table'] = 'field_data_field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['field'] = 'field_lgbt_care';
  $handler->display->display_options['fields']['field_lgbt_care']['ui_name'] = 'LGBT';
  $handler->display->display_options['fields']['field_lgbt_care']['label'] = 'LGBT care?';
  $handler->display->display_options['fields']['field_lgbt_care']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Other Languages */
  $handler->display->display_options['fields']['field_language']['id'] = 'field_language';
  $handler->display->display_options['fields']['field_language']['table'] = 'field_data_field_language';
  $handler->display->display_options['fields']['field_language']['field'] = 'field_language';
  $handler->display->display_options['fields']['field_language']['label'] = 'Language wanted';
  $handler->display->display_options['fields']['field_language']['empty'] = 'Not entered';
  $handler->display->display_options['fields']['field_language']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_language']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_language']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_language']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: More */
  $handler->display->display_options['fields']['nothing']['id'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['table'] = 'views';
  $handler->display->display_options['fields']['nothing']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['ui_name'] = 'More';
  $handler->display->display_options['fields']['nothing']['label'] = '';
  $handler->display->display_options['fields']['nothing']['alter']['text'] = '<a href="#" class="more-hide"><i class="fa fa-chevron-circle-down"></i></a>';
  $handler->display->display_options['fields']['nothing']['element_class'] = 'more-link';
  $handler->display->display_options['fields']['nothing']['element_label_colon'] = FALSE;
  /* Sort criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['sorts']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['sorts']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['sorts']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['sorts']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['sorts']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['sorts']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['sorts']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;
  /* Filter criterion: Distance */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['ui_name'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<=';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '25',
    'distance2' => 200,
    'unit' => '3959',
    'origin' => '',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['group'] = 1;
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'geocoder';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  /* Filter criterion: Job Type */
  $handler->display->display_options['filters']['field_job_type_value']['id'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['filters']['field_job_type_value']['field'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['ui_name'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['group'] = 1;
  $handler->display->display_options['filters']['field_job_type_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator_id'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['label'] = 'Job Type';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['operator'] = 'field_job_type_value_op';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['identifier'] = 'field_job_type_value';
  $handler->display->display_options['filters']['field_job_type_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Content: Preferred Carer Gender (field_preferred_carer_gender) */
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['id'] = 'field_preferred_carer_gender_value';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['table'] = 'field_data_field_preferred_carer_gender';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['field'] = 'field_preferred_carer_gender_value';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['group'] = 1;
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['expose']['operator_id'] = 'field_preferred_carer_gender_value_op';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['expose']['label'] = 'Preferred Carer Gender';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['expose']['operator'] = 'field_preferred_carer_gender_value_op';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['expose']['identifier'] = 'field_preferred_carer_gender_value';
  $handler->display->display_options['filters']['field_preferred_carer_gender_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  /* Filter criterion: Content: Job Hours (field_job_hours) */
  $handler->display->display_options['filters']['field_job_hours_tid']['id'] = 'field_job_hours_tid';
  $handler->display->display_options['filters']['field_job_hours_tid']['table'] = 'field_data_field_job_hours';
  $handler->display->display_options['filters']['field_job_hours_tid']['field'] = 'field_job_hours_tid';
  $handler->display->display_options['filters']['field_job_hours_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_job_hours_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_hours_tid']['expose']['operator_id'] = 'field_job_hours_tid_op';
  $handler->display->display_options['filters']['field_job_hours_tid']['expose']['label'] = 'Hours';
  $handler->display->display_options['filters']['field_job_hours_tid']['expose']['operator'] = 'field_job_hours_tid_op';
  $handler->display->display_options['filters']['field_job_hours_tid']['expose']['identifier'] = 'field_job_hours_tid';
  $handler->display->display_options['filters']['field_job_hours_tid']['expose']['multiple'] = TRUE;
  $handler->display->display_options['filters']['field_job_hours_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_job_hours_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_job_hours_tid']['vocabulary'] = 'job_hours';
  /* Filter criterion: Work Type */
  $handler->display->display_options['filters']['field_job_status_tid']['id'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['filters']['field_job_status_tid']['field'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['ui_name'] = 'Work Type';
  $handler->display->display_options['filters']['field_job_status_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_job_status_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator_id'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['label'] = 'Work Type';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['operator'] = 'field_job_status_tid_op';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['identifier'] = 'field_job_status_tid';
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['multiple'] = TRUE;
  $handler->display->display_options['filters']['field_job_status_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    6 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_job_status_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_job_status_tid']['vocabulary'] = 'job_status';
  /* Filter criterion: Experience In */
  $handler->display->display_options['filters']['field_care_category_tid']['id'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['filters']['field_care_category_tid']['field'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid']['ui_name'] = 'Experience In';
  $handler->display->display_options['filters']['field_care_category_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_care_category_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_care_category_tid']['expose']['operator_id'] = 'field_care_category_tid_op';
  $handler->display->display_options['filters']['field_care_category_tid']['expose']['label'] = 'Type of Care';
  $handler->display->display_options['filters']['field_care_category_tid']['expose']['operator'] = 'field_care_category_tid_op';
  $handler->display->display_options['filters']['field_care_category_tid']['expose']['identifier'] = 'field_care_category_tid';
  $handler->display->display_options['filters']['field_care_category_tid']['expose']['multiple'] = TRUE;
  $handler->display->display_options['filters']['field_care_category_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_care_category_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_care_category_tid']['vocabulary'] = 'care_type';
  /* Filter criterion: Language */
  $handler->display->display_options['filters']['field_language_tid']['id'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['table'] = 'field_data_field_language';
  $handler->display->display_options['filters']['field_language_tid']['field'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['ui_name'] = 'Language';
  $handler->display->display_options['filters']['field_language_tid']['group'] = 1;
  $handler->display->display_options['filters']['field_language_tid']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator_id'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['label'] = 'Language needed';
  $handler->display->display_options['filters']['field_language_tid']['expose']['operator'] = 'field_language_tid_op';
  $handler->display->display_options['filters']['field_language_tid']['expose']['identifier'] = 'field_language_tid';
  $handler->display->display_options['filters']['field_language_tid']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );
  $handler->display->display_options['filters']['field_language_tid']['type'] = 'select';
  $handler->display->display_options['filters']['field_language_tid']['vocabulary'] = 'languages';
  /* Filter criterion: Content: LGBT Care (field_lgbt_care_job) */
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['id'] = 'field_lgbt_care_job_value';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['table'] = 'field_data_field_lgbt_care_job';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['field'] = 'field_lgbt_care_job_value';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['expose']['operator_id'] = 'field_lgbt_care_job_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['expose']['label'] = 'LGBT Care Preference';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['expose']['operator'] = 'field_lgbt_care_job_value_op';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['expose']['identifier'] = 'field_lgbt_care_job_value';
  $handler->display->display_options['filters']['field_lgbt_care_job_value']['expose']['remember_roles'] = array(
    2 => '2',
    1 => 0,
    4 => 0,
    7 => 0,
    5 => 0,
    9 => 0,
    6 => 0,
    10 => 0,
    11 => 0,
    12 => 0,
    8 => 0,
    3 => 0,
  );

  /* Display: All Jobs - Page */
  $handler = $view->new_display('page', 'All Jobs - Page', 'page');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Search for Care Jobs';
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list all-items jobs-list';
  $handler->display->display_options['defaults']['empty'] = FALSE;
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  $handler->display->display_options['empty']['area']['empty'] = TRUE;
  $handler->display->display_options['empty']['area']['content'] = 'There were no jobs found.';
  $handler->display->display_options['empty']['area']['format'] = 'full_html';
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: Flags: favourite_jobs */
  $handler->display->display_options['relationships']['flag_content_rel']['id'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['table'] = 'node';
  $handler->display->display_options['relationships']['flag_content_rel']['field'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['required'] = 0;
  $handler->display->display_options['relationships']['flag_content_rel']['flag'] = 'favourite_jobs';
  /* Relationship: Content: Content author */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path_1']['id'] = 'path_1';
  $handler->display->display_options['fields']['path_1']['table'] = 'node';
  $handler->display->display_options['fields']['path_1']['field'] = 'path';
  $handler->display->display_options['fields']['path_1']['label'] = '';
  $handler->display->display_options['fields']['path_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['path_1']['element_label_colon'] = FALSE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'node';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['label'] = '';
  $handler->display->display_options['fields']['uid']['exclude'] = TRUE;
  $handler->display->display_options['fields']['uid']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_type'] = 'h4';
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  /* Field: Proximity */
  $handler->display->display_options['fields']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['ui_name'] = 'Proximity';
  $handler->display->display_options['fields']['field_geofield_distance']['label'] = '';
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['text'] = '([field_geofield_distance] miles away)';
  $handler->display->display_options['fields']['field_geofield_distance']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_geofield_distance']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['set_precision'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['precision'] = '1';
  $handler->display->display_options['fields']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['radius_of_earth'] = '3959';
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path']['id'] = 'path';
  $handler->display->display_options['fields']['path']['table'] = 'node';
  $handler->display->display_options['fields']['path']['field'] = 'path';
  $handler->display->display_options['fields']['path']['label'] = '';
  $handler->display->display_options['fields']['path']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['path']['alter']['text'] = '<a href="[path]" class="btn btn-primary" type="button">View full details ></a>';
  $handler->display->display_options['fields']['path']['element_label_colon'] = FALSE;
  /* Field: Flags: Flag link */
  $handler->display->display_options['fields']['ops']['id'] = 'ops';
  $handler->display->display_options['fields']['ops']['table'] = 'flagging';
  $handler->display->display_options['fields']['ops']['field'] = 'ops';
  $handler->display->display_options['fields']['ops']['relationship'] = 'flag_content_rel';
  $handler->display->display_options['fields']['ops']['label'] = '';
  $handler->display->display_options['fields']['ops']['element_label_colon'] = FALSE;
  /* Field: Send message */
  $handler->display->display_options['fields']['nothing_1']['id'] = 'nothing_1';
  $handler->display->display_options['fields']['nothing_1']['table'] = 'views';
  $handler->display->display_options['fields']['nothing_1']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing_1']['ui_name'] = 'Send message';
  $handler->display->display_options['fields']['nothing_1']['label'] = '';
  $handler->display->display_options['fields']['nothing_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['nothing_1']['alter']['text'] = '<a href="/node/add/message?field_to=[uid]" class="btn btn-primary" type="button">Send Message</a>';
  $handler->display->display_options['fields']['nothing_1']['element_label_colon'] = FALSE;
  /* Field: Field: District */
  $handler->display->display_options['fields']['field_district']['id'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['table'] = 'field_data_field_district';
  $handler->display->display_options['fields']['field_district']['field'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_district']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Job Description */
  $handler->display->display_options['fields']['field_description']['id'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['table'] = 'field_data_field_description';
  $handler->display->display_options['fields']['field_description']['field'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['label'] = '';
  $handler->display->display_options['fields']['field_description']['alter']['max_length'] = '350';
  $handler->display->display_options['fields']['field_description']['alter']['more_link'] = TRUE;
  $handler->display->display_options['fields']['field_description']['alter']['more_link_text'] = 'read more';
  $handler->display->display_options['fields']['field_description']['alter']['more_link_path'] = '[path_1]';
  $handler->display->display_options['fields']['field_description']['alter']['trim'] = TRUE;
  $handler->display->display_options['fields']['field_description']['alter']['html'] = TRUE;
  $handler->display->display_options['fields']['field_description']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_description']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Job Type */
  $handler->display->display_options['fields']['field_job_type']['id'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['fields']['field_job_type']['field'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_type']['delta_offset'] = '0';
  /* Field: Field: Job Status */
  $handler->display->display_options['fields']['field_job_status']['id'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['fields']['field_job_status']['field'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['label'] = 'Work Type';
  $handler->display->display_options['fields']['field_job_status']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_status']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_status']['delta_offset'] = '0';
  /* Field: Type of Care */
  $handler->display->display_options['fields']['field_care_category']['id'] = 'field_care_category';
  $handler->display->display_options['fields']['field_care_category']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['fields']['field_care_category']['field'] = 'field_care_category';
  $handler->display->display_options['fields']['field_care_category']['ui_name'] = 'Type of Care';
  $handler->display->display_options['fields']['field_care_category']['label'] = 'Type of Care';
  $handler->display->display_options['fields']['field_care_category']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_care_category']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_care_category']['delta_offset'] = '0';
  /* Field: agency details */
  $handler->display->display_options['fields']['views_conditional']['id'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['table'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['field'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['ui_name'] = 'agency details';
  $handler->display->display_options['fields']['views_conditional']['label'] = '';
  $handler->display->display_options['fields']['views_conditional']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['views_conditional']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['views_conditional']['hide_alter_empty'] = FALSE;
  $handler->display->display_options['fields']['views_conditional']['if'] = 'field_agency_job';
  $handler->display->display_options['fields']['views_conditional']['condition'] = '1';
  $handler->display->display_options['fields']['views_conditional']['equalto'] = 'Yes';
  $handler->display->display_options['fields']['views_conditional']['then'] = '<span class="views-label">Agency:</span>
[field_company]
[field_image]';
  $handler->display->display_options['fields']['views_conditional']['strip_tags'] = 0;
  /* Field: Content: Agency Job */
  $handler->display->display_options['fields']['field_agency_job']['id'] = 'field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['table'] = 'field_data_field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['field'] = 'field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_agency_job']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Content: Job Hours */
  $handler->display->display_options['fields']['field_job_hours']['id'] = 'field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['table'] = 'field_data_field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['field'] = 'field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['label'] = 'Hours';
  $handler->display->display_options['fields']['field_job_hours']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_hours']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_hours']['delta_offset'] = '0';
  /* Field: Content: Pay */
  $handler->display->display_options['fields']['field_pay']['id'] = 'field_pay';
  $handler->display->display_options['fields']['field_pay']['table'] = 'field_data_field_pay';
  $handler->display->display_options['fields']['field_pay']['field'] = 'field_pay';
  $handler->display->display_options['fields']['field_pay']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_pay']['settings'] = array(
    'thousand_separator' => ',',
    'decimal_separator' => '.',
    'scale' => '2',
    'prefix_suffix' => 1,
    'field_formatter_label' => '',
  );
  /* Field: Content: Pay Basis */
  $handler->display->display_options['fields']['field_pay_rate_basis']['id'] = 'field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['table'] = 'field_data_field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['field'] = 'field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['label'] = 'Pay';
  $handler->display->display_options['fields']['field_pay_rate_basis']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_pay_rate_basis']['alter']['text'] = '[field_pay] [field_pay_rate_basis]';
  $handler->display->display_options['fields']['field_pay_rate_basis']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Content: Job Duties */
  $handler->display->display_options['fields']['field_job_duties']['id'] = 'field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['table'] = 'field_data_field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['field'] = 'field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_duties']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_duties']['delta_offset'] = '0';
  /* Field: Content: Night Time Assistance */
  $handler->display->display_options['fields']['field_night_time_assistance']['id'] = 'field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['table'] = 'field_data_field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['field'] = 'field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Content: Preferred Carer Gender */
  $handler->display->display_options['fields']['field_preferred_carer_gender']['id'] = 'field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['table'] = 'field_data_field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['field'] = 'field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Other Languages */
  $handler->display->display_options['fields']['field_language']['id'] = 'field_language';
  $handler->display->display_options['fields']['field_language']['table'] = 'field_data_field_language';
  $handler->display->display_options['fields']['field_language']['field'] = 'field_language';
  $handler->display->display_options['fields']['field_language']['label'] = 'Language wanted';
  $handler->display->display_options['fields']['field_language']['empty'] = 'Not entered';
  $handler->display->display_options['fields']['field_language']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_language']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_language']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_language']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: More */
  $handler->display->display_options['fields']['nothing']['id'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['table'] = 'views';
  $handler->display->display_options['fields']['nothing']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['ui_name'] = 'More';
  $handler->display->display_options['fields']['nothing']['label'] = '';
  $handler->display->display_options['fields']['nothing']['alter']['text'] = '<a href="#" class="more-hide"><i class="fa fa-chevron-circle-down"></i></a>';
  $handler->display->display_options['fields']['nothing']['element_class'] = 'more-link';
  $handler->display->display_options['fields']['nothing']['element_label_colon'] = FALSE;
  $handler->display->display_options['metatags'] = array(
    'und' => array(
      'title' => array(
        'value' => 'Search for Care Jobs | [current-page:pager][site:name]',
        'default' => '[view:title] | [current-page:pager][site:name]',
      ),
      'description' => array(
        'value' => '[view:description]',
        'default' => '[view:description]',
      ),
      'abstract' => array(
        'value' => '',
      ),
      'keywords' => array(
        'value' => '',
      ),
      'robots' => array(
        'value' => array(
          'index' => 0,
          'follow' => 0,
          'noindex' => 0,
          'nofollow' => 0,
          'noarchive' => 0,
          'nosnippet' => 0,
          'noodp' => 0,
          'noydir' => 0,
          'noimageindex' => 0,
          'notranslate' => 0,
        ),
      ),
      'news_keywords' => array(
        'value' => '',
      ),
      'standout' => array(
        'value' => '',
      ),
      'rating' => array(
        'value' => '',
      ),
      'referrer' => array(
        'value' => '',
      ),
      'rights' => array(
        'value' => '',
      ),
      'image_src' => array(
        'value' => '',
      ),
      'canonical' => array(
        'value' => '[view:url]',
        'default' => '[view:url]',
      ),
      'shortlink' => array(
        'value' => '[current-page:url:unaliased]',
        'default' => '[current-page:url:unaliased]',
      ),
      'publisher' => array(
        'value' => '',
      ),
      'author' => array(
        'value' => '',
      ),
      'original-source' => array(
        'value' => '',
      ),
      'prev' => array(
        'value' => '',
      ),
      'next' => array(
        'value' => '',
      ),
      'content-language' => array(
        'value' => '',
      ),
      'geo.position' => array(
        'value' => '',
      ),
      'geo.placename' => array(
        'value' => '',
      ),
      'geo.region' => array(
        'value' => '',
      ),
      'icbm' => array(
        'value' => '',
      ),
      'refresh' => array(
        'value' => '',
      ),
      'revisit-after' => array(
        'value' => '',
        'period' => '',
      ),
      'pragma' => array(
        'value' => '',
      ),
      'cache-control' => array(
        'value' => '',
      ),
      'expires' => array(
        'value' => '',
      ),
    ),
  );
  $handler->display->display_options['path'] = 'jobs';

  /* Display: Favourite Jobs - Page */
  $handler = $view->new_display('page', 'Favourite Jobs - Page', 'page_1');
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list favourite jobs-list';
  $handler->display->display_options['path'] = 'jobs/favourites';

  /* Display: All Jobs - Test */
  $handler = $view->new_display('page', 'All Jobs - Test', 'page_2');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Search for Care Jobs';
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list all-items';
  $handler->display->display_options['defaults']['query'] = FALSE;
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['query']['options']['distinct'] = TRUE;
  $handler->display->display_options['defaults']['pager'] = FALSE;
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: Content: Content author */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: Employer profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['ui_name'] = 'Employer profile';
  $handler->display->display_options['relationships']['profile']['label'] = 'Author Profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'employer' => 'employer',
    'agency' => 'agency',
  );
  /* Relationship: Flags: favourite_jobs */
  $handler->display->display_options['relationships']['flag_content_rel']['id'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['table'] = 'node';
  $handler->display->display_options['relationships']['flag_content_rel']['field'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['required'] = 0;
  $handler->display->display_options['relationships']['flag_content_rel']['flag'] = 'favourite_jobs';
  $handler->display->display_options['metatags'] = array(
    'und' => array(
      'title' => array(
        'value' => 'Find Carer Jobs | [current-page:pager][site:name]',
        'default' => '[view:title] | [current-page:pager][site:name]',
      ),
      'description' => array(
        'value' => '[view:description]',
        'default' => '[view:description]',
      ),
      'abstract' => array(
        'value' => '',
      ),
      'keywords' => array(
        'value' => '',
      ),
      'robots' => array(
        'value' => array(
          'index' => 0,
          'follow' => 0,
          'noindex' => 0,
          'nofollow' => 0,
          'noarchive' => 0,
          'nosnippet' => 0,
          'noodp' => 0,
          'noydir' => 0,
          'noimageindex' => 0,
          'notranslate' => 0,
        ),
      ),
      'news_keywords' => array(
        'value' => '',
      ),
      'standout' => array(
        'value' => '',
      ),
      'rating' => array(
        'value' => '',
      ),
      'referrer' => array(
        'value' => '',
      ),
      'rights' => array(
        'value' => '',
      ),
      'image_src' => array(
        'value' => '',
      ),
      'canonical' => array(
        'value' => '[view:url]',
        'default' => '[view:url]',
      ),
      'shortlink' => array(
        'value' => '[current-page:url:unaliased]',
        'default' => '[current-page:url:unaliased]',
      ),
      'publisher' => array(
        'value' => '',
      ),
      'author' => array(
        'value' => '',
      ),
      'original-source' => array(
        'value' => '',
      ),
      'prev' => array(
        'value' => '',
      ),
      'next' => array(
        'value' => '',
      ),
      'content-language' => array(
        'value' => '',
      ),
      'geo.position' => array(
        'value' => '',
      ),
      'geo.placename' => array(
        'value' => '',
      ),
      'geo.region' => array(
        'value' => '',
      ),
      'icbm' => array(
        'value' => '',
      ),
      'refresh' => array(
        'value' => '',
      ),
      'revisit-after' => array(
        'value' => '',
        'period' => '',
      ),
      'pragma' => array(
        'value' => '',
      ),
      'cache-control' => array(
        'value' => '',
      ),
      'expires' => array(
        'value' => '',
      ),
    ),
  );
  $handler->display->display_options['path'] = 'jobs-test';

  /* Display: All Jobs - Test 2 */
  $handler = $view->new_display('page', 'All Jobs - Test 2', 'page_3');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Search for Care Jobs';
  $handler->display->display_options['defaults']['css_class'] = FALSE;
  $handler->display->display_options['css_class'] = 'carer-list all-items jobs-list';
  $handler->display->display_options['defaults']['empty'] = FALSE;
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  $handler->display->display_options['empty']['area']['empty'] = TRUE;
  $handler->display->display_options['empty']['area']['content'] = 'There were no jobs found.';
  $handler->display->display_options['empty']['area']['format'] = 'full_html';
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  /* Relationship: Flags: favourite_jobs */
  $handler->display->display_options['relationships']['flag_content_rel']['id'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['table'] = 'node';
  $handler->display->display_options['relationships']['flag_content_rel']['field'] = 'flag_content_rel';
  $handler->display->display_options['relationships']['flag_content_rel']['required'] = 0;
  $handler->display->display_options['relationships']['flag_content_rel']['flag'] = 'favourite_jobs';
  /* Relationship: Content: Content author */
  $handler->display->display_options['relationships']['uid']['id'] = 'uid';
  $handler->display->display_options['relationships']['uid']['table'] = 'node';
  $handler->display->display_options['relationships']['uid']['field'] = 'uid';
  $handler->display->display_options['relationships']['uid']['required'] = TRUE;
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['relationship'] = 'uid';
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'employer' => 'employer',
  );
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path_1']['id'] = 'path_1';
  $handler->display->display_options['fields']['path_1']['table'] = 'node';
  $handler->display->display_options['fields']['path_1']['field'] = 'path';
  $handler->display->display_options['fields']['path_1']['label'] = '';
  $handler->display->display_options['fields']['path_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['path_1']['element_label_colon'] = FALSE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'node';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['label'] = '';
  $handler->display->display_options['fields']['uid']['exclude'] = TRUE;
  $handler->display->display_options['fields']['uid']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_type'] = 'h4';
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  /* Field: Proximity */
  $handler->display->display_options['fields']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['ui_name'] = 'Proximity';
  $handler->display->display_options['fields']['field_geofield_distance']['label'] = '';
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['alter']['text'] = '([field_geofield_distance] miles away)';
  $handler->display->display_options['fields']['field_geofield_distance']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_geofield_distance']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['set_precision'] = TRUE;
  $handler->display->display_options['fields']['field_geofield_distance']['precision'] = '1';
  $handler->display->display_options['fields']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['radius_of_earth'] = '3959';
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path']['id'] = 'path';
  $handler->display->display_options['fields']['path']['table'] = 'node';
  $handler->display->display_options['fields']['path']['field'] = 'path';
  $handler->display->display_options['fields']['path']['label'] = '';
  $handler->display->display_options['fields']['path']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['path']['alter']['text'] = '<a href="[path]" class="btn btn-primary" type="button">View full details ></a>';
  $handler->display->display_options['fields']['path']['element_label_colon'] = FALSE;
  /* Field: Flags: Flag link */
  $handler->display->display_options['fields']['ops']['id'] = 'ops';
  $handler->display->display_options['fields']['ops']['table'] = 'flagging';
  $handler->display->display_options['fields']['ops']['field'] = 'ops';
  $handler->display->display_options['fields']['ops']['relationship'] = 'flag_content_rel';
  $handler->display->display_options['fields']['ops']['label'] = '';
  $handler->display->display_options['fields']['ops']['element_label_colon'] = FALSE;
  /* Field: Send message */
  $handler->display->display_options['fields']['nothing_1']['id'] = 'nothing_1';
  $handler->display->display_options['fields']['nothing_1']['table'] = 'views';
  $handler->display->display_options['fields']['nothing_1']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing_1']['ui_name'] = 'Send message';
  $handler->display->display_options['fields']['nothing_1']['label'] = '';
  $handler->display->display_options['fields']['nothing_1']['exclude'] = TRUE;
  $handler->display->display_options['fields']['nothing_1']['alter']['text'] = '<a href="/node/add/message?field_to=[uid]" class="btn btn-primary" type="button">Send Message</a>';
  $handler->display->display_options['fields']['nothing_1']['element_label_colon'] = FALSE;
  /* Field: Field: District */
  $handler->display->display_options['fields']['field_district']['id'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['table'] = 'field_data_field_district';
  $handler->display->display_options['fields']['field_district']['field'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_district']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Job Description */
  $handler->display->display_options['fields']['field_description']['id'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['table'] = 'field_data_field_description';
  $handler->display->display_options['fields']['field_description']['field'] = 'field_description';
  $handler->display->display_options['fields']['field_description']['label'] = '';
  $handler->display->display_options['fields']['field_description']['alter']['max_length'] = '350';
  $handler->display->display_options['fields']['field_description']['alter']['more_link'] = TRUE;
  $handler->display->display_options['fields']['field_description']['alter']['more_link_text'] = 'read more';
  $handler->display->display_options['fields']['field_description']['alter']['more_link_path'] = '[path_1]';
  $handler->display->display_options['fields']['field_description']['alter']['trim'] = TRUE;
  $handler->display->display_options['fields']['field_description']['alter']['html'] = TRUE;
  $handler->display->display_options['fields']['field_description']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_description']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Job Type */
  $handler->display->display_options['fields']['field_job_type']['id'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['table'] = 'field_data_field_job_type';
  $handler->display->display_options['fields']['field_job_type']['field'] = 'field_job_type';
  $handler->display->display_options['fields']['field_job_type']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_type']['delta_offset'] = '0';
  /* Field: Field: Job Status */
  $handler->display->display_options['fields']['field_job_status']['id'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['table'] = 'field_data_field_job_status';
  $handler->display->display_options['fields']['field_job_status']['field'] = 'field_job_status';
  $handler->display->display_options['fields']['field_job_status']['label'] = 'Work Type';
  $handler->display->display_options['fields']['field_job_status']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_status']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_status']['delta_offset'] = '0';
  /* Field: Type of Care */
  $handler->display->display_options['fields']['field_care_category']['id'] = 'field_care_category';
  $handler->display->display_options['fields']['field_care_category']['table'] = 'field_data_field_care_category';
  $handler->display->display_options['fields']['field_care_category']['field'] = 'field_care_category';
  $handler->display->display_options['fields']['field_care_category']['ui_name'] = 'Type of Care';
  $handler->display->display_options['fields']['field_care_category']['label'] = 'Type of Care';
  $handler->display->display_options['fields']['field_care_category']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_care_category']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_care_category']['delta_offset'] = '0';
  /* Field: agency details */
  $handler->display->display_options['fields']['views_conditional']['id'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['table'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['field'] = 'views_conditional';
  $handler->display->display_options['fields']['views_conditional']['ui_name'] = 'agency details';
  $handler->display->display_options['fields']['views_conditional']['label'] = '';
  $handler->display->display_options['fields']['views_conditional']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['views_conditional']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['views_conditional']['hide_alter_empty'] = FALSE;
  $handler->display->display_options['fields']['views_conditional']['if'] = 'field_agency_job';
  $handler->display->display_options['fields']['views_conditional']['condition'] = '1';
  $handler->display->display_options['fields']['views_conditional']['equalto'] = 'Yes';
  $handler->display->display_options['fields']['views_conditional']['then'] = '<span class="views-label">Agency:</span>
[field_company]
[field_image]';
  $handler->display->display_options['fields']['views_conditional']['strip_tags'] = 0;
  /* Field: Content: Agency Job */
  $handler->display->display_options['fields']['field_agency_job']['id'] = 'field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['table'] = 'field_data_field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['field'] = 'field_agency_job';
  $handler->display->display_options['fields']['field_agency_job']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_agency_job']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Content: Job Hours */
  $handler->display->display_options['fields']['field_job_hours']['id'] = 'field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['table'] = 'field_data_field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['field'] = 'field_job_hours';
  $handler->display->display_options['fields']['field_job_hours']['label'] = 'Hours';
  $handler->display->display_options['fields']['field_job_hours']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_hours']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_hours']['delta_offset'] = '0';
  /* Field: Content: Pay */
  $handler->display->display_options['fields']['field_pay']['id'] = 'field_pay';
  $handler->display->display_options['fields']['field_pay']['table'] = 'field_data_field_pay';
  $handler->display->display_options['fields']['field_pay']['field'] = 'field_pay';
  $handler->display->display_options['fields']['field_pay']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_pay']['settings'] = array(
    'thousand_separator' => ',',
    'decimal_separator' => '.',
    'scale' => '2',
    'prefix_suffix' => 1,
    'field_formatter_label' => '',
  );
  /* Field: Content: Pay Basis */
  $handler->display->display_options['fields']['field_pay_rate_basis']['id'] = 'field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['table'] = 'field_data_field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['field'] = 'field_pay_rate_basis';
  $handler->display->display_options['fields']['field_pay_rate_basis']['label'] = 'Pay';
  $handler->display->display_options['fields']['field_pay_rate_basis']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['field_pay_rate_basis']['alter']['text'] = '[field_pay] [field_pay_rate_basis]';
  $handler->display->display_options['fields']['field_pay_rate_basis']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Content: Job Duties */
  $handler->display->display_options['fields']['field_job_duties']['id'] = 'field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['table'] = 'field_data_field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['field'] = 'field_job_duties';
  $handler->display->display_options['fields']['field_job_duties']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_job_duties']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  $handler->display->display_options['fields']['field_job_duties']['delta_offset'] = '0';
  /* Field: Content: Night Time Assistance */
  $handler->display->display_options['fields']['field_night_time_assistance']['id'] = 'field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['table'] = 'field_data_field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['field'] = 'field_night_time_assistance';
  $handler->display->display_options['fields']['field_night_time_assistance']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Content: Preferred Carer Gender */
  $handler->display->display_options['fields']['field_preferred_carer_gender']['id'] = 'field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['table'] = 'field_data_field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['field'] = 'field_preferred_carer_gender';
  $handler->display->display_options['fields']['field_preferred_carer_gender']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: Other Languages */
  $handler->display->display_options['fields']['field_language']['id'] = 'field_language';
  $handler->display->display_options['fields']['field_language']['table'] = 'field_data_field_language';
  $handler->display->display_options['fields']['field_language']['field'] = 'field_language';
  $handler->display->display_options['fields']['field_language']['label'] = 'Language wanted';
  $handler->display->display_options['fields']['field_language']['empty'] = 'Not entered';
  $handler->display->display_options['fields']['field_language']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['field_language']['empty_zero'] = TRUE;
  $handler->display->display_options['fields']['field_language']['type'] = 'taxonomy_term_reference_plain';
  $handler->display->display_options['fields']['field_language']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: More */
  $handler->display->display_options['fields']['nothing']['id'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['table'] = 'views';
  $handler->display->display_options['fields']['nothing']['field'] = 'nothing';
  $handler->display->display_options['fields']['nothing']['ui_name'] = 'More';
  $handler->display->display_options['fields']['nothing']['label'] = '';
  $handler->display->display_options['fields']['nothing']['alter']['text'] = '<a href="#" class="more-hide"><i class="fa fa-chevron-circle-down"></i></a>';
  $handler->display->display_options['fields']['nothing']['element_class'] = 'more-link';
  $handler->display->display_options['fields']['nothing']['element_label_colon'] = FALSE;
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );
  $handler->display->display_options['filters']['type']['group'] = 1;
  $handler->display->display_options['metatags'] = array(
    'und' => array(
      'title' => array(
        'value' => 'Search for Care Jobs | [current-page:pager][site:name]',
        'default' => '[view:title] | [current-page:pager][site:name]',
      ),
      'description' => array(
        'value' => '[view:description]',
        'default' => '[view:description]',
      ),
      'abstract' => array(
        'value' => '',
      ),
      'keywords' => array(
        'value' => '',
      ),
      'robots' => array(
        'value' => array(
          'index' => 0,
          'follow' => 0,
          'noindex' => 0,
          'nofollow' => 0,
          'noarchive' => 0,
          'nosnippet' => 0,
          'noodp' => 0,
          'noydir' => 0,
          'noimageindex' => 0,
          'notranslate' => 0,
        ),
      ),
      'news_keywords' => array(
        'value' => '',
      ),
      'standout' => array(
        'value' => '',
      ),
      'rating' => array(
        'value' => '',
      ),
      'referrer' => array(
        'value' => '',
      ),
      'rights' => array(
        'value' => '',
      ),
      'image_src' => array(
        'value' => '',
      ),
      'canonical' => array(
        'value' => '[view:url]',
        'default' => '[view:url]',
      ),
      'shortlink' => array(
        'value' => '[current-page:url:unaliased]',
        'default' => '[current-page:url:unaliased]',
      ),
      'publisher' => array(
        'value' => '',
      ),
      'author' => array(
        'value' => '',
      ),
      'original-source' => array(
        'value' => '',
      ),
      'prev' => array(
        'value' => '',
      ),
      'next' => array(
        'value' => '',
      ),
      'content-language' => array(
        'value' => '',
      ),
      'geo.position' => array(
        'value' => '',
      ),
      'geo.placename' => array(
        'value' => '',
      ),
      'geo.region' => array(
        'value' => '',
      ),
      'icbm' => array(
        'value' => '',
      ),
      'refresh' => array(
        'value' => '',
      ),
      'revisit-after' => array(
        'value' => '',
        'period' => '',
      ),
      'pragma' => array(
        'value' => '',
      ),
      'cache-control' => array(
        'value' => '',
      ),
      'expires' => array(
        'value' => '',
      ),
    ),
  );
  $handler->display->display_options['path'] = 'jobs-test2';
  $export['jobs'] = $view;

  $view = new view();
  $view->name = 'jobs_list';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Jobs List';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Jobs List';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '40';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'jobs-list';
  $export['jobs_list'] = $view;

  $view = new view();
  $view->name = 'messages_subquery';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Messages subquery';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'none';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Field: Content: Nid */
  $handler->display->display_options['fields']['nid']['id'] = 'nid';
  $handler->display->display_options['fields']['nid']['table'] = 'node';
  $handler->display->display_options['fields']['nid']['field'] = 'nid';
  /* Sort criterion: Content: Post date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'node';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );
  $export['messages_subquery'] = $view;

  $view = new view();
  $view->name = 'new_messages';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'New Messages';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'New Messages';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['group_by'] = TRUE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'some';
  $handler->display->display_options['pager']['options']['items_per_page'] = '5';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Field: COUNT(Content: Title) */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['group_type'] = 'count';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['title']['alter']['text'] = 'You have [title] new/updated messages.';
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['title']['hide_empty'] = TRUE;
  $handler->display->display_options['fields']['title']['empty_zero'] = TRUE;
  /* Contextual filter: Content: To (field_to) */
  $handler->display->display_options['arguments']['field_to_target_id']['id'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['table'] = 'field_data_field_to';
  $handler->display->display_options['arguments']['field_to_target_id']['field'] = 'field_to_target_id';
  $handler->display->display_options['arguments']['field_to_target_id']['default_action'] = 'default';
  $handler->display->display_options['arguments']['field_to_target_id']['default_argument_type'] = 'current_user';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['field_to_target_id']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['field_to_target_id']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['arguments']['field_to_target_id']['specify_validation'] = TRUE;
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'message' => 'message',
  );
  /* Filter criterion: Content: Has new content */
  $handler->display->display_options['filters']['timestamp']['id'] = 'timestamp';
  $handler->display->display_options['filters']['timestamp']['table'] = 'history';
  $handler->display->display_options['filters']['timestamp']['field'] = 'timestamp';

  /* Display: Block */
  $handler = $view->new_display('block', 'Block', 'block');
  $export['new_messages'] = $view;

  $view = new view();
  $view->name = 'profile_location_list';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Profile Location List';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Profile Location List';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '100';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['label'] = '';
  $handler->display->display_options['fields']['name']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['name']['alter']['ellipsis'] = FALSE;
  /* Field: Field: Address - Postal code */
  $handler->display->display_options['fields']['field_address_postal_code']['id'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address_postal_code']['field'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['relationship'] = 'profile';
  /* Field: Field: Geofield */
  $handler->display->display_options['fields']['field_geofield']['id'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield']['field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_geofield']['click_sort_column'] = 'geom';
  $handler->display->display_options['fields']['field_geofield']['type'] = 'geofield_latlon';
  $handler->display->display_options['fields']['field_geofield']['settings'] = array(
    'data' => 'full',
    'format' => 'decimal_degrees',
    'labels' => 1,
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Field: Field: District */
  $handler->display->display_options['fields']['field_district']['id'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['table'] = 'field_data_field_district';
  $handler->display->display_options['fields']['field_district']['field'] = 'field_district';
  $handler->display->display_options['fields']['field_district']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_district']['type'] = 'field_hidden_text_plain';
  $handler->display->display_options['fields']['field_district']['settings'] = array(
    'empty_fields_handler' => '',
    'empty_fields_emptyfieldtext_empty_text' => '',
  );
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: Field: Geofield (field_geofield:lat) */
  $handler->display->display_options['filters']['field_geofield_lat']['id'] = 'field_geofield_lat';
  $handler->display->display_options['filters']['field_geofield_lat']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_lat']['field'] = 'field_geofield_lat';
  $handler->display->display_options['filters']['field_geofield_lat']['relationship'] = 'profile';
  $handler->display->display_options['filters']['field_geofield_lat']['operator'] = 'not empty';
  $handler->display->display_options['filters']['field_geofield_lat']['group'] = 1;

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'profile-location-list';
  $export['profile_location_list'] = $view;

  $view = new view();
  $view->name = 'test';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'profile';
  $view->human_name = 'Test';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Test1';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'none';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '50';
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_table_plugin_style';
  $handler->display->display_options['style_options']['columns'] = array(
    'pid' => 'pid',
    'field_address_locality' => 'field_address_locality',
    'field_address_postal_code' => 'field_address_postal_code',
    'field_first_name_em' => 'field_first_name_em',
    'field_last_name_em' => 'field_last_name_em',
    'field_geofield' => 'field_geofield',
  );
  $handler->display->display_options['style_options']['class'] = '';
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'pid' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_address_locality' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_address_postal_code' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_first_name_em' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_last_name_em' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_geofield' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  $handler->display->display_options['style_options']['bootstrap_styles'] = array(
    'striped' => 0,
    'bordered' => 0,
    'hover' => 0,
    'condensed' => 0,
  );
  $handler->display->display_options['style_options']['responsive'] = 0;
  /* Field: Profile: Profile ID */
  $handler->display->display_options['fields']['pid']['id'] = 'pid';
  $handler->display->display_options['fields']['pid']['table'] = 'profile';
  $handler->display->display_options['fields']['pid']['field'] = 'pid';
  /* Field: Field: Address - Locality (i.e. City) */
  $handler->display->display_options['fields']['field_address_locality']['id'] = 'field_address_locality';
  $handler->display->display_options['fields']['field_address_locality']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address_locality']['field'] = 'field_address_locality';
  /* Field: Field: Address - Postal code */
  $handler->display->display_options['fields']['field_address_postal_code']['id'] = 'field_address_postal_code';
  $handler->display->display_options['fields']['field_address_postal_code']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address_postal_code']['field'] = 'field_address_postal_code';
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Last Name */
  $handler->display->display_options['fields']['field_last_name_em']['id'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['table'] = 'field_data_field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['field'] = 'field_last_name_em';
  $handler->display->display_options['fields']['field_last_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Field: Field: Geofield */
  $handler->display->display_options['fields']['field_geofield']['id'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield']['field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield']['click_sort_column'] = 'geom';
  $handler->display->display_options['fields']['field_geofield']['type'] = 'geofield_latlon';
  $handler->display->display_options['fields']['field_geofield']['settings'] = array(
    'data' => 'full',
    'format' => 'decimal_degrees',
    'labels' => 1,
    'field_formatter_label' => '',
  );
  /* Field: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['fields']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['fields']['field_geofield_distance']['precision'] = '0';
  $handler->display->display_options['fields']['field_geofield_distance']['separator'] = '';
  $handler->display->display_options['fields']['field_geofield_distance']['source'] = 'exposed_geofield_filter';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_manual'] = array(
    'lat' => '',
    'lon' => '',
  );
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  $handler->display->display_options['fields']['field_geofield_distance']['radius_of_earth'] = '6371';
  /* Filter criterion: Profile: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'profile';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'carer' => 'carer',
  );
  /* Filter criterion: Field: Geofield (field_geofield) - proximity */
  $handler->display->display_options['filters']['field_geofield_distance']['id'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['table'] = 'field_data_field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['field'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['operator'] = '<';
  $handler->display->display_options['filters']['field_geofield_distance']['value'] = array(
    'distance' => '100',
    'distance2' => 200,
    'unit' => '6371',
    'origin' => array(
      'lat' => '',
      'lon' => '',
    ),
  );
  $handler->display->display_options['filters']['field_geofield_distance']['exposed'] = TRUE;
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator_id'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['label'] = 'Geofield (field_geofield) - proximity';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['operator'] = 'field_geofield_distance_op';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['identifier'] = 'field_geofield_distance';
  $handler->display->display_options['filters']['field_geofield_distance']['expose']['remember_roles'] = array(
    2 => '2',
  );
  $handler->display->display_options['filters']['field_geofield_distance']['source'] = 'other_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_entity_url_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_current_user_field'] = 'field_geofield';
  $handler->display->display_options['filters']['field_geofield_distance']['geofield_proximity_other_geofield'] = 'field_geofield';

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'test1';
  $export['test'] = $view;

  $view = new view();
  $view->name = 'test_find_job';
  $view->description = 'Provides link to job given author user ID';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Employer Job Link';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Employer Job Link';
  $handler->display->display_options['css_class'] = 'employer-job';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'some';
  $handler->display->display_options['pager']['options']['items_per_page'] = '1';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['title']['alter']['text'] = 'View full job details >';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  /* Contextual filter: Content: Author uid */
  $handler->display->display_options['arguments']['uid']['id'] = 'uid';
  $handler->display->display_options['arguments']['uid']['table'] = 'node';
  $handler->display->display_options['arguments']['uid']['field'] = 'uid';
  $handler->display->display_options['arguments']['uid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['uid']['default_argument_type'] = 'fixed';
  $handler->display->display_options['arguments']['uid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['uid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['uid']['summary_options']['items_per_page'] = '25';
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'job' => 'job',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'test-find-job';

  /* Display: Employer Job Link */
  $handler = $view->new_display('entity_view', 'Employer Job Link', 'entity_view_1');
  $handler->display->display_options['defaults']['access'] = FALSE;
  $handler->display->display_options['access']['type'] = 'role';
  $handler->display->display_options['access']['role'] = array(
    3 => '3',
    5 => '5',
    9 => '9',
    8 => '8',
  );
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Path */
  $handler->display->display_options['fields']['path']['id'] = 'path';
  $handler->display->display_options['fields']['path']['table'] = 'node';
  $handler->display->display_options['fields']['path']['field'] = 'path';
  $handler->display->display_options['fields']['path']['label'] = '';
  $handler->display->display_options['fields']['path']['exclude'] = TRUE;
  $handler->display->display_options['fields']['path']['element_label_colon'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['title']['alter']['text'] = '<a href="[path]" class="btn btn-primary" role="button">View job details ></a>';
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['title']['link_to_node'] = FALSE;
  $handler->display->display_options['defaults']['arguments'] = FALSE;
  /* Contextual filter: Content: Nid */
  $handler->display->display_options['arguments']['nid']['id'] = 'nid';
  $handler->display->display_options['arguments']['nid']['table'] = 'node';
  $handler->display->display_options['arguments']['nid']['field'] = 'nid';
  $handler->display->display_options['arguments']['nid']['default_action'] = 'default';
  $handler->display->display_options['arguments']['nid']['default_argument_type'] = 'fixed';
  $handler->display->display_options['arguments']['nid']['summary']['number_of_records'] = '0';
  $handler->display->display_options['arguments']['nid']['summary']['format'] = 'default_summary';
  $handler->display->display_options['arguments']['nid']['summary_options']['items_per_page'] = '25';
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  $handler->display->display_options['entity_type'] = 'node';
  $handler->display->display_options['bundles'] = array(
    0 => 'message',
  );
  $handler->display->display_options['argument_mode'] = 'token';
  $handler->display->display_options['default_argument'] = '[node:field-job:nid]';

  /* Display: Carer Profile Link */
  $handler = $view->new_display('entity_view', 'Carer Profile Link', 'entity_view_2');
  $handler->display->display_options['defaults']['title'] = FALSE;
  $handler->display->display_options['title'] = 'Carer Profile Link';
  $handler->display->display_options['enabled'] = FALSE;
  $handler->display->display_options['defaults']['access'] = FALSE;
  $handler->display->display_options['access']['type'] = 'role';
  $handler->display->display_options['access']['role'] = array(
    3 => '3',
    6 => '6',
    8 => '8',
    4 => '4',
    7 => '7',
  );
  $handler->display->display_options['defaults']['relationships'] = FALSE;
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Author uid */
  $handler->display->display_options['fields']['uid']['id'] = 'uid';
  $handler->display->display_options['fields']['uid']['table'] = 'node';
  $handler->display->display_options['fields']['uid']['field'] = 'uid';
  $handler->display->display_options['fields']['uid']['label'] = '';
  $handler->display->display_options['fields']['uid']['alter']['alter_text'] = TRUE;
  $handler->display->display_options['fields']['uid']['alter']['text'] = '<a href="/profile-carer/[uid]" class="btn btn-primary" role="button">View carer profile ></a>';
  $handler->display->display_options['fields']['uid']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['uid']['link_to_user'] = FALSE;
  $handler->display->display_options['defaults']['filter_groups'] = FALSE;
  $handler->display->display_options['defaults']['filters'] = FALSE;
  /* Filter criterion: Content: Published status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'message' => 'message',
  );
  $handler->display->display_options['entity_type'] = 'node';
  $handler->display->display_options['bundles'] = array(
    0 => 'message',
  );
  $handler->display->display_options['argument_mode'] = 'token';
  $handler->display->display_options['default_argument'] = '[node:author:uid]';
  $export['test_find_job'] = $view;

  $view = new view();
  $view->name = 'test_please_delete';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'Test Please Delete';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'Test Please Delete';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '50';
  $handler->display->display_options['style_plugin'] = 'default';
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['label'] = 'Carer';
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['label'] = 'User';
  $handler->display->display_options['fields']['name']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['name']['alter']['ellipsis'] = FALSE;
  $handler->display->display_options['fields']['name']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['name']['link_to_user'] = FALSE;
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['element_type'] = 'h4';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: User: Active status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'users';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = '1';
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'zz';
  $export['test_please_delete'] = $view;

  $view = new view();
  $view->name = 'user_list';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'User list';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'User list';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '10';
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_table_plugin_style';
  $handler->display->display_options['style_options']['columns'] = array(
    'name' => 'name',
    'title' => 'title',
    'type' => 'type',
  );
  $handler->display->display_options['style_options']['default'] = '-1';
  $handler->display->display_options['style_options']['info'] = array(
    'name' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'title' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'type' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  $handler->display->display_options['style_options']['bootstrap_styles'] = array(
    'striped' => 0,
    'bordered' => 0,
    'hover' => 0,
    'condensed' => 0,
  );
  /* Relationship: User: Representative node */
  $handler->display->display_options['relationships']['uid_representative']['id'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['table'] = 'users';
  $handler->display->display_options['relationships']['uid_representative']['field'] = 'uid_representative';
  $handler->display->display_options['relationships']['uid_representative']['subquery_sort'] = 'node.nid';
  $handler->display->display_options['relationships']['uid_representative']['subquery_regenerate'] = TRUE;
  $handler->display->display_options['relationships']['uid_representative']['subquery_view'] = '';
  $handler->display->display_options['relationships']['uid_representative']['subquery_namespace'] = '';
  /* Field: User: Name */
  $handler->display->display_options['fields']['name']['id'] = 'name';
  $handler->display->display_options['fields']['name']['table'] = 'users';
  $handler->display->display_options['fields']['name']['field'] = 'name';
  $handler->display->display_options['fields']['name']['label'] = '';
  $handler->display->display_options['fields']['name']['alter']['word_boundary'] = FALSE;
  $handler->display->display_options['fields']['name']['alter']['ellipsis'] = FALSE;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['relationship'] = 'uid_representative';
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: User: Roles */
  $handler->display->display_options['filters']['rid']['id'] = 'rid';
  $handler->display->display_options['filters']['rid']['table'] = 'users_roles';
  $handler->display->display_options['filters']['rid']['field'] = 'rid';
  $handler->display->display_options['filters']['rid']['value'] = array(
    4 => '4',
  );

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'user-list';
  $export['user_list'] = $view;

  $view = new view();
  $view->name = 'user_test_delete';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'users';
  $view->human_name = 'User Test Delete';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'User Test Delete';
  $handler->display->display_options['use_more_always'] = FALSE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['access']['perm'] = 'access user profiles';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['query']['options']['disable_sql_rewrite'] = TRUE;
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '100';
  $handler->display->display_options['style_plugin'] = 'views_bootstrap_table_plugin_style';
  /* Relationship: User: Profile */
  $handler->display->display_options['relationships']['profile']['id'] = 'profile';
  $handler->display->display_options['relationships']['profile']['table'] = 'users';
  $handler->display->display_options['relationships']['profile']['field'] = 'profile';
  $handler->display->display_options['relationships']['profile']['required'] = TRUE;
  $handler->display->display_options['relationships']['profile']['bundle_types'] = array(
    'carer' => 'carer',
  );
  /* Field: Field: First Name */
  $handler->display->display_options['fields']['field_first_name_em']['id'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['table'] = 'field_data_field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['field'] = 'field_first_name_em';
  $handler->display->display_options['fields']['field_first_name_em']['relationship'] = 'profile';
  $handler->display->display_options['fields']['field_first_name_em']['settings'] = array(
    'field_formatter_label' => '',
  );
  /* Sort criterion: User: Created date */
  $handler->display->display_options['sorts']['created']['id'] = 'created';
  $handler->display->display_options['sorts']['created']['table'] = 'users';
  $handler->display->display_options['sorts']['created']['field'] = 'created';
  $handler->display->display_options['sorts']['created']['order'] = 'DESC';
  /* Filter criterion: User: Active status */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'users';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = '1';
  $handler->display->display_options['filters']['status']['group'] = 1;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;

  /* Display: Page */
  $handler = $view->new_display('page', 'Page', 'page');
  $handler->display->display_options['path'] = 'user-test-delete';
  $export['user_test_delete'] = $view;

  return $export;
}
